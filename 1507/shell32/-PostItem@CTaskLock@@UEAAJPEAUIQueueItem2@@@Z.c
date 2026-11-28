/*
 * XREFs of ?PostItem@CTaskLock@@UEAAJPEAUIQueueItem2@@@Z @ 0x180510950
 * Callers:
 *     <none>
 * Callees:
 *     DPA_InsertPtr @ 0x1800A5B10 (DPA_InsertPtr.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CTaskLock::PostItem(CTaskLock *this, struct IQueueItem2 *a2)
{
  _RTL_CRITICAL_SECTION *v4; // rbp
  _DWORD *v5; // rax
  signed int LastError; // eax
  unsigned int v7; // edi

  if ( a2 )
  {
    v4 = (_RTL_CRITICAL_SECTION *)((char *)this + 48);
    EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 48));
    if ( (**(__int64 (__fastcall ***)(CTaskLock *))this)(this) )
    {
      v5 = (_DWORD *)*((_QWORD *)this + 11);
      if ( v5 )
        LODWORD(v5) = *v5;
      if ( (_DWORD)v5 || (*(unsigned __int8 (__fastcall **)(CTaskLock *))(*(_QWORD *)this + 24LL))(this) )
      {
        if ( DPA_InsertPtr(*((HDPA *)this + 11), 0x7FFFFFFF, a2) == -1 )
        {
          v7 = -2147024882;
        }
        else
        {
          v7 = 0;
          (*(void (__fastcall **)(struct IQueueItem2 *))(*(_QWORD *)a2 + 8LL))(a2);
        }
      }
      else
      {
        LastError = GetLastError();
        v7 = LastError;
        if ( LastError > 0 )
          v7 = (unsigned __int16)LastError | 0x80070000;
      }
    }
    else
    {
      v7 = -2147467259;
    }
    LeaveCriticalSection(v4);
  }
  else
  {
    return (unsigned int)-2147024809;
  }
  return v7;
}
