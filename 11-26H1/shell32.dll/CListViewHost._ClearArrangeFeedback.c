/*
 * XREFs of ?_ClearArrangeFeedback@CListViewHost@@AEAAXXZ
 * Callers:
 *     ?_UpdateArrangeFeedback@CListViewHost@@AEAAXXZ
 * Callees:
 *     ?SetHeaderFlags@@YAXPEAUHWND__@@III@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CListViewHost::_ClearArrangeFeedback(CListViewHost *this)
{
  unsigned int v2; // ebx
  unsigned int v3; // edi
  HWND hWnd; // [rsp+20h] [rbp-18h] BYREF

  hWnd = 0LL;
  if ( (*(int (__fastcall **)(_QWORD, HWND *))(**((_QWORD **)this + 114) + 520LL))(*((_QWORD *)this + 114), &hWnd) >= 0 )
  {
    v2 = 0;
    v3 = SendMessageW(hWnd, 0x1200u, 0LL, 0LL);
    if ( v3 )
    {
      do
      {
        SetHeaderFlags(hWnd, v2++, 0);
      }
      while ( v2 < v3 );
    }
  }
  (*(void (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 114) + 224LL))(*((_QWORD *)this + 114), 0xFFFFFFFFLL);
}
