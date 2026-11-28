/*
 * XREFs of ?Read@CHandleStream@@UEAAJPEAXKPEAK@Z @ 0x180413EB0
 * Callers:
 *     <none>
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18006C330 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?_EnsureOverlappedInitialized@CHandleStream@@AEAAJXZ @ 0x1804170AC (-_EnsureOverlappedInitialized@CHandleStream@@AEAAJXZ.c)
 */

__int64 __fastcall CHandleStream::Read(CHandleStream *this, void *a2, unsigned int a3, unsigned int *a4)
{
  __int64 v5; // rbp
  signed int Error; // ebx

  v5 = a3;
  Error = CHandleStream::_EnsureOverlappedInitialized(this);
  if ( Error >= 0 )
  {
    if ( ReadFile(*((HANDLE *)this + 2), a2, v5, a4, (LPOVERLAPPED)((char *)this + 24))
      || GetLastError() == 997 && GetOverlappedResult(*((HANDLE *)this + 2), (LPOVERLAPPED)((char *)this + 24), a4, 1) )
    {
      *((_QWORD *)this + 5) += v5;
      if ( (_DWORD)v5 != *a4 )
        return 1;
    }
    else
    {
      Error = ResultFromKnownLastError();
      if ( Error == -2147024858 )
        Error = 1;
      *a4 = 0;
    }
  }
  return (unsigned int)Error;
}
