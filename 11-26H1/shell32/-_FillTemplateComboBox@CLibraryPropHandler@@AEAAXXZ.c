/*
 * XREFs of ?_FillTemplateComboBox@CLibraryPropHandler@@AEAAXXZ @ 0x18051FC30
 * Callers:
 *     ?_OnInit@CLibraryPropHandler@@AEAAJXZ @ 0x1802796B8 (-_OnInit@CLibraryPropHandler@@AEAAJXZ.c)
 * Callees:
 *     __ @ 0x1800B8840 (__.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CLibraryPropHandler::_FillTemplateComboBox(HWND *this)
{
  HWND DlgItem; // rax
  HWND v3; // rbx
  HWND v4; // rcx
  int v5; // r15d
  unsigned int i; // r8d
  int v7; // r8d
  int v8; // ebp
  unsigned int j; // edi
  int v10; // eax
  int v11; // esi
  __int128 v12; // [rsp+20h] [rbp-118h] BYREF
  WCHAR Buffer[104]; // [rsp+30h] [rbp-108h] BYREF

  DlgItem = GetDlgItem(this[53], 34668);
  v3 = DlgItem;
  if ( DlgItem )
  {
    SendMessageW(DlgItem, 0xBu, 0LL, 0LL);
    SendMessageW(v3, 0x14Bu, 0LL, 0LL);
    v4 = this[40];
    v12 = 0LL;
    (*(void (__fastcall **)(HWND, __int128 *))(*(_QWORD *)v4 + 104LL))(v4, &v12);
    v5 = 0;
    for ( i = 0; i < 5; i = v7 + 1 )
    {
      if ( _(*((_QWORD **)&unk_1807236B0 + 2 * (int)i + 1), &v12) )
      {
        v5 = v7;
        break;
      }
    }
    v8 = 0;
    for ( j = 0; j < 5; ++j )
    {
      LoadStringW(g_hinst, *((_DWORD *)&unk_1807236B0 + 4 * (int)j), Buffer, 100);
      v10 = SendMessageW(v3, 0x143u, 0LL, (LPARAM)Buffer);
      v11 = v10;
      if ( v10 != -1 )
      {
        SendMessageW(v3, 0x151u, v10, (int)j);
        if ( j != v5 )
          v11 = v8;
        v8 = v11;
      }
    }
    SendMessageW(v3, 0x14Eu, v8, 0LL);
    SendMessageW(v3, 0xBu, 1uLL, 0LL);
    InvalidateRect(v3, 0LL, 1);
  }
}
