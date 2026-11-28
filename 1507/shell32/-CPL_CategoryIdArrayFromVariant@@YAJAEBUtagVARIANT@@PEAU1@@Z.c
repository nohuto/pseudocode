/*
 * XREFs of ?CPL_CategoryIdArrayFromVariant@@YAJAEBUtagVARIANT@@PEAU1@@Z @ 0x18010690C
 * Callers:
 *     SHELL32_CPL_CategoryIdArrayFromVariant @ 0x180106900 (SHELL32_CPL_CategoryIdArrayFromVariant.c)
 *     ?GetDetailsEx@CControlPanelFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z @ 0x18010B090 (-GetDetailsEx@CControlPanelFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@.c)
 * Callees:
 *     ?ExtractAppletCategories@@YAJAEBUtagVARIANT@@PEAJIPEAI@Z @ 0x18010698C (-ExtractAppletCategories@@YAJAEBUtagVARIANT@@PEAJIPEAI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     memset_0 @ 0x180165936 (memset_0.c)
 */

HRESULT __fastcall CPL_CategoryIdArrayFromVariant(const struct tagVARIANT *a1, VARIANT *pvar)
{
  unsigned int v4; // r8d
  HRESULT result; // eax
  ULONG cElems; // [rsp+20h] [rbp-48h] BYREF
  LONG prgn; // [rsp+28h] [rbp-40h] BYREF
  _BYTE v8[44]; // [rsp+2Ch] [rbp-3Ch] BYREF

  prgn = 0;
  memset_0(v8, 0, sizeof(v8));
  result = ExtractAppletCategories(a1, &prgn, v4, &cElems);
  if ( result >= 0 )
    return InitVariantFromInt32Array(&prgn, cElems, pvar);
  return result;
}
