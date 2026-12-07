/*
 * XREFs of MiModifiedPageWriterExit
 * Callers:
 *     MiModifiedPageWriter
 * Callees:
 *     ExWaitForRundownProtectionRelease
 *     IoBoostThreadIoPriority
 *     KeCancelTimer
 *     KeSetActualBasePriorityThread
 *     KeSetEvent
 *     KeWaitForSingleObject
 *     KiCheckForKernelApcDelivery
 */

LONG __fastcall MiModifiedPageWriterExit(__int64 a1, int a2)
{
  struct _KTHREAD *CurrentThread; // rdi
  unsigned int v4; // r15d
  __int64 v5; // rsi
  $75CFF6FCE1ED24E07DB953F9BF118585 *v6; // rbp
  __int64 v7; // r12
  __int64 v8; // rax
  __int64 v9; // r14
  _QWORD *v10; // r13
  bool v11; // zf
  unsigned int v14; // [rsp+80h] [rbp+18h]

  CurrentThread = KeGetCurrentThread();
  if ( *(_DWORD *)(a1 + 836) )
  {
    IoBoostThreadIoPriority((KSPIN_LOCK *)CurrentThread, 2, 0);
  }
  ExWaitForRundownProtectionRelease((PEX_RUNDOWN_REF)(a1 + 1096));
  v4 = *(_DWORD *)(a1 + 22296);
  v14 = v4;
  if ( v4 )
  {
    v5 = 0LL;
    v6 = &CurrentThread->152;
    do
    {
      v7 = (unsigned int)v5;
      if ( *(_QWORD *)(a1 + 8 * v5 + 22304) )
      {
        --CurrentThread->SpecialApcDisable;
        v8 = *(_QWORD *)(a1 + 8 * v5 + 22304);
        v9 = 0LL;
        if ( *(_DWORD *)(v8 + 40) )
        {
          do
          {
            v10 = *(_QWORD **)(*(_QWORD *)(v8 + 32) + 8 * v9);
            if ( v10 )
            {
              while ( *v10 == 97LL )
              {
                *(_BYTE *)(a1 + 817) = 1;
                v11 = CurrentThread->SpecialApcDisable++ == -1;
                if ( v11 && ($75CFF6FCE1ED24E07DB953F9BF118585 *)v6->ApcState.ApcListHead[0].Flink != v6 )
                {
                  KiCheckForKernelApcDelivery();
                }
                KeWaitForSingleObject((PVOID)(a1 + 1064), WrPageOut, 0, 0, 0LL);
                --CurrentThread->SpecialApcDisable;
              }
              v7 = (unsigned int)v5;
            }
            v8 = *(_QWORD *)(a1 + 8 * v7 + 22304);
            v9 = (unsigned int)(v9 + 1);
          }
          while ( (unsigned int)v9 < *(_DWORD *)(v8 + 40) );
          v4 = v14;
        }
        v11 = CurrentThread->SpecialApcDisable++ == -1;
        if ( v11 && ($75CFF6FCE1ED24E07DB953F9BF118585 *)v6->ApcState.ApcListHead[0].Flink != v6 )
        {
          KiCheckForKernelApcDelivery();
        }
      }
      v5 = (unsigned int)(v5 + 1);
    }
    while ( (unsigned int)v5 < v4 );
  }
  KeCancelTimer((PKTIMER)(a1 + 1352));
  KeSetActualBasePriorityThread((ULONG_PTR)CurrentThread, a2);
  return KeSetEvent((PRKEVENT)(a1 + 904), 0, 0);
}
