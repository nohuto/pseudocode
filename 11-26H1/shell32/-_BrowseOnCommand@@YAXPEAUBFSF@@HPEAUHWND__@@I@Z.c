/*
 * XREFs of ?_BrowseOnCommand@@YAXPEAUBFSF@@HPEAUHWND__@@I@Z @ 0x18032B284
 * Callers:
 *     ?_BrowseDlgProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x18032AA10 (-_BrowseDlgProc@@YA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180083B20 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?BFSFCallback@@YAHPEAUBFSF@@I_J@Z @ 0x180328F00 (-BFSFCallback@@YAHPEAUBFSF@@I_J@Z.c)
 *     ?DlgEnableOk@@YAXPEAUHWND__@@_J@Z @ 0x1803291BC (-DlgEnableOk@@YAXPEAUHWND__@@_J@Z.c)
 *     ?_BFSFGetIDListFromTreeItem@@YAPEAU_ITEMIDLIST_ABSOLUTE@@PEAUHWND__@@PEAU_TREEITEM@@@Z @ 0x180329CA8 (-_BFSFGetIDListFromTreeItem@@YAPEAU_ITEMIDLIST_ABSOLUTE@@PEAUHWND__@@PEAU_TREEITEM@@@Z.c)
 */

void __fastcall _BrowseOnCommand(struct BFSF *a1, int a2, HWND a3, int a4)
{
  int v5; // edx
  int v6; // edx
  HWND v7; // rcx
  HWND v8; // rcx
  INT_PTR v9; // rdx
  HWND v10; // rcx
  BOOL v11; // r14d
  struct _TREEITEM *v12; // rbx
  struct _ITEMIDLIST_ABSOLUTE *v13; // rax
  HWND v14; // rcx
  const WCHAR *v15; // rax
  bool v16; // zf
  unsigned __int64 v17; // rdx
  unsigned __int16 *v18; // rcx
  LPCWSTR v19; // rax
  void *v20; // r8
  _DWORD *v21; // rcx
  WCHAR String[4]; // [rsp+30h] [rbp-D0h] BYREF
  LPARAM lParam[2]; // [rsp+38h] [rbp-C8h] BYREF
  LPCWSTR lpString2[2]; // [rsp+48h] [rbp-B8h]
  __int128 v25; // [rsp+58h] [rbp-A8h]
  __int64 v26; // [rsp+68h] [rbp-98h]
  WCHAR String1[264]; // [rsp+70h] [rbp-90h] BYREF
  CHAR pszDst[272]; // [rsp+280h] [rbp+180h] BYREF
  WCHAR v29[264]; // [rsp+390h] [rbp+290h] BYREF
  char v30; // [rsp+5A0h] [rbp+4A0h] BYREF

  v5 = a2 - 1;
  if ( v5 )
  {
    v6 = v5 - 1;
    if ( v6 )
    {
      if ( v6 == 14146 && a4 == 768 )
      {
        v7 = (HWND)*((_QWORD *)a1 + 8);
        String[0] = 1;
        GetDlgItemTextW(v7, 14148, String, 4);
        DlgEnableOk(*((HWND *)a1 + 8), String[0]);
      }
      return;
    }
    v8 = (HWND)*((_QWORD *)a1 + 8);
    v9 = 0LL;
LABEL_22:
    EndDialog(v8, v9);
    return;
  }
  v10 = (HWND)*((_QWORD *)a1 + 9);
  v26 = 0LL;
  *(_OWORD *)lParam = 0LL;
  v11 = 1;
  *(_OWORD *)lpString2 = 0LL;
  v25 = 0LL;
  v12 = (struct _TREEITEM *)SendMessageW(v10, 0x110Au, 9uLL, 0LL);
  v13 = _BFSFGetIDListFromTreeItem(*((HWND *)a1 + 9), v12);
  v14 = (HWND)*((_QWORD *)a1 + 9);
  *((_QWORD *)a1 + 13) = v13;
  lParam[1] = (LPARAM)v12;
  v15 = (const WCHAR *)&v30;
  LODWORD(lParam[0]) = 3;
  v16 = *((_QWORD *)a1 + 2) == 0LL;
  LODWORD(v25) = 260;
  if ( !v16 )
    v15 = (const WCHAR *)*((_QWORD *)a1 + 2);
  lpString2[1] = v15;
  SendMessageW(v14, 0x113Eu, 0LL, (LPARAM)lParam);
  if ( (*((_BYTE *)a1 + 40) & 0x10) != 0 )
  {
    GetWindowTextW(*((HWND *)a1 + 10), v29, 260);
    SHExpandEnvironmentStringsW(v29, String1, 260LL);
    if ( lstrcmpiW(String1, lpString2[1]) )
    {
      *(_QWORD *)String = 0LL;
      if ( SHParseDisplayName(String1, 0LL, (LPITEMIDLIST *)String, 0, 0LL) < 0 )
      {
        if ( (*((_BYTE *)a1 + 40) & 0x20) != 0 )
        {
          ILFree(*((LPITEMIDLIST *)a1 + 13));
          v19 = lpString2[1];
          *((_QWORD *)a1 + 13) = 0LL;
          *v19 = 0;
          DWORD1(v25) = -1;
          if ( *((_DWORD *)a1 + 29) )
          {
            v20 = String1;
          }
          else
          {
            SHUnicodeToAnsi(String1, pszDst, 260);
            v20 = pszDst;
          }
          v11 = (unsigned int)BFSFCallback(a1, (unsigned int)(*((_DWORD *)a1 + 29) != 0) + 3, (__int64)v20) == 0;
        }
      }
      else
      {
        ILFree(*((LPITEMIDLIST *)a1 + 13));
        v17 = (int)v25;
        v18 = (unsigned __int16 *)lpString2[1];
        *((_QWORD *)a1 + 13) = *(_QWORD *)String;
        StringCchCopyW(v18, v17, String1);
        DWORD1(v25) = -1;
      }
    }
  }
  v21 = (_DWORD *)*((_QWORD *)a1 + 3);
  if ( v21 )
    *v21 = DWORD1(v25);
  if ( v11 )
  {
    v8 = (HWND)*((_QWORD *)a1 + 8);
    v9 = 1LL;
    goto LABEL_22;
  }
}
