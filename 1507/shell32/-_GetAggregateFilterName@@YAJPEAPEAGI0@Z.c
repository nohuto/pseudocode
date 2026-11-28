/*
 * XREFs of ?_GetAggregateFilterName@@YAJPEAPEAGI0@Z @ 0x1802B4A88
 * Callers:
 *     ?_GetOrFilterName@CFilterControl@@AEAAJPEAV?$CDPA@UIFilterCondition@@V?$CTContainer_PolicyUnOwned@UIFilterCondition@@@@@@PEAPEAG@Z @ 0x1802B50D8 (-_GetOrFilterName@CFilterControl@@AEAAJPEAV-$CDPA@UIFilterCondition@@V-$CTContainer_PolicyUnOwne.c)
 * Callees:
 *     ??$_AllocArray@GVCTCoAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z @ 0x18005252C (--$_AllocArray@GVCTCoAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18006C2B0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     SHFormatMessageArg @ 0x1805162BC (SHFormatMessageArg.c)
 */

__int64 __fastcall _GetAggregateFilterName(char **a1, unsigned int a2, char **a3)
{
  __int64 v4; // rbp
  HINSTANCE v6; // rcx
  int v7; // ebx
  unsigned int v8; // esi
  unsigned int v9; // edi
  void *v10; // rcx
  int v11; // r15d
  char *v12; // rdi
  int v13; // eax
  LPVOID pv; // [rsp+40h] [rbp-268h] BYREF
  WCHAR Buffer[264]; // [rsp+50h] [rbp-258h] BYREF

  v4 = a2;
  v6 = g_hinst;
  *a3 = 0LL;
  if ( !LoadStringW(v6, 0x8550u, Buffer, 260) )
    return (unsigned int)-2147467259;
  v7 = 0;
  v8 = 1;
  v9 = 0;
  v11 = lstrlenW(Buffer);
  while ( v9 < (unsigned int)v4 )
  {
    v10 = (void *)(lstrlenW((LPCWSTR)a1[v9]) + v8);
    if ( (unsigned int)v10 < v8 )
      goto LABEL_8;
    v8 = (unsigned int)v10;
    v7 = 0;
    if ( v9 )
    {
      if ( (int)v10 + v11 < (unsigned int)v10 )
      {
LABEL_8:
        v7 = -2147024362;
        v8 = -1;
        goto LABEL_9;
      }
      v8 = (_DWORD)v10 + v11;
    }
LABEL_9:
    ++v9;
    if ( v7 < 0 )
      break;
  }
  if ( v7 >= 0 )
  {
    v7 = _AllocArray<unsigned short,CTCoAllocPolicy>(v10, 1u, v8, &pv);
    if ( v7 >= 0 )
    {
      v12 = (char *)pv;
      if ( (_DWORD)v4 )
      {
        do
        {
          if ( *(_WORD *)v12 )
            v13 = SHFormatMessageArg(1024, (unsigned int)Buffer, 0, 0, (__int64)v12);
          else
            v13 = StringCchCopyW(v12, v8, *a1);
          ++a1;
          v7 = v13;
          --v4;
        }
        while ( v4 );
      }
      if ( v7 >= 0 )
      {
        *a3 = v12;
        v12 = 0LL;
      }
      CoTaskMemFree(v12);
    }
  }
  return (unsigned int)v7;
}
