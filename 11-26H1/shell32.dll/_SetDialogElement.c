/*
 * XREFs of ?_SetDialogElement@@YAJPEAVElement@DirectUI@@PEBG1@Z
 * Callers:
 *     ?OnInitDialog@CManageLibraryDialog@@MEAA_J_K_J@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall _SetDialogElement(
        struct DirectUI::Element *Descendent,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3)
{
  unsigned int v5; // edi
  unsigned __int16 v6; // ax

  v5 = -2147023728;
  if ( a2 )
  {
    v6 = StrToID((__int64)a2);
    Descendent = (struct DirectUI::Element *)DirectUI::Element::FindDescendent((__int64)Descendent, v6);
  }
  if ( Descendent )
  {
    DirectUI::Element::SetContentString((__int64)Descendent, (__int64)a3);
    DirectUI::Element::SetAccName((__int64)Descendent, (__int64)a3);
    return 0;
  }
  return v5;
}
