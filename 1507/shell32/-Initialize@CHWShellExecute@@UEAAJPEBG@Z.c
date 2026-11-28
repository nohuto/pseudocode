/*
 * XREFs of ?Initialize@CHWShellExecute@@UEAAJPEBG@Z @ 0x18030CEA0
 * Callers:
 *     <none>
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18004AC50 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 */

__int64 __fastcall CHWShellExecute::Initialize(CHWShellExecute *this, const unsigned __int16 *a2)
{
  char **v2; // rcx
  unsigned __int64 v3; // r9
  __int64 v5; // [rsp+20h] [rbp-18h]

  if ( !a2 )
    return 2147942487LL;
  v2 = (char **)((char *)this + 16);
  v3 = -1LL;
  do
    ++v3;
  while ( a2[v3] );
  return _AllocStringWorker<CTCoAllocPolicy>((__int64)v2, (__int64)a2, a2, v3, v5, v2);
}
