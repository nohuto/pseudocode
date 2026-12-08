/*
 * XREFs of TppDestroyTimer
 * Callers:
 *     TppFreeWait
 *     TppTimerpFree
 * Callees:
 *     NtSetInformationWorkerFactory
 *     TppCleanupGroupMemberDestroy
 */

void __fastcall TppDestroyTimer(_QWORD *a1)
{
  int v1; // edx
  __int64 v3; // rcx
  int v4; // eax
  int v5; // r8d
  void *v6; // rcx
  int WorkerFactoryInformation; // [rsp+30h] [rbp+8h] BYREF

  v1 = -1;
  WorkerFactoryInformation = 0;
  v3 = a1[18];
  v4 = _InterlockedExchangeAdd((volatile signed __int32 *)(v3 + 432), 0xFFFFFFFF);
  v5 = v4 - 1;
  if ( v4 <= 0 )
  {
    if ( v5 <= 0 )
    {
      goto LABEL_4;
    }
    v1 = 1;
    goto LABEL_3;
  }
  if ( v5 <= 0 )
  {
LABEL_3:
    v6 = *(void **)(v3 + 56);
    WorkerFactoryInformation = v1;
    NtSetInformationWorkerFactory(v6, WorkerFactoryBindingCount, &WorkerFactoryInformation, 4u);
  }
LABEL_4:
  TppCleanupGroupMemberDestroy((_TP_IO *)a1);
}
