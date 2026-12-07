/*
 * XREFs of MiModifiedWriterWaitForMdl
 * Callers:
 *     MiModifiedWriterShouldWrite
 * Callees:
 *     __security_check_cookie
 *     KeWaitForMultipleObjects
 *     KiCheckForKernelApcDelivery
 */

__int64 __fastcall MiModifiedWriterWaitForMdl(_BYTE *a1)
{
  struct _KTHREAD *CurrentThread; // rdi
  bool v3; // zf
  NTSTATUS v4; // eax
  PVOID Object[7]; // [rsp+48h] [rbp-170h] BYREF
  struct _KWAIT_BLOCK WaitBlockArray; // [rsp+80h] [rbp-138h] BYREF

  CurrentThread = KeGetCurrentThread();
  Object[0] = a1 + 88;
  a1[817] = 1;
  Object[1] = a1 + 1024;
  Object[2] = a1 + 1064;
  Object[3] = a1 + 840;
  Object[4] = a1 + 1168;
  Object[5] = a1 + 1352;
  v3 = CurrentThread->SpecialApcDisable++ == -1;
  if ( v3 && ($75CFF6FCE1ED24E07DB953F9BF118585 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
  {
    KiCheckForKernelApcDelivery();
  }
  v4 = KeWaitForMultipleObjects(6u, Object, WaitAny, WrPageOut, 0, 0, 0LL, &WaitBlockArray);
  --CurrentThread->SpecialApcDisable;
  if ( !v4 )
  {
    return 0LL;
  }
  a1[817] = 0;
  return 1LL;
}
