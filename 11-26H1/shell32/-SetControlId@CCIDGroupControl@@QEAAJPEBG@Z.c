/*
 * XREFs of ?SetControlId@CCIDGroupControl@@QEAAJPEBG@Z @ 0x1801CAE18
 * Callers:
 *     ?_CreateControls@CSaveControlsModuleInner@@AEAAJXZ @ 0x180167E7C (-_CreateControls@CSaveControlsModuleInner@@AEAAJXZ.c)
 * Callees:
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z @ 0x180075F94 (--$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z.c)
 */

__int64 __fastcall CCIDGroupControl::SetControlId(LPVOID *this, const unsigned __int16 *a2)
{
  _QWORD *v2; // rbx
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 result; // rax

  v2 = this + 28;
  CoTaskMemFree(this[28]);
  result = 0LL;
  *v2 = 0LL;
  if ( a2 )
    return _AllocString<CTCoAllocPolicy>(v5, v4, a2, v2);
  return result;
}
