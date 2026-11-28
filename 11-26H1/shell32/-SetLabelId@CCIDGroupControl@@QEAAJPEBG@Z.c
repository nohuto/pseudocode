/*
 * XREFs of ?SetLabelId@CCIDGroupControl@@QEAAJPEBG@Z @ 0x18015C708
 * Callers:
 *     ?_CreateControls@CSaveControlsModuleInner@@AEAAJXZ @ 0x180167E7C (-_CreateControls@CSaveControlsModuleInner@@AEAAJXZ.c)
 *     ?_CreateControls@CAppControlsModuleInner@@AEAAJXZ @ 0x18016834C (-_CreateControls@CAppControlsModuleInner@@AEAAJXZ.c)
 *     ?SetLabelColor@CCIDGroupControl@@AEAAXXZ @ 0x1801DC5D8 (-SetLabelColor@CCIDGroupControl@@AEAAXXZ.c)
 * Callees:
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z @ 0x180075F94 (--$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z.c)
 *     ?DUI_SetDescendentElementText@@YAJPEAVElement@DirectUI@@PEBG1PEAUHINSTANCE__@@@Z @ 0x18015C77C (-DUI_SetDescendentElementText@@YAJPEAVElement@DirectUI@@PEBG1PEAUHINSTANCE__@@@Z.c)
 */

int __fastcall CCIDGroupControl::SetLabelId(LPVOID *this, const unsigned __int16 *a2)
{
  const unsigned __int16 **v2; // rbx
  __int64 v5; // rdx
  __int64 v6; // rcx
  int result; // eax
  HINSTANCE v8; // r9
  const unsigned __int16 *v9; // r8

  v2 = (const unsigned __int16 **)(this + 27);
  CoTaskMemFree(this[27]);
  result = 0;
  *v2 = 0LL;
  if ( a2 )
  {
    result = _AllocString<CTCoAllocPolicy>(v6, v5, a2, v2);
    v9 = (const unsigned __int16 *)this[29];
    if ( v9 )
      return DUI_SetDescendentElementText((struct DirectUI::Element *)this, *v2, v9, v8);
  }
  return result;
}
