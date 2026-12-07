/*
 * XREFs of sub_1405788B0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_no_overrides
 *     KeAcquireSpinLockAtDpcLevel
 *     KeExitRetpoline
 *     KxReleaseSpinLock
 *     memset_0
 */

__int64 __fastcall sub_1405788B0(__int64 a1)
{
  unsigned int *v2; // rdi
  __int64 result; // rax
  __int64 *v4; // rbx
  __int64 v5; // rcx

  KeExitRetpoline();
  KeAcquireSpinLockAtDpcLevel(&KiHardwareTriggerLock);
  KxReleaseSpinLock(&KiHardwareTriggerLock);
  v2 = *(unsigned int **)(a1 + 32);
  result = *v2;
  if ( (_DWORD)result )
  {
    result = (unsigned int)(result - 1);
    *v2 = result;
    if ( !(_DWORD)result )
    {
      memset_0(v2 + 2, 0, 0x40uLL);
      v4 = (__int64 *)*((_QWORD *)v2 + 9);
      guard_check_icall_no_overrides(v4[3]);
      result = ((__int64 (__fastcall *)(__int64 *, __int64, __int64, __int64))v4[3])(v4, v4[4], v4[5], v4[6]);
    }
  }
  v5 = *((_QWORD *)v2 + 4);
  if ( v5 )
  {
    guard_check_icall_no_overrides(v5);
    return (*((__int64 (__fastcall **)(unsigned int *, _QWORD, _QWORD, _QWORD))v2 + 4))(
             v2 + 2,
             *((_QWORD *)v2 + 5),
             *((_QWORD *)v2 + 6),
             *((_QWORD *)v2 + 7));
  }
  return result;
}
