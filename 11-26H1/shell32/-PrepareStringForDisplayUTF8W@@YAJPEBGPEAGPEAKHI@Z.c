/*
 * XREFs of ?PrepareStringForDisplayUTF8W@@YAJPEBGPEAGPEAKHI@Z @ 0x1805329AC
 * Callers:
 *     ?_GetNextItem@CACLHistory@@IEAAJPEAPEAGPEAU_FILETIME@@@Z @ 0x1801749E8 (-_GetNextItem@CACLHistory@@IEAAJPEAPEAGPEAU_FILETIME@@@Z.c)
 *     ?PrepareURLForDisplayUTF8W@@YAJPEBGPEAGPEAKH@Z @ 0x180532B20 (-PrepareURLForDisplayUTF8W@@YAJPEBGPEAGPEAKH@Z.c)
 * Callees:
 *     SHCleanupUrlForDisplay @ 0x1800A5BEC (SHCleanupUrlForDisplay.c)
 *     ?IsTextUTF8@@YAHPEBGK@Z @ 0x1801DA674 (-IsTextUTF8@@YAHPEBGK@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

__int64 __fastcall PrepareStringForDisplayUTF8W(WCHAR *a1, unsigned __int16 *a2, unsigned int *a3, int a4)
{
  DWORD v7; // r14d
  HRESULT v8; // ebp
  DWORD v9; // eax
  _BYTE *v10; // rdi
  unsigned __int16 *v12; // rcx
  _BYTE *v13; // r8
  char v14; // dl
  unsigned int v15; // eax
  _BYTE v16[2096]; // [rsp+20h] [rbp-868h] BYREF

  if ( !a1 || !a2 )
  {
    if ( a3 )
      *a3 = 0;
    return 2147500037LL;
  }
  if ( !a3 )
    return 2147500037LL;
  v7 = *a3;
  v8 = UrlUnescapeW(a1, a2, a3, 0);
  if ( v8 >= 0 )
  {
    if ( a4 && (unsigned int)IsTextUTF8(a2, v7) )
    {
      v9 = 2084;
      if ( *a3 <= 0x824 )
      {
        v10 = v16;
      }
      else
      {
        v10 = LocalAlloc(0x40u, *a3 + 1);
        if ( !v10 )
        {
          *a3 = 0;
          return 2147942414LL;
        }
        v9 = *a3;
      }
      v12 = a2;
      v13 = v10;
      while ( 1 )
      {
        v14 = *(_BYTE *)v12;
        if ( !*(_BYTE *)v12 && !*((_BYTE *)v12 + 1) )
          break;
        if ( v9 <= 1 )
          break;
        if ( v14 )
        {
          *v13++ = v14;
          --v9;
        }
        v12 = (unsigned __int16 *)((char *)v12 + 1);
      }
      *v13 = 0;
      v15 = SHAnsiToUnicodeCP(65001LL, v10, a2, v7);
      if ( v15 )
      {
        v8 = 0;
        *a3 = v15;
      }
      if ( v10 != v16 )
        LocalFree(v10);
    }
    else
    {
      v8 = 0;
    }
    SHCleanupUrlForDisplay(a2, v7);
  }
  return (unsigned int)v8;
}
