/*
 * XREFs of MiModifiedPageWriter
 * Callers:
 *     <none>
 * Callees:
 *     KeQueryPriorityThread
 *     KeSetActualBasePriorityThread
 *     KeWaitForMultipleObjects
 *     KiCheckForKernelApcDelivery
 *     MiCheckFreeModifiedReservations
 *     MiGatherPagefilePages
 *     MiModifiedPageWriterExit
 *     MiModifiedWriterInitialize
 *     MiModifiedWriterShouldWrite
 *     MiStoreCheckCompleteWriteBatch
 */

LONG __fastcall MiModifiedPageWriter(__int64 *a1, __int64 a2, __int64 a3, struct _KLOCK_ENTRIES *a4)
{
  __int64 v4; // rbx
  LONG result; // eax
  struct _KTHREAD *CurrentThread; // r14
  NTSTATUS v7; // eax
  __int64 *v8; // r15
  int v9; // esi
  __int64 v10; // rdi
  __int64 v11; // rcx
  char v12; // al
  unsigned int v13; // ecx
  bool v14; // zf
  _KTHREAD *v15; // rdi
  NTSTATUS v16; // eax
  PVOID Object[2]; // [rsp+40h] [rbp-49h] BYREF
  struct _KWAIT_BLOCK WaitBlockArray; // [rsp+50h] [rbp-39h] BYREF
  int v19; // [rsp+F8h] [rbp+6Fh] BYREF
  __int64 v20; // [rsp+100h] [rbp+77h] BYREF

  v4 = *a1;
  v19 = 0;
  v20 = 0LL;
  result = MiModifiedWriterInitialize(a1, &v19, a3, a4);
  if ( result )
  {
    CurrentThread = KeGetCurrentThread();
    Object[0] = (PVOID)(v4 + 88);
    *(_QWORD *)(v4 + 984) = 0LL;
    *(_DWORD *)(v4 + 992) = 0;
    Object[1] = (PVOID)(v4 + 880);
    *(_BYTE *)(v4 + 818) = 0;
    MiStoreCheckCompleteWriteBatch(v4);
    v7 = KeWaitForMultipleObjects(2u, Object, WaitAny, WrPageOut, 0, 0, 0LL, &WaitBlockArray);
    *(_BYTE *)(v4 + 818) = 1;
    if ( v7 )
    {
      v8 = (__int64 *)(v4 + 1048);
      do
      {
        while ( 1 )
        {
          --CurrentThread->SpecialApcDisable;
          v9 = MiModifiedWriterShouldWrite(v4, (int *)&v20);
          if ( v9 )
          {
            v10 = 0LL;
          }
          else
          {
            v10 = *v8;
            if ( *(__int64 **)(*v8 + 8) != v8 || (v11 = *(_QWORD *)v10, *(_QWORD *)(*(_QWORD *)v10 + 8LL) != v10) )
            {
              __fastfail(3u);
            }
            v12 = BYTE4(v20);
            *v8 = v11;
            *(_QWORD *)(v11 + 8) = v8;
            v13 = (4 * (v12 & 7)) | *(_DWORD *)(v10 + 40) & 0xFFFFFFE3;
            *(_QWORD *)v10 = 97LL;
            *(_DWORD *)(v10 + 40) = v13;
          }
          v14 = CurrentThread->SpecialApcDisable++ == -1;
          if ( v14
            && ($75CFF6FCE1ED24E07DB953F9BF118585 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
          {
            KiCheckForKernelApcDelivery();
          }
          if ( v9 == 1 )
          {
            break;
          }
          if ( v9 != 2 )
          {
            *(_QWORD *)(v10 + 96) = v10 + 104;
            MiGatherPagefilePages(v10);
            if ( (_DWORD)v20 != -1 )
            {
              v15 = KeGetCurrentThread();
              if ( KeQueryPriorityThread(v15) != 20 )
              {
                KeSetActualBasePriorityThread((ULONG_PTR)v15, v20);
              }
              *(_DWORD *)(v4 + 864) = 20;
            }
            MiCheckFreeModifiedReservations(v4);
          }
        }
        *(_QWORD *)(v4 + 984) = 0LL;
        *(_DWORD *)(v4 + 992) = 0;
        *(_BYTE *)(v4 + 818) = 0;
        MiStoreCheckCompleteWriteBatch(v4);
        v16 = KeWaitForMultipleObjects(2u, Object, WaitAny, WrPageOut, 0, 0, 0LL, &WaitBlockArray);
        *(_BYTE *)(v4 + 818) = 1;
      }
      while ( v16 );
    }
    return MiModifiedPageWriterExit(v4, v19);
  }
  return result;
}
