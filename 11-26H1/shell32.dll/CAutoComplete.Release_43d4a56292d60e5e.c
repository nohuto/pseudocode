/*
 * XREFs of ?Release@CAutoComplete@@UEAAKXZ
 * Callers:
 *     ?_DropDownWndProc@CAutoComplete@@IEAA_JI_K_J@Z
 *     ?_SeeWhatsEnabled@CAutoComplete@@IEAAXXZ
 *     ?Cleanup@CAutoComplete@@IEAAXXZ
 *     ?Release@CAutoComplete@@W7EAAKXZ
 *     ?Release@CAutoComplete@@WBA@EAAKXZ
 *     ?Release@CAutoComplete@@WBI@EAAKXZ
 *     ?Release@CAutoComplete@@WCA@EAAKXZ
 *     ?Release@CAutoComplete@@WCI@EAAKXZ
 *     ?Release@CAutoComplete@@WDI@EAAKXZ
 *     CAutoComplete_CreateInstance
 * Callees:
 *     ??_GCAutoComplete@@MEAAPEAXI@Z
 */

__int64 __fastcall CAutoComplete::Release(CAutoComplete *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 16);
  if ( !v1 && this )
  {
    CAutoComplete::`scalar deleting destructor'(this, 1);
  }
  return v1;
}
