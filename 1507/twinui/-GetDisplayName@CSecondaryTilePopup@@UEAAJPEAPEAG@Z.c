/*
 * XREFs of ?GetDisplayName@CSecondaryTilePopup@@UEAAJPEAPEAG@Z @ 0x1804E6B20
 * Callers:
 *     <none>
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800514C8 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 */

__int64 __fastcall CSecondaryTilePopup::GetDisplayName(CSecondaryTilePopup *this, unsigned __int16 **a2)
{
  const unsigned __int16 *v2; // r8
  __int64 result; // rax
  unsigned __int64 v4; // r9
  __int64 v5; // [rsp+20h] [rbp-18h]

  *a2 = 0LL;
  v2 = (const unsigned __int16 *)*((_QWORD *)this + 3);
  result = 1LL;
  if ( v2 )
  {
    v4 = -1LL;
    do
      ++v4;
    while ( v2[v4] );
    return _AllocStringWorker<CTCoAllocPolicy>((__int64)this, (__int64)a2, v2, v4, v5, a2);
  }
  return result;
}
