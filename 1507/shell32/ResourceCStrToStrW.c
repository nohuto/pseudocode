/*
 * XREFs of ResourceCStrToStrW @ 0x18001FF28
 * Callers:
 *     ShellConstructMessageStringW @ 0x18001FEA0 (ShellConstructMessageStringW.c)
 *     ?_BFSFSetOkText@@YAXPEAUBFSF@@PEBG@Z @ 0x18025AC0C (-_BFSFSetOkText@@YAXPEAUBFSF@@PEBG@Z.c)
 *     ?_BrowseForFolderOnBFSFInitDlg@@YAHPEAUHWND__@@0_J@Z @ 0x18025B220 (-_BrowseForFolderOnBFSFInitDlg@@YAHPEAUHWND__@@0_J@Z.c)
 *     ?_OnInitDialog@CBrowseForFolder@@AEAAJPEAUHWND__@@@Z @ 0x18025C6CC (-_OnInitDialog@CBrowseForFolder@@AEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     StringCchCopyW @ 0x1800AAA78 (StringCchCopyW.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

PWSTR __fastcall ResourceCStrToStrW(HINSTANCE a1, const WCHAR *a2)
{
  wchar_t *v2; // rbx
  int v3; // eax
  size_t v4; // rdi
  wchar_t *v5; // rax
  WCHAR Buffer[520]; // [rsp+20h] [rbp-428h] BYREF

  v2 = 0LL;
  if ( a2 )
  {
    if ( ((unsigned __int64)a2 & 0xFFFFFFFFFFFF0000uLL) != 0 )
    {
      return StrDupW(a2);
    }
    else
    {
      v3 = LoadStringW(a1, (unsigned __int16)a2, Buffer, 514) + 1;
      if ( v3 > 0 )
      {
        v4 = v3;
        v5 = (wchar_t *)LocalAlloc(0x40u, 2LL * v3);
        v2 = v5;
        if ( v5 )
        {
          if ( StringCchCopyW(v5, v4, Buffer) < 0 )
          {
            LocalFree(v2);
            return 0LL;
          }
        }
      }
    }
  }
  return v2;
}
