/*
 * XREFs of ?AcquireTargetOwnership@DXGDISPLAYMANAGEROBJECT@@QEAAJU_LUID@@I_NW4_D3DKMT_DISPLAY_TARGET_USAGE@@@Z
 * Callers:
 *     DxgkDispMgrTargetOperation
 * Callees:
 *     ??0DXGAUTOMUTEX@@QEAA@QEAVDXGFASTMUTEX@@E@Z
 *     ??0DXGTARGETENTRY@@QEAA@U_LUID@@I@Z
 *     ??1DXGPROCESSCOPYPROTECTIONMUTEX@@QEAA@XZ
 *     ??2@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?Add@?$Set@VDXGTARGETENTRY@@@@QEAAEQEAVDXGTARGETENTRY@@@Z
 *     ?ExchangeTargetOwnershipDmm@DXGDISPLAYMANAGEROBJECT@@CAJPEBVDXGTARGETENTRY@@PEAV1@1_NW4_D3DKMT_DISPLAY_TARGET_USAGE@@@Z
 *     _guard_dispatch_icall
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DXGDISPLAYMANAGEROBJECT::AcquireTargetOwnership(
        struct _LUID a1,
        struct _LUID a2,
        unsigned int a3,
        __int64 a4,
        int a5)
{
  __int64 v6; // rbp
  DXGTARGETENTRY *v8; // rax
  struct _LUID *v9; // rax
  struct _LUID *v10; // rdi
  int v11; // r14d
  _BYTE v13[16]; // [rsp+50h] [rbp-28h] BYREF
  LONG HighPart; // [rsp+8Ch] [rbp+14h]

  HighPart = a2.HighPart;
  v6 = a3;
  if ( *(_QWORD *)(*(_QWORD *)&a1 + 72LL) )
  {
    v8 = (DXGTARGETENTRY *)operator new(0x58uLL, 0x4B677844u, POOL_FLAG_PAGED);
    if ( v8 && (v9 = (struct _LUID *)DXGTARGETENTRY::DXGTARGETENTRY(v8, a2, v6), (v10 = v9) != 0LL) )
    {
      v11 = DXGDISPLAYMANAGEROBJECT::ExchangeTargetOwnershipDmm(v9, a1, 0LL, 1, a5);
      if ( v11 < 0 )
      {
        (**(void (__fastcall ***)(struct _LUID *, __int64))v10)(v10, 1LL);
        WdLogSingleEntry3(2LL, v6, HighPart, a2.LowPart);
        WdLogGlobalForLineNumber = 189;
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"Failed to assigned display manager object to target 0x%I64x on adapter 0x%I64x-%I64x",
          v6,
          HighPart,
          a2.LowPart,
          0LL,
          0LL);
        return (unsigned int)v11;
      }
      else
      {
        DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v13, (struct DXGFASTMUTEX *const)(*(_QWORD *)&a1 + 16LL), 0);
        DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v13);
        if ( !Set<DXGTARGETENTRY>::Add(*(_QWORD *)&a1 + 80LL, (__int64)v10) )
        {
          (**(void (__fastcall ***)(struct _LUID *, __int64))v10)(v10, 1LL);
        }
        DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v13);
        return 0LL;
      }
    }
    else
    {
      WdLogSingleEntry0(6LL);
      WdLogGlobalForLineNumber = 181;
      DxgkLogInternalTriageEvent(
        0LL,
        262145LL,
        0xFFFFFFFFLL,
        L"Failed to allocate DXGTARGETENTRY",
        181LL,
        0LL,
        0LL,
        0LL,
        0LL);
      return 3221225495LL;
    }
  }
  else
  {
    WdLogSingleEntry0(2LL, a2, a3, a4);
    WdLogGlobalForLineNumber = 174;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"DispMgr object called after being invalidated.",
      174LL,
      0LL,
      0LL,
      0LL,
      0LL);
    return 2147483685LL;
  }
}
