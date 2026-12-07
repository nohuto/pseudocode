/*
 * XREFs of ?DxgkExtractRemoteBundleObject@@YAJIKPEAPEAXPEAU_EPROCESS@@@Z
 * Callers:
 *     ?BindCompositionSurfaceCallback@DXG_HOST_COMPOSITIONOBJECTCHANNEL@@IEAAJPEAU_DXGCOMPOSITIONMESSAGE_BINDCOMPOSITIONSURFACE@@PEAU_DXGCOMPOSITIONMESSAGE_BINDCOMPOSITIONSURFACE_RETURN@@@Z
 * Callees:
 *     ??0DXGAUTOMUTEX@@QEAA@QEAVDXGFASTMUTEX@@E@Z
 *     ??0DXGAUTOPUSHLOCKEXCLUSIVE@@QEAA@QEAVDXGPUSHLOCK@@@Z
 *     ??1DXGAUTOPUSHLOCK@@QEAA@XZ
 *     ??1DXGPROCESSCOPYPROTECTIONMUTEX@@QEAA@XZ
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?ExtractBundleObject@DXG_HOST_REMOTEOBJECTCHANNEL@@QEAAJIKPEAPEAXPEAU_EPROCESS@@@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?ReferenceVailObject@DXGPROCESS@@QEAAPEAVDXGVAILOBJECT@@XZ
 *     ?ReferenceVailObject@DXGVIRTUALMACHINE@@QEAAPEAVDXGVAILOBJECT@@XZ
 *     ?Release@DxgkCompositionObject@@QEBA_JXZ
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DxgkExtractRemoteBundleObject(__int64 a1, __int64 a2, void **a3, struct _EPROCESS *a4)
{
  __int64 v5; // rbp
  unsigned int v7; // r12d
  __int64 Current; // rsi
  unsigned int v9; // ebx
  int v10; // ecx
  __int64 v11; // rax
  struct _KTHREAD **v12; // rbx
  struct DXGVAILOBJECT *v13; // rdi
  int BundleObject; // eax
  _BYTE v16[16]; // [rsp+50h] [rbp-68h] BYREF
  _BYTE v17[88]; // [rsp+60h] [rbp-58h] BYREF

  v5 = (unsigned int)a1;
  v7 = a2;
  Current = (__int64)DXGPROCESS::GetCurrent(a1, a2);
  if ( Current )
  {
    KeEnterCriticalRegion();
    v10 = *(_DWORD *)(Current + 408);
    if ( (v10 & 0x80) != 0 )
    {
      if ( (v10 & 0x100) != 0 )
      {
        v11 = *(_QWORD *)(Current + 592);
      }
      else
      {
        v11 = Current & -(__int64)((v10 & 0x80u) != 0);
      }
      v12 = *(struct _KTHREAD ***)(v11 + 592);
      if ( !v12 )
      {
        goto LABEL_13;
      }
      DXGAUTOPUSHLOCKEXCLUSIVE::DXGAUTOPUSHLOCKEXCLUSIVE((DXGAUTOPUSHLOCKEXCLUSIVE *)v17, v12 + 8);
      v13 = DXGVIRTUALMACHINE::ReferenceVailObject(v12);
      DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v17);
    }
    else
    {
      v13 = 0LL;
      DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v16, (struct DXGFASTMUTEX *const)(Current + 104), 0);
      DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v16);
      if ( *(_QWORD *)(Current + 576) )
      {
        v13 = DXGPROCESS::ReferenceVailObject((struct _KTHREAD **)Current);
      }
      DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v16);
    }
    if ( v13 )
    {
      if ( ExAcquireRundownProtection((PEX_RUNDOWN_REF)v13 + 11) )
      {
        if ( ExAcquireRundownProtection((PEX_RUNDOWN_REF)(*((_QWORD *)v13 + 14) + 64LL)) )
        {
          BundleObject = DXG_HOST_REMOTEOBJECTCHANNEL::ExtractBundleObject(
                           *((DXG_HOST_REMOTEOBJECTCHANNEL **)v13 + 15),
                           (unsigned int)v5,
                           v7,
                           a3,
                           a4);
          v9 = BundleObject;
          if ( BundleObject < 0 )
          {
            WdLogSingleEntry2(3LL, v5, BundleObject);
            WdLogGlobalForLineNumber = 517;
          }
          ExReleaseRundownProtection((PEX_RUNDOWN_REF)(*((_QWORD *)v13 + 14) + 64LL));
        }
        else
        {
          v9 = -2147483611;
          WdLogSingleEntry2(3LL, 2LL, -2147483611LL);
          WdLogGlobalForLineNumber = 527;
        }
        ExReleaseRundownProtection((PEX_RUNDOWN_REF)v13 + 11);
      }
      else
      {
        v9 = -2147483611;
        WdLogSingleEntry2(3LL, 1LL, -2147483611LL);
        WdLogGlobalForLineNumber = 537;
      }
      DxgkCompositionObject::Release(v13);
      goto LABEL_23;
    }
LABEL_13:
    v9 = -1073741811;
    WdLogSingleEntry2(3LL, Current, -1073741811LL);
    WdLogGlobalForLineNumber = 491;
LABEL_23:
    KeLeaveCriticalRegion();
    return v9;
  }
  v9 = -1073741811;
  WdLogSingleEntry1(2LL, -1073741811LL);
  WdLogGlobalForLineNumber = 446;
  DxgkLogInternalTriageEvent(
    0LL,
    0x40000LL,
    0xFFFFFFFFLL,
    L"Invalid process context. Returning 0x%I64x",
    -1073741811LL,
    0LL,
    0LL,
    0LL,
    0LL);
  return v9;
}
