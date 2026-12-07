/*
 * XREFs of KiInitMachineDependent
 * Callers:
 *     KeInitSystem
 * Callees:
 *     __security_check_cookie
 *     KeRevertToUserGroupAffinityThread
 *     KiInitializeMTRR
 *     KiSetSystemAffinityThreadToProcessor
 *     memset_0
 */

char KiInitMachineDependent()
{
  int v0; // edi
  char v1; // si
  unsigned int v2; // ebx
  char result; // al
  _GROUP_AFFINITY PreviousAffinity; // [rsp+20h] [rbp-48h] BYREF

  v0 = 0;
  v1 = 0;
  v2 = 0;
  for ( PreviousAffinity = 0LL; v2 < (unsigned int)KeNumberProcessors_0; ++v2 )
  {
    if ( v0 )
    {
      KiSetSystemAffinityThreadToProcessor(v2, 0LL);
    }
    else
    {
      KiSetSystemAffinityThreadToProcessor(v2, &PreviousAffinity);
      v0 = 1;
    }
    if ( v2 == (_DWORD)KeNumberProcessors_0 - 1 )
    {
      v1 = 1;
    }
    KiInitializeMTRR(v1);
    if ( (KeFeatureBits & 0x400000) != 0 )
    {
      __writemsr(0x1A0u, __readmsr(0x1A0u) | 0x8000000);
    }
  }
  if ( KeGetCurrentPrcb()->CpuVendor == 2 )
  {
    KiIa32MiscEnable = __readmsr(0x1A0u);
  }
  if ( v0 )
  {
    KeRevertToUserGroupAffinityThread(&PreviousAffinity);
  }
  KiUserCodePatchMutex.Count = 1;
  KiUserCodePatchMutex.Owner = 0LL;
  KiUserCodePatchMutex.Contention = 0;
  LOWORD(KiUserCodePatchMutex.Event.Header.Lock) = 1;
  KiUserCodePatchMutex.Event.Header.Size = 6;
  KiUserCodePatchMutex.Event.Header.SignalState = 0;
  KiUserCodePatchMutex.Event.Header.WaitListHead.Blink = &KiUserCodePatchMutex.Event.Header.WaitListHead;
  KiUserCodePatchMutex.Event.Header.WaitListHead.Flink = &KiUserCodePatchMutex.Event.Header.WaitListHead;
  memset_0(&KiAltContextWorkQueue, 0, 0x80uLL);
  KiAltContextWorkQueue.Blink = &KiAltContextWorkQueue;
  *(&Dpc + 3) = (ULONG_PTR)KiAltReturnDpcRoutine;
  result = 1;
  KiAltContextWorkQueue.Flink = &KiAltContextWorkQueue;
  stru_140F15A78.WorkerRoutine = (void (__fastcall *)(void *))KiAltReturnWorkerRoutine;
  qword_140F15A98 = (__int64)KiAltContextProcessMcheckAltReturn;
  Lock = 0LL;
  LODWORD(Dpc) = 275;
  *(&Dpc + 4) = (ULONG_PTR)&KiAltContextWorkQueue;
  *(&Dpc + 7) = 0LL;
  *(&Dpc + 2) = 0LL;
  stru_140F15A78.Parameter = &KiAltContextWorkQueue;
  stru_140F15A78.List.Flink = 0LL;
  KiAltReturnInitialized = 1;
  return result;
}
