/*
 * XREFs of TppInitializeTimer
 * Callers:
 *     RtlpHpGCTimerEnable
 * Callees:
 *     NtSetInformationWorkerFactory
 *     TppCleanupGroupAddMember
 *     TppWorkInitialize
 */

__int64 __fastcall TppInitializeTimer(_TP_TIMER *a1, char a2, __int64 a3, __int64 a4, __int64 a5, __int64 a6)
{
  __int64 v6; // rdi
  __int64 result; // rax
  _TP_POOL *Pool; // rcx
  int v11; // r8d
  int v12; // eax
  int v13; // edx
  void *WorkerFactory; // rcx
  int WorkerFactoryInformation; // [rsp+40h] [rbp+8h] BYREF

  v6 = a4;
  if ( a4 )
  {
    LODWORD(a4) = *(_DWORD *)(a4 + 56);
  }
  result = TppWorkInitialize((__int64)a1, a3, v6, a4, a5, a6);
  if ( (int)result >= 0 )
  {
    Pool = a1->Work.CleanupGroupMember.Pool;
    v11 = 1;
    WorkerFactoryInformation = 0;
    v12 = _InterlockedExchangeAdd(&Pool->BindingCount, 1u);
    v13 = v12 + 1;
    if ( v12 <= 0 )
    {
      if ( v13 <= 0 )
      {
        goto LABEL_6;
      }
    }
    else
    {
      if ( v13 > 0 )
      {
LABEL_6:
        a1->Lock.Value = 0LL;
        a1->WaitTimer = a2;
        if ( v6 )
        {
          a1->Work.CleanupGroupMember.FinalizationCallback = *(void (__fastcall **)(_TP_CALLBACK_INSTANCE *, void *))(v6 + 48);
        }
        if ( a1->Work.CleanupGroupMember.CleanupGroup )
        {
          TppCleanupGroupAddMember((_RTL_SRWLOCK *)a1);
        }
        return 0LL;
      }
      v11 = -1;
    }
    WorkerFactory = Pool->WorkerFactory;
    WorkerFactoryInformation = v11;
    NtSetInformationWorkerFactory(WorkerFactory, WorkerFactoryBindingCount, &WorkerFactoryInformation, 4u);
    goto LABEL_6;
  }
  return result;
}
