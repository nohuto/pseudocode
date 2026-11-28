/*
 * XREFs of ?PathFromLongPath@@YAJPEAGI0@Z @ 0x1803F87EC
 * Callers:
 *     ?GetPathForItem@CFSFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAGK@Z @ 0x1803F6550 (-GetPathForItem@CFSFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAGK@Z.c)
 *     ?_GetPathForItemName@CFSFolder@@IEAAJPEBGPEAGI@Z @ 0x1804023B0 (-_GetPathForItemName@CFSFolder@@IEAAJPEBGPEAGI@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18006C2B0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall PathFromLongPath(unsigned __int16 *a1, unsigned int a2, char *a3)
{
  DWORD v3; // esi
  size_t v6; // r12
  BOOL v7; // r15d
  int v8; // eax
  unsigned __int16 *v9; // r8
  HRESULT v10; // ebx
  LPWSTR FileNameW; // rax
  const WCHAR *v12; // r14
  DWORD ShortPathNameW; // eax
  DWORD v14; // eax
  PCWSTR ppszServer; // [rsp+20h] [rbp-48h] BYREF

  v3 = a2;
  if ( a2 >= 0x104 )
    v3 = 260;
  if ( PathIsUNCEx((PCWSTR)a3, &ppszServer) )
  {
    v6 = v3;
    v7 = (__int64)(((char *)ppszServer - a3) & 0xFFFFFFFFFFFFFFFEuLL) > 4;
    v8 = PathCchCombine(a1, v3, L"\\\\", ppszServer);
  }
  else
  {
    if ( !wcsncmp((const wchar_t *)a3, L"\\\\?\\", 4uLL)
      && (v9 = (unsigned __int16 *)(a3 + 8), *((_WORD *)a3 + 4))
      && *((_WORD *)a3 + 5) == 58 )
    {
      v7 = 1;
    }
    else
    {
      v7 = 0;
      v9 = (unsigned __int16 *)a3;
    }
    v6 = v3;
    v8 = StringCchCopyW((char *)a1, v3, (char *)v9);
  }
  v10 = v8;
  if ( v8 >= 0 )
    goto LABEL_19;
  FileNameW = PathFindFileNameW((LPCWSTR)a3);
  v12 = FileNameW;
  if ( FileNameW > (LPWSTR)a3 )
  {
    *(FileNameW - 1) = 0;
    v10 = -2147024785;
    ShortPathNameW = GetShortPathNameW((LPCWSTR)a3, a1, v3);
    if ( !ShortPathNameW || ShortPathNameW > v3 )
      return (unsigned int)v10;
    v10 = PathCchAppend(a1, v6, v12);
    if ( v10 < 0 )
    {
      *((_WORD *)v12 - 1) = 92;
      v14 = GetShortPathNameW((LPCWSTR)a3, a1, v3);
      if ( !v14 || v14 >= v3 )
        return (unsigned int)-2147024785;
      v10 = 0;
    }
LABEL_19:
    if ( v7 )
      return (unsigned int)PathCchStripPrefix(a1, v6);
    return (unsigned int)v10;
  }
  return 2147500037LL;
}
