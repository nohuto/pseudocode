/*
 * XREFs of ?GetCddDeviceAndContext@SESSION_ADAPTER@@QEAAJPEAPEAVDXGDEVICE@@PEAPEAVDXGCONTEXT@@PEAPEAVDXGHWQUEUE@@E@Z
 * Callers:
 *     DxgkGetCddDeviceAndContextForCurrentSession
 * Callees:
 *     ??IDXGADAPTER_REFERENCE@@QEAAPEAPEAVDXGADAPTER@@XZ
 *     ?Assign@DXGADAPTER_REFERENCE@@QEAAXPEAVDXGADAPTER@@@Z
 *     ?CreateCddDevice@SESSION_ADAPTER@@AEAAJPEAVDXGADAPTER@@PEAPEAVDXGDEVICE@@PEAPEAVDXGCONTEXT@@PEAPEAVDXGHWQUEUE@@@Z
 *     ?DestroyCddDeviceAndContext@SESSION_ADAPTER@@QEAAXPEAVDXGDEVICE@@@Z
 *     ?DxgkpGetPairingAdapters@@YAJPEAVDXGADAPTER@@IPEAPEAV1@PEA_K12E@Z
 *     ?ReleaseReference@DXGADAPTER@@QEAAX_K@Z
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall SESSION_ADAPTER::GetCddDeviceAndContext(
        struct DXGADAPTER **this,
        struct DXGDEVICE **a2,
        struct DXGCONTEXT **a3,
        struct DXGHWQUEUE **a4,
        char a5)
{
  struct DXGDEVICE *v6; // r13
  DXGADAPTER *v7; // rsi
  __int64 v8; // rdi
  struct DXGADAPTER **v9; // rax
  int PairingAdapters; // r14d
  DXGADAPTER *v11; // rdx
  __int64 v12; // r14
  int CddDevice; // esi
  struct DXGDEVICE *v14; // rdx
  DXGADAPTER ***v16; // rdx
  struct DXGADAPTER **v17; // rax
  struct DXGCONTEXT *v18; // rcx
  struct DXGCONTEXT *v19; // rax
  struct DXGHWQUEUE **v20; // rax
  struct DXGHWQUEUE *v21; // rcx
  unsigned __int64 *v22; // [rsp+28h] [rbp-48h]
  DXGADAPTER *v23; // [rsp+50h] [rbp-20h] BYREF
  unsigned __int64 v24; // [rsp+58h] [rbp-18h] BYREF
  DXGADAPTER *v25; // [rsp+60h] [rbp-10h] BYREF
  unsigned __int64 v26; // [rsp+68h] [rbp-8h] BYREF

  v6 = 0LL;
  v7 = 0LL;
  while ( 1 )
  {
    if ( v6 )
    {
      SESSION_ADAPTER::DestroyCddDeviceAndContext((SESSION_ADAPTER *)this, v6);
      v6 = 0LL;
    }
    v8 = *((_QWORD *)*this + 2333);
    KeEnterCriticalRegion();
    ExAcquirePushLockExclusiveEx((PULONG_PTR)(v8 + 216), 0);
    *(_QWORD *)(v8 + 224) = KeGetCurrentThread();
    v23 = 0LL;
    v9 = (struct DXGADAPTER **)DXGADAPTER_REFERENCE::operator&(&v23);
    PairingAdapters = DxgkpGetPairingAdapters(this[2], 0, v9, &v24, 0LL, 0LL, a5);
    if ( PairingAdapters < 0 )
    {
      break;
    }
    v11 = v23;
    if ( !v23 )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 2676;
      DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"RenderAdapterRef", 2676LL, 0LL, 0LL, 0LL, 0LL);
      v11 = v23;
    }
    if ( v7 == v11 )
    {
      CddDevice = -1073741275;
      WdLogSingleEntry3(1LL, (__int64)v11, (__int64)this[2], -1073741275LL);
      v22 = (unsigned __int64 *)this[2];
      WdLogGlobalForLineNumber = 2688;
      DxgkLogInternalTriageEvent(
        0LL,
        262146LL,
        0xFFFFFFFFLL,
        L"DxgkpGetPairingAdapters keeps returning same disabled adapter 0x%I64x for display adapter 0x%I64x, returning 0x%I64x.",
        (__int64)v23,
        (__int64)v22,
        -1073741275LL,
        0LL,
        0LL);
      if ( v23 )
      {
        DXGADAPTER::ReleaseReference(v23);
      }
      v23 = 0LL;
      *(_QWORD *)(v8 + 224) = 0LL;
      goto LABEL_17;
    }
    v12 = *((_QWORD *)v11 + 405);
    KeEnterCriticalRegion();
    ExAcquirePushLockExclusiveEx((PULONG_PTR)(v12 + 48), 0);
    CddDevice = 0;
    *(_QWORD *)(v12 + 56) = KeGetCurrentThread();
    v14 = this[7];
    if ( v14 )
    {
      if ( *(DXGADAPTER **)(*((_QWORD *)v14 + 2) + 16LL) == v23 )
      {
        if ( a2 )
        {
          *a2 = v14;
          _InterlockedIncrement64((volatile signed __int64 *)this[7] + 8);
        }
        if ( a3 )
        {
          v18 = (struct DXGCONTEXT *)(this + 8);
          if ( *((_DWORD *)this + 13) != 1 )
          {
            v18 = *(struct DXGCONTEXT **)v18;
          }
          v19 = *(struct DXGCONTEXT **)v18;
          *a3 = *(struct DXGCONTEXT **)v18;
          _InterlockedIncrement64((volatile signed __int64 *)v19 + 4);
        }
        if ( a4 )
        {
          v20 = (struct DXGHWQUEUE **)this[9];
          v21 = *v20;
          *a4 = *v20;
          if ( v21 )
          {
            _InterlockedIncrement64((volatile signed __int64 *)v21 + 14);
          }
        }
LABEL_14:
        *(_QWORD *)(v12 + 56) = 0LL;
        ExReleasePushLockExclusiveEx((PULONG_PTR)(v12 + 48), 0);
        KeLeaveCriticalRegion();
        if ( v23 )
        {
          DXGADAPTER::ReleaseReference(v23);
        }
        v23 = 0LL;
        *(_QWORD *)(v8 + 224) = 0LL;
        goto LABEL_17;
      }
      if ( !a5 )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 2769;
        DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"AllowPairingChanged", 2769LL, 0LL, 0LL, 0LL, 0LL);
      }
      v6 = this[7];
      v7 = *(DXGADAPTER **)(*((_QWORD *)v6 + 2) + 16LL);
    }
    else
    {
      v16 = (DXGADAPTER ***)v23;
      if ( v23 != this[2] )
      {
        v25 = 0LL;
        v17 = (struct DXGADAPTER **)DXGADAPTER_REFERENCE::operator&(&v25);
        CddDevice = DxgkpGetPairingAdapters(this[2], 0, v17, &v26, 0LL, 0LL, a5);
        if ( CddDevice < 0 )
        {
          DXGADAPTER_REFERENCE::Assign(&v25, 0LL);
          goto LABEL_44;
        }
        v7 = v23;
        if ( v23 != v25 )
        {
          WdLogSingleEntry1(3LL, (__int64)v23);
          WdLogGlobalForLineNumber = 2722;
          if ( v25 )
          {
            DXGADAPTER::ReleaseReference(v25);
          }
          v25 = 0LL;
          goto LABEL_21;
        }
        DXGADAPTER_REFERENCE::Assign(&v25, 0LL);
        v16 = (DXGADAPTER ***)v23;
      }
      CddDevice = SESSION_ADAPTER::CreateCddDevice((SESSION_ADAPTER *)this, v16, a2, a3, a4);
      if ( CddDevice != -1073741267 )
      {
        goto LABEL_14;
      }
      if ( !a5 )
      {
        CddDevice = -1073741130;
        WdLogSingleEntry2(3LL, (__int64)v23, -1073741130LL);
        WdLogGlobalForLineNumber = 2750;
LABEL_44:
        *(_QWORD *)(v12 + 56) = 0LL;
        ExReleasePushLockExclusiveEx((PULONG_PTR)(v12 + 48), 0);
        KeLeaveCriticalRegion();
        DXGADAPTER_REFERENCE::Assign(&v23, 0LL);
        *(_QWORD *)(v8 + 224) = 0LL;
LABEL_17:
        ExReleasePushLockExclusiveEx((PULONG_PTR)(v8 + 216), 0);
        KeLeaveCriticalRegion();
        return (unsigned int)CddDevice;
      }
      v7 = v23;
      WdLogSingleEntry1(3LL, (__int64)v23);
      WdLogGlobalForLineNumber = 2737;
    }
LABEL_21:
    *(_QWORD *)(v12 + 56) = 0LL;
    ExReleasePushLockExclusiveEx((PULONG_PTR)(v12 + 48), 0);
    KeLeaveCriticalRegion();
    if ( v23 )
    {
      DXGADAPTER::ReleaseReference(v23);
    }
    v23 = 0LL;
    *(_QWORD *)(v8 + 224) = 0LL;
    ExReleasePushLockExclusiveEx((PULONG_PTR)(v8 + 216), 0);
    KeLeaveCriticalRegion();
  }
  DXGADAPTER_REFERENCE::Assign(&v23, 0LL);
  *(_QWORD *)(v8 + 224) = 0LL;
  ExReleasePushLockExclusiveEx((PULONG_PTR)(v8 + 216), 0);
  KeLeaveCriticalRegion();
  return (unsigned int)PairingAdapters;
}
