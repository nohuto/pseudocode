/*
 * XREFs of ExAllocateCallBack
 * Callers:
 *     DbgkLkmdRegisterCallback
 *     KeRegisterBoundCallback
 *     PsEstablishWin32Callouts
 *     PspSetCreateProcessNotifyRoutine
 *     PspSetCreateThreadNotifyRoutine
 *     PsSetLoadImageNotifyRoutineEx
 * Callees:
 *     ExAllocatePool2
 */

_QWORD *__fastcall ExAllocateCallBack(__int64 a1, __int64 a2)
{
  _QWORD *result; // rax

  result = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x18uLL, 'brbC');
  if ( result )
  {
    result[1] = a1;
    result[2] = a2;
    *result = 0LL;
  }
  return result;
}
