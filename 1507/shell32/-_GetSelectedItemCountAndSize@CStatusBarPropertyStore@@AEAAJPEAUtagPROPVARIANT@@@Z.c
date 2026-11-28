/*
 * XREFs of ?_GetSelectedItemCountAndSize@CStatusBarPropertyStore@@AEAAJPEAUtagPROPVARIANT@@@Z @ 0x18002178C
 * Callers:
 *     ?GetValue@CStatusBarPropertyStore@@UEAAJAEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z @ 0x180021960 (-GetValue@CStatusBarPropertyStore@@UEAAJAEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z.c)
 * Callees:
 *     ?_FormatStatusBarCountAndSize@CStatusBarPropertyStore@@AEAAJIIAEBUtagPROPVARIANT@@PEAU2@@Z @ 0x1800217F0 (-_FormatStatusBarCountAndSize@CStatusBarPropertyStore@@AEAAJIIAEBUtagPROPVARIANT@@PEAU2@@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_GetSelectionSize@CStatusBarPropertyStore@@AEAAJPEAUtagPROPVARIANT@@@Z @ 0x1803E7468 (-_GetSelectionSize@CStatusBarPropertyStore@@AEAAJPEAUtagPROPVARIANT@@@Z.c)
 */

__int64 __fastcall CStatusBarPropertyStore::_GetSelectedItemCountAndSize(
        CStatusBarPropertyStore *this,
        struct tagPROPVARIANT *a2)
{
  int v2; // edi
  unsigned int v5; // esi
  bool v7; // zf
  CStatusBarPropertyStore *v8; // rcx
  PROPVARIANT pvar; // [rsp+30h] [rbp-38h] BYREF

  v2 = 0;
  *(_QWORD *)&a2->vt = 0LL;
  a2->hVal.QuadPart = 0LL;
  a2->bstrblobVal.pData = 0LL;
  v5 = -2147467259;
  if ( *((_DWORD *)this + 14) )
  {
    v7 = *((_DWORD *)this + 14) == 1;
    memset(&pvar, 0, sizeof(pvar));
    LOBYTE(v2) = !v7;
    CStatusBarPropertyStore::_GetSelectionSize(this, &pvar);
    v5 = CStatusBarPropertyStore::_FormatStatusBarCountAndSize(v8, v2 + 38210, *((_DWORD *)this + 14), &pvar, a2);
    PropVariantClear(&pvar);
  }
  return v5;
}
