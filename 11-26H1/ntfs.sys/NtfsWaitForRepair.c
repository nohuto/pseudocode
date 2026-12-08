/*
 * XREFs of NtfsWaitForRepair
 * Callers:
 *     NtfsUserFsRequest
 * Callees:
 *     NtfsAcquireSharedVcb
 *     NtfsDecodeFileObject
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsReleaseVcb
 *     NtfsStatusTraceAndDebugInternal
 */

__int64 __fastcall NtfsWaitForRepair(__int64 a1, PIRP a2)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // rdx
  unsigned int v5; // edi
  unsigned int v6; // r8d
  _IRP *MasterIrp; // rax
  CSHORT Type; // r14
  __int64 v9; // rdi
  volatile signed __int32 *v10; // r15
  _KEVENT *v11; // r12
  unsigned int v12; // r14d
  KIRQL v13; // dl
  int v14; // ecx
  _QWORD v16[9]; // [rsp+40h] [rbp-48h] BYREF
  __int64 NewIrql; // [rsp+98h] [rbp+10h] BYREF
  __int64 v18; // [rsp+A0h] [rbp+18h] BYREF
  __int64 v19; // [rsp+A8h] [rbp+20h] BYREF

  v18 = 0LL;
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  if ( CurrentStackLocation->Parameters.Create.Options < 2 )
  {
    v5 = -1073741811;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x2E0EB0u);
    }
    NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741811, a2 != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
    {
      return v5;
    }
    v6 = 3018417;
LABEL_36:
    NtfsStatusTraceAndDebugInternal(0LL, v5, v6);
    return v5;
  }
  MasterIrp = a2->AssociatedIrp.MasterIrp;
  if ( !MasterIrp )
  {
    v5 = -1073741592;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC00000E8, 0x2E0EBAu);
    }
    NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741592, a2 != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
    {
      return v5;
    }
    v6 = 3018427;
    goto LABEL_36;
  }
  Type = MasterIrp->Type;
  if ( (unsigned int)NtfsDecodeFileObject(
                       a1,
                       CurrentStackLocation->FileObject,
                       &v18,
                       (_IO_STATUS_BLOCK *)v16,
                       &v19,
                       &NewIrql,
                       0) == 1 )
  {
    v5 = -1073741811;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x2E0EC7u);
    }
    NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741811, a2 != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
    {
      return v5;
    }
    v6 = 3018441;
    goto LABEL_36;
  }
  v9 = v18;
  NtfsAcquireSharedVcb(a1, v18, 1);
  if ( (*(_DWORD *)(v9 + 4) & 1) == 0 )
  {
    NtfsReleaseVcb(a1, v9);
    v5 = -1073741202;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC000026E, 0x2E0ED9u);
    }
    NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741202, a2 != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
    {
      return v5;
    }
    v6 = 3018458;
    goto LABEL_36;
  }
  if ( Type )
  {
    v10 = (volatile signed __int32 *)(v9 + 5592);
    v11 = (_KEVENT *)(v9 + 5600);
  }
  else
  {
    v10 = (volatile signed __int32 *)(v9 + 5624);
    v11 = (_KEVENT *)(v9 + 5632);
  }
  v12 = 0;
  v13 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v9 + 5536));
  LOBYTE(NewIrql) = v13;
  v14 = *(_DWORD *)(v9 + 5564);
  if ( (v14 & 1) != 0 || *(_DWORD *)(v9 + 5560) )
  {
    _InterlockedIncrement(v10);
    KeClearEvent(v11);
    KeReleaseSpinLock((PKSPIN_LOCK)(v9 + 5536), NewIrql);
    KeSetEvent((PRKEVENT)(v9 + 5568), 0, 0);
    KeWaitForSingleObject(v11, Executive, 0, 0, 0LL);
    _InterlockedDecrement(v10);
  }
  else
  {
    if ( (v14 & 2) == 0 || (dword_1400998B8 & 0x4000) != 0 )
    {
      v12 = -1073739776;
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000800, 0x2E0F2Cu);
        v13 = NewIrql;
      }
    }
    KeReleaseSpinLock((PKSPIN_LOCK)(v9 + 5536), v13);
  }
  NtfsReleaseVcb(a1, v9);
  if ( NtfsStatusDebugFlags && v12 )
  {
    NtfsStatusTraceAndDebugInternal(a1, v12, 0x2E0F38u);
  }
  NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, v12, a2 != 0LL, (v12 & 0x80000000) == 0);
  return v12;
}
