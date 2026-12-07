/*
 * XREFs of ExpSetFirmwareEnvironmentVariable
 * Callers:
 *     ExSetFirmwareEnvironmentVariable
 *     NtSetSystemEnvironmentValueEx
 * Callees:
 *     ExAcquireFastMutexUnsafe
 *     ExLockUserBuffer
 *     ExReleaseFastMutexUnsafe
 *     ExUnlockUserBuffer
 *     IoSetEnvironmentVariableEx
 *     KeLeaveCriticalRegion
 */

__int64 __fastcall ExpSetFirmwareEnvironmentVariable(
        const WCHAR *a1,
        __int64 a2,
        unsigned __int64 a3,
        unsigned int a4,
        int a5,
        char a6)
{
  struct _MDL *v6; // rbx
  __int64 v7; // rdi
  __int64 result; // rax
  struct _KTHREAD *CurrentThread; // rax
  unsigned int v13; // edi
  struct _MDL *v14; // [rsp+30h] [rbp-38h] BYREF
  __int64 v15[6]; // [rsp+38h] [rbp-30h] BYREF

  v6 = 0LL;
  v7 = 0LL;
  v14 = 0LL;
  v15[0] = 0LL;
  if ( a4 )
  {
    result = ExLockUserBuffer(a3, a4, a6, 0, v15, &v14);
    if ( (int)result < 0 )
    {
      return result;
    }
    v6 = v14;
    v7 = v15[0];
  }
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  ExAcquireFastMutexUnsafe(&ExpEnvironmentLock);
  v13 = IoSetEnvironmentVariableEx(a1, a2, v7, a4, a5);
  ExReleaseFastMutexUnsafe(&ExpEnvironmentLock);
  KeLeaveCriticalRegion();
  if ( v6 )
  {
    ExUnlockUserBuffer(v6);
  }
  return v13;
}
