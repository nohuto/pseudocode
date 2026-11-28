/*
 * XREFs of ?GetCancelEvent@CRunnableTask@@UEAAJPEAPEAX@Z @ 0x1804FF860
 * Callers:
 *     <none>
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18006C330 (-ResultFromKnownLastError@@YAJXZ.c)
 *     SHDuplicateHandle @ 0x180129208 (SHDuplicateHandle.c)
 */

__int64 __fastcall CRunnableTask::GetCancelEvent(CRunnableTask *this, void **a2)
{
  unsigned int Error; // edi
  int v5; // ebp
  HANDLE EventW; // rax
  void *v7; // rcx
  void *v8; // rcx

  *a2 = 0LL;
  Error = 0;
  if ( !*((_QWORD *)this + 4) )
  {
    v5 = *((_DWORD *)this + 10);
    EventW = CreateEventW(0LL, 1, v5, 0LL);
    if ( EventW )
    {
      _InterlockedExchange64((volatile __int64 *)this + 4, (__int64)EventW);
      if ( v5 != *((_DWORD *)this + 10) )
      {
        v7 = (void *)*((_QWORD *)this + 4);
        if ( *((_DWORD *)this + 10) )
          SetEvent(v7);
        else
          ResetEvent(v7);
      }
    }
    else
    {
      Error = ResultFromKnownLastError();
    }
  }
  v8 = (void *)*((_QWORD *)this + 4);
  if ( v8 )
    return (unsigned int)SHDuplicateHandle(v8, a2);
  return Error;
}
