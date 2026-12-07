/*
 * XREFs of MiTrimmingThread
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     KeSetActualBasePriorityThread
 *     KeSetPriorityThread
 *     KeWaitForMultipleObjects
 *     MiWorkingSetManager
 */

__int64 __fastcall MiTrimmingThread(_QWORD *a1)
{
  struct _KTHREAD *CurrentThread; // rbx
  KPRIORITY v3; // esi
  NTSTATUS v4; // eax
  int v5; // eax
  int v6; // eax
  int v7; // edx
  __int64 result; // rax
  PVOID Object[4]; // [rsp+40h] [rbp-F8h] BYREF
  struct _KWAIT_BLOCK WaitBlockArray; // [rsp+60h] [rbp-D8h] BYREF

  CurrentThread = KeGetCurrentThread();
  *((_DWORD *)&CurrentThread[1].SwapListEntry + 3) |= 0x1000u;
  a1[2289] = CurrentThread;
  v3 = KeSetPriorityThread(CurrentThread, 18);
  Object[0] = a1 + 11;
  Object[1] = a1 + 2664;
  Object[2] = a1 + 2667;
  Object[3] = a1 + 2670;
  while ( 1 )
  {
    v4 = KeWaitForMultipleObjects(4u, Object, WaitAny, Executive, 0, 0, 0LL, &WaitBlockArray);
    if ( !v4 )
    {
      break;
    }
    v5 = v4 - 1;
    if ( v5 )
    {
      v6 = v5 - 1;
      if ( !v6 )
      {
        v7 = 3;
        goto LABEL_6;
      }
      if ( v6 == 1 )
      {
        v7 = 4;
        goto LABEL_6;
      }
    }
    else
    {
      v7 = 2;
LABEL_6:
      MiWorkingSetManager((__int64)a1, v7);
    }
  }
  result = KeSetActualBasePriorityThread((ULONG_PTR)CurrentThread, v3);
  *((_DWORD *)&CurrentThread[1].SwapListEntry + 3) &= ~0x1000u;
  return result;
}
