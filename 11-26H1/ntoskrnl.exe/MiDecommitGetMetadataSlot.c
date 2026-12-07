/*
 * XREFs of MiDecommitGetMetadataSlot
 * Callers:
 *     MiDecommitHardwareEnclavePages
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     ExfAcquirePushLockExclusiveEx
 *     KeAbPreAcquire
 *     MiDecommitRemoveEnclaveReleaseLocks
 *     MiLockWorkingSetShared
 *     MiMakeSystemAddressValid
 *     RtlFindClearBits
 *     RtlInterlockedSetClearRun
 */

__int64 __fastcall MiDecommitGetMetadataSlot(__int64 a1, ULONG_PTR a2)
{
  RTL_BITMAP *v2; // rbx
  ULONG ClearBits; // eax
  ULONG v6; // esi
  struct _KTHREAD *CurrentThread; // rax
  AutoBoost *v8; // rax
  void *v9; // rdx
  AutoBoost *v10; // rdi

  v2 = qword_140E36950;
  while ( 1 )
  {
    ClearBits = RtlFindClearBits(v2, 1u, 0);
    v6 = ClearBits;
    if ( ClearBits == -1 )
    {
      break;
    }
    if ( (unsigned int)RtlInterlockedSetClearRun((__int64)v2, ClearBits, 1u) )
    {
      return v6;
    }
  }
  MiDecommitRemoveEnclaveReleaseLocks(a1, 1LL);
  v6 = 0;
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->SpecialApcDisable;
  v8 = (AutoBoost *)KeAbPreAcquire((struct _KTHREAD *)&qword_140E36958, 0LL);
  v10 = v8;
  if ( _interlockedbittestandset64((volatile signed __int32 *)&qword_140E36958, 0LL) )
  {
    ExfAcquirePushLockExclusiveEx(&qword_140E36958, v8, (struct _KTHREAD *)&qword_140E36958);
  }
  if ( v10 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      AutoBoost::KiAbpPostAcquire(v10, v9);
    }
    else
    {
      *((_BYTE *)v10 + 10) = 1;
    }
  }
  MiLockWorkingSetShared(*(_QWORD *)(a1 + 56));
  MiMakeSystemAddressValid(a2);
  return v6;
}
