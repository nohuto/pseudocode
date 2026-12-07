/*
 * XREFs of ?SetLabelId@CCIDGroupControl@@QEAAJPEBG@Z
 * Callers:
 *     ?_CreateControls@CAppControlsModuleInner@@AEAAJXZ
 *     ?_CreateControls@CSaveControlsModuleInner@@AEAAJXZ
 *     ?SetLabelColor@CCIDGroupControl@@AEAAXXZ
 * Callees:
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z
 *     ?DUI_SetDescendentElementText@@YAJPEAVElement@DirectUI@@PEBG1PEAUHINSTANCE__@@@Z
 */

__int64 __fastcall CCIDGroupControl::SetLabelId(LPVOID *this, const unsigned __int16 *a2)
{
  const unsigned __int16 **v2; // rbx
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 result; // rax
  HINSTANCE v8; // r9
  const unsigned __int16 *v9; // r8

  v2 = (const unsigned __int16 **)(this + 27);
  CoTaskMemFree(this[27]);
  result = 0LL;
  *v2 = 0LL;
  if ( a2 )
  {
    result = _AllocString<CTCoAllocPolicy>(v6, v5, a2, v2);
    v9 = (const unsigned __int16 *)this[29];
    if ( v9 )
    {
      return DUI_SetDescendentElementText((struct DirectUI::Element *)this, *v2, v9, v8);
    }
  }
  return result;
}
