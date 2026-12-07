/*
 * XREFs of TppInitializeTimer
 * Callers:
 *     RtlpHpGCTimerEnable
 * Callees:
 *     NtSetInformationWorkerFactory
 *     TppCleanupGroupAddMember
 *     TppWorkInitialize
 */

__int64 __fastcall TppInitializeTimer(__int64 a1, char a2, __int64 a3, __int64 a4, __int64 a5, __int64 a6)
{
  __int64 v6; // rdi
  __int64 result; // rax
  __int64 v10; // rcx
  int v11; // r8d
  int v12; // eax
  int v13; // edx
  void *v14; // rcx
  int WorkerFactoryInformation; // [rsp+40h] [rbp+8h] BYREF

  v6 = a4;
  if ( a4 )
  {
    LODWORD(a4) = *(_DWORD *)(a4 + 56);
  }
  result = TppWorkInitialize(a1, a3, v6, a4, a5, a6);
  if ( (int)result >= 0 )
  {
    v10 = *(_QWORD *)(a1 + 144);
    v11 = 1;
    WorkerFactoryInformation = 0;
    v12 = _InterlockedExchangeAdd((volatile signed __int32 *)(v10 + 432), 1u);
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
        *(_QWORD *)(a1 + 240) = 0LL;
        *(_BYTE *)(a1 + 353) = a2;
        if ( v6 )
        {
          *(_QWORD *)(a1 + 32) = *(_QWORD *)(v6 + 48);
        }
        if ( *(_QWORD *)(a1 + 16) )
        {
          TppCleanupGroupAddMember((_RTL_SRWLOCK *)a1);
        }
        return 0LL;
      }
      v11 = -1;
    }
    v14 = *(void **)(v10 + 56);
    WorkerFactoryInformation = v11;
    NtSetInformationWorkerFactory(v14, WorkerFactoryBindingCount, &WorkerFactoryInformation, 4u);
    goto LABEL_6;
  }
  return result;
}
