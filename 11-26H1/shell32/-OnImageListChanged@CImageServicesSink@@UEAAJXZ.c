/*
 * XREFs of ?OnImageListChanged@CImageServicesSink@@UEAAJXZ @ 0x1801BDF00
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CImageServicesSink::OnImageListChanged(CImageServicesSink *this)
{
  int v1; // ebx
  __int64 v3; // rcx
  HWND v5; // rcx

  v1 = *((_DWORD *)this + 6);
  if ( GetCurrentThreadId() == v1 )
  {
    v3 = *((_QWORD *)this + 4);
    if ( v3 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 24LL))(v3);
  }
  else
  {
    v5 = (HWND)*((_QWORD *)this + 2);
    if ( v5 )
      SendMessageW(v5, 0x4B4u, 0LL, 0LL);
  }
  return 0LL;
}
