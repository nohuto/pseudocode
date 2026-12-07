/*
 * XREFs of EfsNotifyVolumeMount
 * Callers:
 *     NtfsMountVolume
 * Callees:
 *     <none>
 */

int __fastcall EfsNotifyVolumeMount(PVOID StartContext)
{
  int result; // eax
  HANDLE ThreadHandle; // [rsp+58h] [rbp+10h] BYREF

  ThreadHandle = 0LL;
  ObfReferenceObject(StartContext);
  result = PsCreateSystemThread(&ThreadHandle, 0x1FFFFFu, 0LL, 0LL, 0LL, EfspCheckVolumeForRecoveryLog, StartContext);
  if ( result >= 0 )
  {
    return ZwClose(ThreadHandle);
  }
  return result;
}
