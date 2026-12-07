/*
 * XREFs of IopAllocateBackpocketIrp
 * Callers:
 *     IoAsynchronousPageWrite
 *     IoPageReadEx
 *     IoSynchronousPageWriteEx
 *     MiIssueSynchronousFlush
 *     MiSynchronousPageWrite
 * Callees:
 *     IoInitializeIrp
 *     IopAllocateIrpExReturn
 *     IopInitActivityIdIrp
 *     IopIsActivityTracingEnabled
 *     KeWaitForSingleObject
 */

_SLIST_ENTRY *__fastcall IopAllocateBackpocketIrp(__int64 a1, char a2, char a3)
{
  __int16 v3; // di
  struct _KTHREAD *CurrentThread; // rax
  _SLIST_ENTRY *result; // rax
  PIRP v7; // rbx
  LARGE_INTEGER Timeout; // [rsp+58h] [rbp+20h] BYREF

  v3 = a2;
  if ( a2 > byte_140F868A0 )
  {
    return 0LL;
  }
  CurrentThread = KeGetCurrentThread();
  if ( !a3 )
  {
    if ( (struct _KTHREAD *)qword_140F86878 != CurrentThread )
    {
      Timeout.QuadPart = -300000000LL;
      while ( _InterlockedExchange(&dword_140F86870, 1) == 1 )
      {
        if ( KeWaitForSingleObject(&stru_140F86880, Executive, 0, 0, &Timeout) == STATUS_TIMEOUT )
        {
          result = IopAllocateIrpExReturn(a1, v3, 0);
          if ( result )
          {
            return result;
          }
        }
      }
      v7 = qword_140F86868;
      IoInitializeIrp(qword_140F86868, 72 * v3 + 352, v3 + 2);
      v7->AllocationFlags = 33;
      qword_140F86878 = (__int64)KeGetCurrentThread();
      goto LABEL_10;
    }
    v7 = qword_140F86898;
    if ( qword_140F86898 )
    {
LABEL_12:
      qword_140F86898 = *(PIRP *)&qword_140F86898->Type;
      IoInitializeIrp(v7, 72 * a2 + 352, a2 + 2);
      v7->Tail.Overlay.CurrentStackLocation -= 2;
      *((_QWORD *)&v7->Tail.CompletionKey + 10) = v7->Tail.Overlay.CurrentStackLocation;
      v7->AllocationFlags = 33;
      goto LABEL_13;
    }
    return 0LL;
  }
  if ( (struct _KTHREAD *)qword_140F86848 == CurrentThread )
  {
    v7 = qword_140F86898;
    if ( !qword_140F86898 )
    {
      KeBugCheckEx(0x11Eu, 0LL, 0LL, 0LL, 0LL);
    }
    goto LABEL_12;
  }
  Timeout.QuadPart = -300000000LL;
  while ( _InterlockedExchange(&dword_140F86840, 1) == 1 )
  {
    if ( KeWaitForSingleObject(&word_140F86850, Executive, 0, 0, &Timeout) == STATUS_TIMEOUT )
    {
      result = IopAllocateIrpExReturn(a1, v3, 0);
      if ( result )
      {
        return result;
      }
    }
  }
  v7 = qword_140F86838;
  IoInitializeIrp(qword_140F86838, 72 * v3 + 352, v3 + 2);
  v7->AllocationFlags = 33;
  qword_140F86848 = (__int64)KeGetCurrentThread();
LABEL_10:
  v7->Tail.Overlay.CurrentStackLocation -= 2;
  *((_QWORD *)&v7->Tail.CompletionKey + 10) = v7->Tail.Overlay.CurrentStackLocation;
LABEL_13:
  v7->StackCount -= 2;
  v7->CurrentLocation -= 2;
  if ( IopIsActivityTracingEnabled() )
  {
    IopInitActivityIdIrp(v7);
  }
  return (_SLIST_ENTRY *)v7;
}
