/*
 * XREFs of ?PostItem@CTaskLock@@UEAAJPEAUIQueueItem2@@@Z @ 0x180578560
 * Callers:
 *     <none>
 * Callees:
 *     DPA_InsertPtr @ 0x18007C0A4 (DPA_InsertPtr.c)
 *     ResultFromLastError @ 0x180230630 (ResultFromLastError.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CTaskLock::PostItem(CTaskLock *this, struct IQueueItem2 *a2)
{
  _RTL_CRITICAL_SECTION *v4; // rsi
  _DWORD *v5; // rax
  unsigned int Error; // ebx

  if ( a2 )
  {
    v4 = (_RTL_CRITICAL_SECTION *)((char *)this + 48);
    EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 48));
    if ( (**(__int64 (__fastcall ***)(CTaskLock *))this)(this) )
    {
      v5 = (_DWORD *)*((_QWORD *)this + 11);
      if ( v5 && *v5 || (*(unsigned __int8 (__fastcall **)(CTaskLock *))(*(_QWORD *)this + 24LL))(this) )
      {
        if ( DPA_InsertPtr(*((HDPA *)this + 11), 0x7FFFFFFF, a2) == -1 )
        {
          Error = -2147024882;
        }
        else
        {
          (*(void (__fastcall **)(struct IQueueItem2 *))(*(_QWORD *)a2 + 8LL))(a2);
          Error = 0;
        }
      }
      else
      {
        Error = ResultFromLastError();
      }
    }
    else
    {
      Error = -2147467259;
    }
    LeaveCriticalSection(v4);
  }
  else
  {
    return (unsigned int)-2147024809;
  }
  return Error;
}
