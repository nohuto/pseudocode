/*
 * XREFs of ?_ClearArrangeFeedback@CListViewHost@@AEAAXXZ @ 0x1801B9C70
 * Callers:
 *     ?_UpdateArrangeFeedback@CListViewHost@@AEAAXXZ @ 0x18005B94C (-_UpdateArrangeFeedback@CListViewHost@@AEAAXXZ.c)
 * Callees:
 *     ?SetHeaderFlags@@YAXPEAUHWND__@@III@Z @ 0x1801B9D30 (-SetHeaderFlags@@YAXPEAUHWND__@@III@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CListViewHost::_ClearArrangeFeedback(CListViewHost *this)
{
  unsigned int v2; // ebx
  unsigned int v3; // edi
  unsigned int v4; // r9d
  HWND hWnd; // [rsp+20h] [rbp-18h] BYREF

  hWnd = 0LL;
  if ( (*(int (__fastcall **)(_QWORD, HWND *))(**((_QWORD **)this + 114) + 520LL))(*((_QWORD *)this + 114), &hWnd) >= 0 )
  {
    v2 = 0;
    v3 = SendMessageW(hWnd, 0x1200u, 0LL, 0LL);
    if ( v3 )
    {
      do
        SetHeaderFlags(hWnd, v2++, 0, v4);
      while ( v2 < v3 );
    }
  }
  (*(void (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 114) + 224LL))(*((_QWORD *)this + 114), 0xFFFFFFFFLL);
}
