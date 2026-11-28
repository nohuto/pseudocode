/*
 * XREFs of ?_FillToolbar@CToolbarMenu@@IEAAXXZ @ 0x180570A28
 * Callers:
 *     ?v_Show@CToolbarMenu@@UEAAXHH@Z @ 0x180570DE0 (-v_Show@CToolbarMenu@@UEAAXHH@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     SHIsButtonObscured @ 0x18053B0BC (SHIsButtonObscured.c)
 */

void __fastcall CToolbarMenu::_FillToolbar(CToolbarMenu *this)
{
  HWND v2; // rcx
  LRESULT v3; // r14
  signed __int64 i; // rsi
  HWND v5; // rcx
  LPARAM *v6; // rcx
  int DlgCtrlID; // eax
  WPARAM v8; // rbx
  HWND v9; // rcx
  HWND Parent; // rax
  int v11; // eax
  LPARAM v12[2]; // [rsp+20h] [rbp-E0h] BYREF
  __int128 v13; // [rsp+30h] [rbp-D0h]
  _QWORD lParam[8]; // [rsp+40h] [rbp-C0h] BYREF
  tagRECT Rect; // [rsp+80h] [rbp-80h] BYREF
  LPARAM v16[66]; // [rsp+90h] [rbp-70h] BYREF

  v2 = (HWND)*((_QWORD *)this + 16);
  Rect = 0LL;
  *(_OWORD *)v12 = 0LL;
  v13 = 0LL;
  v3 = SendMessageW(v2, 0x418u, 0LL, 0LL);
  GetClientRect(*((HWND *)this + 16), &Rect);
  for ( i = 0LL; i < v3; ++i )
  {
    if ( !(unsigned int)SHIsButtonObscured(*((HWND *)this + 16), &Rect, i) )
    {
      v5 = (HWND)*((_QWORD *)this + 16);
      memset(&lParam[1], 0, 40);
      lParam[0] = 0x8000000400000030uLL;
      SendMessageW(v5, 0x43Fu, i, (LPARAM)lParam);
      if ( (lParam[2] & 0xC) != 0xC )
        continue;
    }
    SendMessageW(*((HWND *)this + 16), 0x417u, i, (LPARAM)v12);
    if ( (v12[1] & 0x100) == 0 )
    {
      LOWORD(v12[1]) &= 0xEFD7u;
      v6 = (LPARAM *)*((_QWORD *)&v13 + 1);
      if ( *((_QWORD *)&v13 + 1) == -1LL )
        goto LABEL_9;
      if ( !WORD5(v13) )
      {
        SendMessageW(*((HWND *)this + 16), 0x45Bu, (WORD4(v13) << 16) | 0x100, (LPARAM)v16);
        v6 = v16;
      }
      *((_QWORD *)&v13 + 1) = v6;
      if ( !v6 )
LABEL_9:
        *((_QWORD *)&v13 + 1) = -1LL;
      if ( LODWORD(v12[0]) == -1 )
      {
        DlgCtrlID = GetDlgCtrlID(*((HWND *)this + 16));
        v8 = DlgCtrlID;
        memset(&lParam[3], 0, 40);
        HIDWORD(lParam[3]) = HIDWORD(v12[0]);
        *(_OWORD *)&lParam[1] = 0LL;
        v9 = (HWND)*((_QWORD *)this + 16);
        lParam[4] = v13;
        lParam[0] = v9;
        lParam[1] = DlgCtrlID;
        LODWORD(lParam[2]) = -717;
        LODWORD(lParam[3]) = 1;
        LODWORD(lParam[5]) = 0;
        Parent = GetParent(v9);
        SendMessageW(Parent, 0x4Eu, v8, (LPARAM)lParam);
        v11 = v12[0];
        if ( (lParam[3] & 0x10000000) != 0 )
          v11 = lParam[5];
        LODWORD(v12[0]) = v11;
      }
      SendMessageW(*((HWND *)this + 2), 0x444u, 1uLL, (LPARAM)v12);
    }
  }
}
