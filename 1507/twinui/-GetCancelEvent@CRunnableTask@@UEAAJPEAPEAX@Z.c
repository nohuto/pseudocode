/*
 * XREFs of ?GetCancelEvent@CRunnableTask@@UEAAJPEAPEAX@Z @ 0x180514510
 * Callers:
 *     <none>
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180051058 (-ResultFromKnownLastError@@YAJXZ.c)
 *     SetEvent_0 @ 0x18013BB62 (SetEvent_0.c)
 *     ResetEvent_0 @ 0x18013BDA2 (ResetEvent_0.c)
 *     CreateEventW_0 @ 0x18013BF76 (CreateEventW_0.c)
 *     SHDuplicateHandle @ 0x180529E0C (SHDuplicateHandle.c)
 */

__int64 __fastcall CRunnableTask::GetCancelEvent(CRunnableTask *this, void **a2)
{
  unsigned int Error; // edi
  int v5; // ebp
  HANDLE EventW_0; // rax
  void *v7; // rcx
  void *v8; // rcx

  *a2 = 0LL;
  Error = 0;
  if ( !*((_QWORD *)this + 4) )
  {
    v5 = *((_DWORD *)this + 10);
    EventW_0 = CreateEventW_0(0LL, 1, v5, 0LL);
    if ( EventW_0 )
    {
      _InterlockedExchange64((volatile __int64 *)this + 4, (__int64)EventW_0);
      if ( v5 != *((_DWORD *)this + 10) )
      {
        v7 = (void *)*((_QWORD *)this + 4);
        if ( *((_DWORD *)this + 10) )
          SetEvent_0(v7);
        else
          ResetEvent_0(v7);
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
