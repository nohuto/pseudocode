/*
 * XREFs of VidSchPresentDurationPlane
 * Callers:
 *     <none>
 * Callees:
 *     ??0AcquireSpinLock@@QEAA@AEA_K_N1@Z
 *     ?Release@AcquireSpinLock@@QEAAXXZ
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0qqqq_EtwWriteTransfer
 */

__int64 __fastcall VidSchPresentDurationPlane(__int64 a1, unsigned int a2, char a3, unsigned int *a4)
{
  __int64 v4; // rsi
  unsigned int v8; // eax
  __int64 v9; // rcx
  __int64 v10; // r8
  unsigned int v11; // eax
  __int64 v12; // rcx
  __int64 v13; // r8
  __int64 v14; // rdi
  unsigned int v15; // ecx
  __int64 v16; // rcx
  __int64 v17; // r8
  __int64 v19; // rcx
  __int64 v20; // r8
  __int64 v21; // [rsp+28h] [rbp-60h]
  __int64 v22; // [rsp+28h] [rbp-60h]
  _BYTE v23[48]; // [rsp+50h] [rbp-38h] BYREF

  v4 = a2;
  if ( !a4 || !a1 )
  {
    WdLogSingleEntry2(1LL, (__int64)a4, a1);
    WdLogGlobalForLineNumber = 15037;
    DxgkLogInternalTriageEvent(
      v19,
      0x40000LL,
      v20,
      (__int64)L"Invalid params. pPlaneIndex:0x%I64x, pVidSchGlobal:0x%I64x",
      (__int64)a4,
      a1,
      0LL,
      0LL);
    return 3221225485LL;
  }
  v8 = *(_DWORD *)(a1 + 48);
  if ( a2 >= v8 )
  {
    WdLogSingleEntry2(1LL, a2, v8);
    v21 = *(unsigned int *)(a1 + 48);
    WdLogGlobalForLineNumber = 15043;
    DxgkLogInternalTriageEvent(
      v9,
      0x40000LL,
      v10,
      (__int64)L"Invalid VidPnSourceId:0x%I64x specified. MaxSources:0x%I64x",
      v4,
      v21,
      0LL,
      0LL);
    return 3221225485LL;
  }
  if ( a3 )
  {
    v11 = *(_DWORD *)(a1 + 160);
    if ( *a4 >= v11 )
    {
      WdLogSingleEntry2(1LL, *a4, v11);
      v12 = *a4;
      v22 = *(unsigned int *)(a1 + 160);
      WdLogGlobalForLineNumber = 15049;
      DxgkLogInternalTriageEvent(
        v12,
        0x40000LL,
        v13,
        (__int64)L"Invalid PlaneIndex:0x%I64x specified. MaxOverlayPlanes:0x%I64x.",
        v12,
        v22,
        0LL,
        0LL);
      return 3221225485LL;
    }
  }
  _mm_lfence();
  AcquireSpinLock::AcquireSpinLock((AcquireSpinLock *)v23, (unsigned __int64 *)(a1 + 2016), 1, 0);
  v14 = *(_QWORD *)(a1 + 8 * v4 + 3448);
  v15 = *(_DWORD *)(v14 + 3196);
  if ( a3 )
  {
    WdLogSingleEntry4(4LL, *a4, v4, v15, *(unsigned int *)(v14 + 3192));
    WdLogGlobalForLineNumber = 15062;
    if ( (byte_14008C2C4 & 0x20) != 0 )
    {
      McTemplateK0qqqq_EtwWriteTransfer(
        v16,
        &EventSetPresentDurationPlane,
        v17,
        v4,
        *(_DWORD *)(v14 + 3196),
        *(_DWORD *)(v14 + 3192),
        *a4);
    }
    *(_DWORD *)(v14 + 3196) = *a4;
  }
  else
  {
    *a4 = v15;
  }
  AcquireSpinLock::Release((AcquireSpinLock *)v23);
  return 0LL;
}
