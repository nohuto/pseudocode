/*
 * XREFs of DownLevelLangIDToLanguageName @ 0x180203848
 * Callers:
 *     LookupLangID @ 0x180203170 (LookupLangID.c)
 * Callees:
 *     ?StringCchCopyNW@@YAJPEAG_KPEBG1@Z @ 0x18002CFF4 (-StringCchCopyNW@@YAJPEAG_KPEBG1@Z.c)
 */

__int64 __fastcall DownLevelLangIDToLanguageName(__int16 a1, unsigned __int16 *a2)
{
  void *v3; // rax
  size_t *v4; // r8
  __int64 v5; // rbx
  DWORD v6; // ecx
  __int16 v8; // [rsp+40h] [rbp+8h] BYREF

  v8 = a1;
  if ( a2
    && (v3 = bsearch(&v8, &unk_180308650, 0x19CuLL, 0x18uLL, (_CoreCrtNonSecureSearchSortCompareFunction)CompareLangIDs)) != 0LL )
  {
    v4 = (size_t *)*((_QWORD *)v3 + 1);
    v5 = -1LL;
    do
      ++v5;
    while ( *((_WORD *)v4 + v5) );
    if ( (int)StringCchCopyNW(a2, 0x55uLL, v4, v5 + 1) >= 0 )
      return (unsigned int)(v5 + 1);
    v6 = 122;
  }
  else
  {
    v6 = 87;
  }
  SetLastError(v6);
  return 0LL;
}
