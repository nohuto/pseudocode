/*
 * XREFs of ?GetApplicationId@CApplicationTileInformation@@UEAAJPEAPEAG@Z @ 0x180025180
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureAppUserModelId@CApplicationTileInformation@@AEAAJXZ @ 0x1800253D4 (-_EnsureAppUserModelId@CApplicationTileInformation@@AEAAJXZ.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18004AC50 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 */

__int64 __fastcall CApplicationTileInformation::GetApplicationId(
        CApplicationTileInformation *this,
        unsigned __int16 **a2)
{
  __int64 result; // rax
  int v4; // edx
  int v5; // ecx
  __int64 v6; // r8
  __int64 v7; // r9

  *a2 = 0LL;
  result = CApplicationTileInformation::_EnsureAppUserModelId(this);
  if ( (int)result >= 0 )
  {
    v6 = *((_QWORD *)this + 7);
    v7 = -1LL;
    do
      ++v7;
    while ( *(_WORD *)(v6 + 2 * v7) );
    return _AllocStringWorker<CTCoAllocPolicy>(v5, v4, v6, v7);
  }
  return result;
}
