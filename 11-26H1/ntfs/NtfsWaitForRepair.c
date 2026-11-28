/*
 * XREFs of NtfsWaitForRepair @ 0x14003AF54
 * Callers:
 *     NtfsUserFsRequest @ 0x1401DA400 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x140004D80 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseVcb @ 0x14000CFB0 (NtfsReleaseVcb.c)
 *     NtfsDecodeFileObject @ 0x140011BE0 (NtfsDecodeFileObject.c)
 *     NtfsAcquireSharedVcb @ 0x1401BECE0 (NtfsAcquireSharedVcb.c)
 */

__int64 __fastcall NtfsWaitForRepair(__int64 a1, __int64 a2)
{
  __int64 v4; // rdx
  unsigned int v5; // edi
  unsigned int v6; // r8d
  __int16 *v7; // rax
  __int16 v8; // r14
  __int64 v9; // r8
  __int64 v10; // rdi
  volatile signed __int32 *v11; // r15
  struct _KEVENT *v12; // r12
  unsigned int v13; // r14d
  KIRQL v14; // dl
  int v15; // ecx
  _QWORD v17[9]; // [rsp+40h] [rbp-48h] BYREF
  __int64 NewIrql; // [rsp+98h] [rbp+10h] BYREF
  __int64 v19; // [rsp+A0h] [rbp+18h] BYREF
  __int64 v20; // [rsp+A8h] [rbp+20h] BYREF

  v19 = 0LL;
  v4 = *(_QWORD *)(a2 + 184);
  if ( *(_DWORD *)(v4 + 16) < 2u )
  {
    v5 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x2E0EB0u);
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, a2 != 0, 0);
    if ( !NtfsStatusDebugFlags )
      return v5;
    v6 = 3018417;
LABEL_36:
    NtfsStatusTraceAndDebugInternal(0LL, v5, v6);
    return v5;
  }
  v7 = *(__int16 **)(a2 + 24);
  if ( !v7 )
  {
    v5 = -1073741592;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC00000E8, 0x2E0EBAu);
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741592, a2 != 0, 0);
    if ( !NtfsStatusDebugFlags )
      return v5;
    v6 = 3018427;
    goto LABEL_36;
  }
  v8 = *v7;
  if ( (unsigned int)NtfsDecodeFileObject(a1, *(_QWORD *)(v4 + 48), &v19, v17, &v20, &NewIrql, 0) == 1 )
  {
    v5 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x2E0EC7u);
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, a2 != 0, 0);
    if ( !NtfsStatusDebugFlags )
      return v5;
    v6 = 3018441;
    goto LABEL_36;
  }
  LOBYTE(v9) = 1;
  v10 = v19;
  NtfsAcquireSharedVcb(a1, v19, v9);
  if ( (*(_DWORD *)(v10 + 4) & 1) == 0 )
  {
    NtfsReleaseVcb(a1, v10);
    v5 = -1073741202;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000026E, 0x2E0ED9u);
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741202, a2 != 0, 0);
    if ( !NtfsStatusDebugFlags )
      return v5;
    v6 = 3018458;
    goto LABEL_36;
  }
  if ( v8 )
  {
    v11 = (volatile signed __int32 *)(v10 + 5592);
    v12 = (struct _KEVENT *)(v10 + 5600);
  }
  else
  {
    v11 = (volatile signed __int32 *)(v10 + 5624);
    v12 = (struct _KEVENT *)(v10 + 5632);
  }
  v13 = 0;
  v14 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v10 + 5536));
  LOBYTE(NewIrql) = v14;
  v15 = *(_DWORD *)(v10 + 5564);
  if ( (v15 & 1) != 0 || *(_DWORD *)(v10 + 5560) )
  {
    _InterlockedIncrement(v11);
    KeClearEvent(v12);
    KeReleaseSpinLock((PKSPIN_LOCK)(v10 + 5536), NewIrql);
    KeSetEvent((PRKEVENT)(v10 + 5568), 0, 0);
    KeWaitForSingleObject(v12, Executive, 0, 0, 0LL);
    _InterlockedDecrement(v11);
  }
  else
  {
    if ( (v15 & 2) == 0 || (dword_1400998B8 & 0x4000) != 0 )
    {
      v13 = -1073739776;
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000800, 0x2E0F2Cu);
        v14 = NewIrql;
      }
    }
    KeReleaseSpinLock((PKSPIN_LOCK)(v10 + 5536), v14);
  }
  NtfsReleaseVcb(a1, v10);
  if ( NtfsStatusDebugFlags && v13 )
    NtfsStatusTraceAndDebugInternal(a1, v13, 0x2E0F38u);
  NtfsExtendedCompleteRequestInternal(a1, a2, v13, a2 != 0, (v13 & 0x80000000) == 0);
  return v13;
}
