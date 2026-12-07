/*
 * XREFs of ResourceCStrToStrW
 * Callers:
 *     ?_BFSFSetOkText@@YAXPEAUBFSF@@PEBG@Z
 *     ?_BrowseForFolderOnBFSFInitDlg@@YAHPEAUHWND__@@0_J@Z
 *     ?_OnInitDialog@CBrowseForFolder@@AEAAJPEAUHWND__@@@Z
 * Callees:
 *     __security_check_cookie
 */

PWSTR __fastcall ResourceCStrToStrW(HINSTANCE a1, const WCHAR *a2)
{
  void *v2; // rbx
  int v3; // esi
  __int64 v4; // rdi
  _WORD *v5; // rax
  __int64 v6; // rcx
  WCHAR *v7; // rdx
  _WORD *v8; // rcx
  WCHAR Buffer[520]; // [rsp+20h] [rbp-438h] BYREF

  v2 = 0LL;
  if ( a2 )
  {
    if ( (unsigned __int64)a2 >= 0x10000 )
    {
      return StrDupW(a2);
    }
    else
    {
      v3 = LoadStringW(a1, (unsigned __int16)a2, Buffer, 514) + 1;
      if ( v3 > 0 )
      {
        v4 = v3;
        v5 = LocalAlloc(0x40u, 2LL * v3);
        v2 = v5;
        if ( v5 )
        {
          v6 = 2147483646LL;
          v7 = Buffer;
          do
          {
            if ( !v6 )
            {
              break;
            }
            if ( !*v7 )
            {
              break;
            }
            *v5++ = *v7++;
            --v6;
            --v4;
          }
          while ( v4 );
          v8 = v5 - 1;
          if ( v4 )
          {
            v8 = v5;
          }
          *v8 = 0;
          if ( !v4 )
          {
            LocalFree(v2);
            return 0LL;
          }
        }
      }
    }
  }
  return (PWSTR)v2;
}
