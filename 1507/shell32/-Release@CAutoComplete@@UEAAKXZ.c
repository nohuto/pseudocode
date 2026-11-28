/*
 * XREFs of ?Release@CAutoComplete@@UEAAKXZ @ 0x180101DD0
 * Callers:
 *     CAutoComplete_CreateInstance @ 0x1800FE920 (CAutoComplete_CreateInstance.c)
 *     ?_DropDownWndProc@CAutoComplete@@IEAA_JI_K_J@Z @ 0x1800FF288 (-_DropDownWndProc@CAutoComplete@@IEAA_JI_K_J@Z.c)
 *     ?Cleanup@CAutoComplete@@IEAAXXZ @ 0x18010163C (-Cleanup@CAutoComplete@@IEAAXXZ.c)
 *     ?_SeeWhatsEnabled@CAutoComplete@@IEAAXXZ @ 0x1801017C0 (-_SeeWhatsEnabled@CAutoComplete@@IEAAXXZ.c)
 *     ?Release@CAutoComplete@@W7EAAKXZ @ 0x18016C180 (-Release@CAutoComplete@@W7EAAKXZ.c)
 *     ?Release@CAutoComplete@@WBA@EAAKXZ @ 0x18016C190 (-Release@CAutoComplete@@WBA@EAAKXZ.c)
 *     ?Release@CAutoComplete@@WBI@EAAKXZ @ 0x18016C1A0 (-Release@CAutoComplete@@WBI@EAAKXZ.c)
 *     ?Release@CAutoComplete@@WCA@EAAKXZ @ 0x18016C1B0 (-Release@CAutoComplete@@WCA@EAAKXZ.c)
 *     ?Release@CAutoComplete@@WDA@EAAKXZ @ 0x18016C1C0 (-Release@CAutoComplete@@WDA@EAAKXZ.c)
 * Callees:
 *     ??_GCAutoComplete@@MEAAPEAXI@Z @ 0x180101CA4 (--_GCAutoComplete@@MEAAPEAXI@Z.c)
 */

__int64 __fastcall CAutoComplete::Release(CAutoComplete *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 14);
  if ( !v1 && this )
    CAutoComplete::`scalar deleting destructor'(this, 1);
  return v1;
}
