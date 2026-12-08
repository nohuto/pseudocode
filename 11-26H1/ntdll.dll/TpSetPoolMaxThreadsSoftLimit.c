/*
 * XREFs of TpSetPoolMaxThreadsSoftLimit
 * Callers:
 *     TppPoolpReferenceGlobalPool
 *     TpSetDefaultPoolMaxThreads
 * Callees:
 *     NtSetInformationWorkerFactory
 *     TppRaiseInvalidParameter
 */

void __fastcall TpSetPoolMaxThreadsSoftLimit(_TP_POOL *a1, int a2)
{
  int WorkerFactoryInformation; // [rsp+38h] [rbp+10h] BYREF

  WorkerFactoryInformation = a2;
  if ( !a1 || a2 < 0 || NtCurrentPeb()->Ldr->ShutdownInProgress )
  {
    TppRaiseInvalidParameter();
  }
  else
  {
    NtSetInformationWorkerFactory(a1->WorkerFactory, WorkerFactoryThreadSoftMaximum, &WorkerFactoryInformation, 4u);
  }
}
