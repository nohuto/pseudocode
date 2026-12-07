/*
 * XREFs of ?PrepareStringForDisplayUTF8W@@YAJPEBGPEAGPEAKHI@Z
 * Callers:
 *     ?_GetNextItem@CACLHistory@@IEAAJPEAPEAGPEAU_FILETIME@@@Z
 *     ?PrepareURLForDisplayUTF8W@@YAJPEBGPEAGPEAKH@Z
 * Callees:
 *     ?IsTextUTF8@@YAHPEBGK@Z
 *     __security_check_cookie
 *     SHCleanupUrlForDisplay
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
    {
      *a3 = 0;
    }
    return 2147500037LL;
  }
  if ( !a3 )
  {
    return 2147500037LL;
  }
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
        {
          break;
        }
        if ( v9 <= 1 )
        {
          break;
        }
        if ( v14 )
        {
          *v13++ = v14;
          --v9;
        }
        v12 = (unsigned __int16 *)((char *)v12 + 1);
      }
      *v13 = 0;
      v15 = SHAnsiToUnicodeCP(65001LL, (__int64)v10, (__int64)a2, v7);
      if ( v15 )
      {
        v8 = 0;
        *a3 = v15;
      }
      if ( v10 != v16 )
      {
        LocalFree(v10);
      }
    }
    else
    {
      v8 = 0;
    }
    SHCleanupUrlForDisplay(a2, v7);
  }
  return (unsigned int)v8;
}
