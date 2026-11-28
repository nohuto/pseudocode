/*
 * XREFs of ?_FillTemplateComboBox@CFolderCustomize@@AEAAXPEAUHWND__@@@Z @ 0x180321440
 * Callers:
 *     ?_InitDialog@CFolderCustomize@@AEAAXPEAUHWND__@@@Z @ 0x180321BB0 (-_InitDialog@CFolderCustomize@@AEAAXPEAUHWND__@@@Z.c)
 * Callees:
 *     __ @ 0x1800B8840 (__.c)
 *     ILIsEqualByPath @ 0x180137594 (ILIsEqualByPath.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

void __fastcall CFolderCustomize::_FillTemplateComboBox(LPCITEMIDLIST *this, HWND a2)
{
  char v4; // di
  _OWORD *FolderType; // rax
  _QWORD **v6; // r9
  unsigned int v7; // r8d
  int v8; // r8d
  int v9; // r13d
  signed int i; // ebx
  bool v11; // di
  int v12; // eax
  int v13; // edi
  char v14; // [rsp+20h] [rbp-E0h]
  int v15; // [rsp+24h] [rbp-DCh]
  _BYTE v16[16]; // [rsp+28h] [rbp-D8h] BYREF
  LPITEMIDLIST ppidl[3]; // [rsp+38h] [rbp-C8h] BYREF
  WCHAR Buffer[104]; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR pszPath[264]; // [rsp+120h] [rbp+20h] BYREF

  SendMessageW(a2, 0xBu, 0LL, 0LL);
  v4 = 0;
  v14 = 0;
  if ( SHGetPathFromIDListW(this[3], pszPath) )
  {
    v4 = (unsigned int)ShouldUseStorageProviderViews(pszPath) != 0;
    v14 = v4;
  }
  FolderType = (_OWORD *)GetFolderType(v16, 0LL, pszPath, this[3]);
  v15 = 0;
  v6 = (_QWORD **)&unk_180620300;
  v7 = 0;
  *(_OWORD *)ppidl = *FolderType;
  while ( v7 < 0xB )
  {
    if ( _(v6[3 * (int)v7 + 1], ppidl) )
    {
      v15 = v8;
      break;
    }
    v7 = v8 + 1;
  }
  v9 = 0;
  for ( i = 0; (unsigned int)i < 0xB; ++i )
  {
    if ( LOBYTE(v6[3 * i + 2]) != v4 )
      continue;
    if ( !_(v6[3 * i + 1], &FOLDERTYPEID_Contacts) )
      goto LABEL_18;
    ppidl[0] = 0LL;
    if ( SHGetKnownFolderIDList(&FOLDERID_Contacts, 0, 0LL, ppidl) >= 0 )
    {
      v11 = (unsigned int)ILIsEqualByPath(ppidl[0], this[3])
         || (unsigned int)ILIsParentByPath(ppidl[0], this[3], 1LL)
         || (unsigned int)ILIsParentByPath(ppidl[0], this[3], 0LL);
      ILFree(ppidl[0]);
      if ( v11 )
      {
LABEL_18:
        LoadStringW(g_hinst, *((_DWORD *)&unk_180620300 + 6 * i), Buffer, 100);
        v12 = SendMessageW(a2, 0x143u, 0LL, (LPARAM)Buffer);
        v13 = v12;
        if ( v12 != -1 )
        {
          SendMessageW(a2, 0x151u, v12, i);
          if ( i != v15 )
            v13 = v9;
          v9 = v13;
        }
      }
      v4 = v14;
    }
    v6 = (_QWORD **)&unk_180620300;
  }
  SendMessageW(a2, 0x14Eu, v9, 0LL);
  SendMessageW(a2, 0xBu, 1uLL, 0LL);
  InvalidateRect(a2, 0LL, 1);
}
