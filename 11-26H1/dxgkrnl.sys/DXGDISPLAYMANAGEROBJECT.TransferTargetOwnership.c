/*
 * XREFs of ?TransferTargetOwnership@DXGDISPLAYMANAGEROBJECT@@QEAAJU_LUID@@IPEAV1@@Z
 * Callers:
 *     DxgkDispMgrTargetOperation
 * Callees:
 *     ??0DXGAUTOMUTEX@@QEAA@QEAVDXGFASTMUTEX@@E@Z
 *     ??0DXGTARGETENTRY@@QEAA@U_LUID@@I@Z
 *     ??1DXGPROCESSCOPYPROTECTIONMUTEX@@QEAA@XZ
 *     ??1DXGTARGETENTRY@@UEAA@XZ
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?Add@?$Set@VDXGTARGETENTRY@@@@QEAAEQEAVDXGTARGETENTRY@@@Z
 *     ?ExchangeTargetOwnershipDmm@DXGDISPLAYMANAGEROBJECT@@CAJPEBVDXGTARGETENTRY@@PEAV1@1_NW4_D3DKMT_DISPLAY_TARGET_USAGE@@@Z
 *     ?FindByValue@?$Set@VDXGTARGETENTRY@@@@QEBAPEAVDXGTARGETENTRY@@QEBV2@@Z
 *     ?Release@DXGAUTOMUTEX@@QEAAXXZ
 *     ?Remove@?$Set@VDXGTARGETENTRY@@@@QEAAPEAVDXGTARGETENTRY@@QEBV2@@Z
 *     _guard_dispatch_icall
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DXGDISPLAYMANAGEROBJECT::TransferTargetOwnership(
        DXGDISPLAYMANAGEROBJECT *this,
        struct _LUID a2,
        unsigned int a3,
        struct DXGDISPLAYMANAGEROBJECT *a4)
{
  __int64 v4; // rbx
  __int64 v5; // r15
  unsigned int v8; // ebx
  __int64 v9; // rdi
  const wchar_t *v10; // r9
  void (__fastcall ***v11)(_QWORD, __int64); // rbx
  _BYTE v13[16]; // [rsp+50h] [rbp-59h] BYREF
  _BYTE v14[16]; // [rsp+60h] [rbp-49h] BYREF
  struct _LUID v15[18]; // [rsp+70h] [rbp-39h] BYREF
  LONG HighPart; // [rsp+11Ch] [rbp+73h]

  HighPart = a2.HighPart;
  v4 = (__int64)a2;
  v5 = a3;
  DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v13, (DXGDISPLAYMANAGEROBJECT *)((char *)this + 16), 0);
  DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v13);
  if ( *((_QWORD *)this + 9) )
  {
    DXGTARGETENTRY::DXGTARGETENTRY((DXGTARGETENTRY *)v15, (struct _LUID)v4, v5);
    if ( !Set<DXGTARGETENTRY>::FindByValue((__int64)this + 80, v15) )
    {
      v9 = HighPart;
      v4 = (unsigned int)v4;
      WdLogSingleEntry3(2LL, v5, HighPart, (unsigned int)v4);
      v10 = L"Failed to find owned target 0x%I64x on adapter 0x%I64x-%I64x";
      WdLogGlobalForLineNumber = 291;
LABEL_5:
      DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v10, v5, v9, v4, 0LL, 0LL);
      DXGTARGETENTRY::~DXGTARGETENTRY((DXGTARGETENTRY *)v15);
      v8 = -1073741275;
      goto LABEL_14;
    }
    DXGAUTOMUTEX::Release((DXGAUTOMUTEX *)v13);
    if ( (int)DXGDISPLAYMANAGEROBJECT::ExchangeTargetOwnershipDmm(v15, (struct _LUID)a4, (__int64)this, 0, 0) >= 0 )
    {
      DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v13);
      if ( !Set<DXGTARGETENTRY>::FindByValue((__int64)this + 80, v15) )
      {
        v9 = HighPart;
        v4 = (unsigned int)v4;
        WdLogSingleEntry3(2LL, v5, HighPart, (unsigned int)v4);
        v10 = L"Target 0x%I64x on adapter 0x%I64x-%I64x is just removed when the lock is released.";
        WdLogGlobalForLineNumber = 308;
        goto LABEL_5;
      }
      v11 = (void (__fastcall ***)(_QWORD, __int64))Set<DXGTARGETENTRY>::Remove((__int64)this + 80, v15);
      DXGAUTOMUTEX::Release((DXGAUTOMUTEX *)v13);
      DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v14, (struct DXGDISPLAYMANAGEROBJECT *)((char *)a4 + 16), 0);
      DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v14);
      if ( !Set<DXGTARGETENTRY>::Add((__int64)a4 + 80, (__int64)v11) && v11 )
      {
        (**v11)(v11, 1LL);
      }
      DXGAUTOMUTEX::Release((DXGAUTOMUTEX *)v14);
      DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v14);
    }
    DXGTARGETENTRY::~DXGTARGETENTRY((DXGTARGETENTRY *)v15);
    v8 = 0;
    goto LABEL_14;
  }
  WdLogSingleEntry0(2LL);
  WdLogGlobalForLineNumber = 284;
  DxgkLogInternalTriageEvent(
    0LL,
    0x40000LL,
    0xFFFFFFFFLL,
    L"DispMgr object called after being invalidated.",
    284LL,
    0LL,
    0LL,
    0LL,
    0LL);
  v8 = -2147483611;
LABEL_14:
  DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v13);
  return v8;
}
