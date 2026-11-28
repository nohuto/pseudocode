/*
 * XREFs of ?GetSqmableNames@AppResolverCacheHelpers@@YAJPEBVCCacheShortcut@@PEBXPEAPEAG2@Z @ 0x1805A15DC
 * Callers:
 *     ?GetSqmableNamesForAppID@CAppResolver@@UEAAJPEBGPEAPEAG1@Z @ 0x1800123B0 (-GetSqmableNamesForAppID@CAppResolver@@UEAAJPEBGPEAPEAG1@Z.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18004AC50 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 */

__int64 __fastcall AppResolverCacheHelpers::GetSqmableNames(
        AppResolverCacheHelpers *this,
        const struct CCacheShortcut *a2,
        char **a3,
        char **a4)
{
  int v8; // edi
  char *v9; // r15
  const WCHAR *v10; // r8
  unsigned __int64 v11; // rbx
  unsigned __int64 v12; // r9
  __int64 v13; // rdx
  __int64 v14; // rcx
  const WCHAR *v15; // r8
  const WCHAR *v16; // rcx
  const WCHAR *FileNameW; // rdi
  int v18; // eax
  __int64 v19; // rbx
  const WCHAR *v20; // r8
  unsigned __int64 v21; // r9
  const WCHAR *ExtensionW; // rsi
  __int64 bIgnoreCase; // [rsp+20h] [rbp-38h]
  __int64 bIgnoreCasea; // [rsp+20h] [rbp-38h]

  *a3 = 0LL;
  *a4 = 0LL;
  v8 = -2147467259;
  if ( (*((_BYTE *)this + 76) & 4) == 0 )
  {
    if ( *((_DWORD *)this + 13) == -1 || !(const struct CCacheShortcut *)((char *)a2 + *((unsigned int *)this + 13)) )
    {
      if ( *((_DWORD *)this + 10) == -1 )
        return (unsigned int)v8;
      v20 = (const WCHAR *)((char *)a2 + *((unsigned int *)this + 10));
      v19 = -1LL;
      do
        ++v19;
      while ( v20[v19] );
      goto LABEL_45;
    }
    if ( *((_DWORD *)this + 13) == -1 )
      v16 = 0LL;
    else
      v16 = (const WCHAR *)((char *)a2 + *((unsigned int *)this + 13));
    FileNameW = PathFindFileNameW(v16);
    v18 = *((_DWORD *)this + 19);
    if ( (v18 & 8) != 0 )
    {
      v19 = -1LL;
      do
        ++v19;
      while ( FileNameW[v19] );
LABEL_31:
      v20 = FileNameW;
LABEL_45:
      v21 = v19;
      return (unsigned int)_AllocStringWorker<CTCoAllocPolicy>((__int64)this, (__int64)a2, v20, v21, bIgnoreCase, a4);
    }
    if ( (v18 & 0x2000) != 0 )
    {
      v21 = 6LL;
      v20 = L"folder";
    }
    else
    {
      v19 = -1LL;
      ExtensionW = PathFindExtensionW(FileNameW);
      if ( CompareStringOrdinal(ExtensionW, -1, L".exe", -1, 1) == 2
        || CompareStringOrdinal(ExtensionW, -1, L".msc", -1, 1) == 2 )
      {
        do
          ++v19;
        while ( FileNameW[v19] );
        goto LABEL_31;
      }
      if ( *ExtensionW )
      {
        do
          ++v19;
        while ( ExtensionW[v19] );
        v20 = ExtensionW;
        goto LABEL_45;
      }
      v21 = 17LL;
      v20 = L"unknown file type";
    }
    return (unsigned int)_AllocStringWorker<CTCoAllocPolicy>((__int64)this, (__int64)a2, v20, v21, bIgnoreCase, a4);
  }
  if ( *((_DWORD *)this + 5) != -1 )
  {
    v9 = (char *)a2 + *((unsigned int *)this + 5);
    if ( v9 )
    {
      if ( *((_DWORD *)v9 + 21) != -1 && (v10 = (const WCHAR *)((char *)a2 + *((unsigned int *)v9 + 21))) != 0LL && *v10 )
      {
        v11 = -1LL;
        v12 = -1LL;
        do
          ++v12;
        while ( v10[v12] );
      }
      else
      {
        if ( *((_DWORD *)this + 11) == -1 )
          v10 = 0LL;
        else
          v10 = (const WCHAR *)((char *)a2 + *((unsigned int *)this + 11));
        v11 = -1LL;
        v12 = -1LL;
        do
          ++v12;
        while ( v10[v12] );
      }
      v8 = _AllocStringWorker<CTCoAllocPolicy>((__int64)this, (__int64)a2, v10, v12, bIgnoreCase, a4);
      if ( v8 >= 0
        && *((_DWORD *)v9 + 19) != -1
        && (const struct CCacheShortcut *)((char *)a2 + *((unsigned int *)v9 + 19)) )
      {
        if ( *((_DWORD *)v9 + 19) == -1 )
          v15 = 0LL;
        else
          v15 = (const WCHAR *)((char *)a2 + *((unsigned int *)v9 + 19));
        do
          ++v11;
        while ( v15[v11] );
        _AllocStringWorker<CTCoAllocPolicy>(v14, v13, v15, v11, bIgnoreCasea, a3);
      }
    }
  }
  return (unsigned int)v8;
}
