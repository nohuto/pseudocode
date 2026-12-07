/*
 * XREFs of MmVerifyCallbackFunctionCheckFlags
 * Callers:
 *     MmVerifyCallbackFunction
 *     ObRegisterCallbacks
 *     PspSetCreateProcessNotifyRoutine
 *     PsSetCreateThreadNotifyRoutineEx
 * Callees:
 *     MiLockLoadedDataTableEntry
 *     MiUnlockLoadedDataTableEntry
 */

__int64 __fastcall MmVerifyCallbackFunctionCheckFlags(unsigned __int64 a1, int a2)
{
  unsigned int v3; // ebx
  __int64 *v4; // rax

  v3 = 0;
  v4 = MiLockLoadedDataTableEntry(a1, 1);
  if ( v4 )
  {
    if ( !a2 || (a2 & (_DWORD)v4[13]) != 0 )
    {
      v3 = 1;
    }
    MiUnlockLoadedDataTableEntry((__int64)v4, 1);
  }
  return v3;
}
