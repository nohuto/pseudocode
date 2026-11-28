/*
 * XREFs of ?TranslateAcceleratorIO@CListViewHost@@UEAAJPEAUtagMSG@@@Z @ 0x1800E54B0
 * Callers:
 *     <none>
 * Callees:
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x180059E38 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?_HandleTab@CListViewHost@@AEAAJPEAUHWND__@@@Z @ 0x18048F918 (-_HandleTab@CListViewHost@@AEAAJPEAUHWND__@@@Z.c)
 */

__int64 __fastcall CListViewHost::TranslateAcceleratorIO(CListViewHost *this, struct tagMSG *a2)
{
  HWND Focus; // rbp
  unsigned int v5; // edi
  HWND v7; // rax
  __int64 v8; // rcx
  __int64 v9; // r8
  HWND v10; // rdi
  WPARAM wParam; // rax
  HWND Parent; // rax
  tagRECT Rect; // [rsp+38h] [rbp-30h] BYREF

  Focus = GetFocus();
  if ( (unsigned int)SHIsChildOrSelf(*((_QWORD *)this + 94), Focus) )
    goto LABEL_2;
  v7 = (HWND)SendMessageW(*((HWND *)this + 94), 0x101Fu, 0LL, 0LL);
  v10 = v7;
  if ( v7 )
  {
    if ( IsWindowVisible(v7) )
    {
      Rect = 0LL;
      GetWindowRect(v10, &Rect);
      if ( Rect.bottom - Rect.top > 0 && Rect.right - Rect.left > 0 && SendMessageW(v10, 0x200Au, 0LL, (LPARAM)a2) )
        return 0LL;
    }
  }
  if ( ((a2->message - 256) & 0xFFFFFFFB) == 0 )
  {
    switch ( a2->wParam )
    {
      case 0xDuLL:
      case 0x21uLL:
      case 0x22uLL:
      case 0x23uLL:
      case 0x24uLL:
      case 0x28uLL:
      case 0x79uLL:
        break;
      case 0x25uLL:
      case 0x26uLL:
      case 0x27uLL:
        if ( GetKeyState(18) < 0 )
          goto LABEL_2;
        break;
      default:
        goto LABEL_2;
    }
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      McGenEventWrite_EtwEventWriteTransfer(v8, &Shell32_DefView_Keydown_Info, v9, 1u, (PEVENT_DATA_DESCRIPTOR)&Rect);
    TranslateMessage(a2);
    DispatchMessageW(a2);
    return 0LL;
  }
LABEL_2:
  v5 = 1;
  if ( a2 )
  {
    if ( a2->message == 256 )
    {
      wParam = a2->wParam;
      if ( (wParam == 117 || wParam == 9) && GetKeyState(17) >= 0 )
      {
        GetKeyState(16);
        Parent = GetParent(a2->hwnd);
        SendMessageW(Parent, 0x127u, 0x10002uLL, 0LL);
        return (unsigned int)CListViewHost::_HandleTab((CListViewHost *)((char *)this - 120), Focus);
      }
    }
  }
  return v5;
}
