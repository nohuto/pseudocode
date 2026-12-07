/*
 * XREFs of ?_SetCacheName@CLocalCopyHelper@@IEAAJXZ
 * Callers:
 *     ?_InitCacheEntry@CLocalCopyHelper@@IEAAJXZ
 * Callees:
 *     ??$_AllocStringWorker@VCTLocalAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z
 */

__int64 __fastcall CLocalCopyHelper::_SetCacheName(CLocalCopyHelper *this, __int64 a2)
{
  __int64 v2; // rax
  __int64 v4; // rcx
  __int64 v5; // rsi
  int v6; // edi
  BOOL IsW; // eax
  const WCHAR *v8; // rcx
  LPWSTR ExtensionW; // rax

  v2 = -1LL;
  v4 = *((_QWORD *)this + 5);
  do
  {
    ++v2;
  }
  while ( *(_WORD *)(v4 + 2 * v2) );
  v5 = v2 + 6;
  v6 = _AllocStringWorker<CTLocalAllocPolicy>(v4, a2, L"temp:", v2 + 6, 1LL, (_QWORD *)this + 6);
  if ( v6 >= 0 )
  {
    StringCchCatW(*((unsigned __int16 **)this + 6), v5, *((unsigned __int16 **)this + 5));
    IsW = UrlIsW(*((PCWSTR *)this + 5), URLIS_URL);
    v8 = (const WCHAR *)*((_QWORD *)this + 5);
    if ( IsW )
    {
      v8 = StrRChrW(v8, 0LL, 0x2Fu);
    }
    if ( v8 )
    {
      ExtensionW = PathFindExtensionW(v8);
      *((_QWORD *)this + 7) = ExtensionW;
      if ( *ExtensionW )
      {
        *((_QWORD *)this + 7) = ExtensionW + 1;
      }
    }
  }
  return (unsigned int)v6;
}
