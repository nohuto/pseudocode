/*
 * XREFs of PathMapLocalToUNC @ 0x18050BC68
 * Callers:
 *     MapLocalToNetworkItem @ 0x18050BB7C (MapLocalToNetworkItem.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18004AC50 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18006C2B0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall PathMapLocalToUNC(unsigned __int16 *a1, char **a2)
{
  HRESULT v4; // ebx
  int v5; // eax
  __int64 v6; // rdx
  __int64 v7; // rcx
  unsigned __int64 v8; // r9
  __int64 v10; // [rsp+20h] [rbp-468h]
  _BYTE v11[16]; // [rsp+30h] [rbp-458h] BYREF
  WCHAR String[264]; // [rsp+40h] [rbp-448h] BYREF
  WCHAR pszPath[264]; // [rsp+250h] [rbp-238h] BYREF

  *a2 = 0LL;
  v4 = -2147467259;
  if ( !PathIsNetworkPathW(a1) && (int)StringCchCopyW((char *)pszPath, 260LL, (char *)a1) >= 0 )
  {
    while ( !(unsigned int)GetNetResourceFromLocalPathW(pszPath, String, 260LL, v11)
         || *(_WORD *)&v11[2 * lstrlenW(String) + 14] == 36 )
    {
      if ( !PathRemoveFileSpecW(pszPath) )
        return (unsigned int)v4;
    }
    v5 = lstrlenW(pszPath);
    v4 = PathCchAppend(String, 0x104uLL, &a1[v5]);
    if ( v4 >= 0 )
    {
      v8 = -1LL;
      do
        ++v8;
      while ( String[v8] );
      return (unsigned int)_AllocStringWorker<CTCoAllocPolicy>(v7, v6, String, v8, v10, a2);
    }
  }
  return (unsigned int)v4;
}
