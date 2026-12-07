/*
 * XREFs of ExpGetFirmwareEnvironmentVariable
 * Callers:
 *     ExGetFirmwareEnvironmentVariable
 * Callees:
 *     ExAcquireFastMutexUnsafe
 *     ExLockUserBuffer
 *     ExReleaseFastMutexUnsafe
 *     ExUnlockUserBuffer
 *     IoGetEnvironmentVariableEx
 *     KeLeaveCriticalRegion
 */

__int64 __fastcall ExpGetFirmwareEnvironmentVariable(
        const WCHAR *a1,
        __int64 a2,
        unsigned __int64 a3,
        int *a4,
        int *a5,
        char a6)
{
  struct _MDL *v6; // rbx
  __int64 v7; // rdi
  unsigned int v9; // edx
  __int64 result; // rax
  struct _KTHREAD *CurrentThread; // rax
  unsigned int EnvironmentVariable; // edi
  __int64 v15[5]; // [rsp+30h] [rbp-28h] BYREF
  struct _MDL *v16; // [rsp+78h] [rbp+20h] BYREF

  v6 = 0LL;
  v7 = 0LL;
  v16 = 0LL;
  v9 = *a4;
  v15[0] = 0LL;
  if ( v9 )
  {
    result = ExLockUserBuffer(a3, v9, a6, 1, v15, &v16);
    if ( (int)result < 0 )
    {
      return result;
    }
    v6 = v16;
    v7 = v15[0];
  }
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  ExAcquireFastMutexUnsafe(&ExpEnvironmentLock);
  EnvironmentVariable = IoGetEnvironmentVariableEx(a1, a2, v7, a4, a5);
  ExReleaseFastMutexUnsafe(&ExpEnvironmentLock);
  KeLeaveCriticalRegion();
  if ( v6 )
  {
    ExUnlockUserBuffer(v6);
  }
  return EnvironmentVariable;
}
