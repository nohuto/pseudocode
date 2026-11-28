/*
 * XREFs of ?_SetDialogElement@@YAJPEAVElement@DirectUI@@PEBG1@Z @ 0x1803EE2C4
 * Callers:
 *     ?OnInitDialog@CManageLibraryDialog@@MEAA_J_K_J@Z @ 0x1803EDB60 (-OnInitDialog@CManageLibraryDialog@@MEAA_J_K_J@Z.c)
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
    v6 = StrToID(a2, a2);
    Descendent = DirectUI::Element::FindDescendent(Descendent, v6);
  }
  if ( Descendent )
  {
    DirectUI::Element::SetContentString(Descendent, a3);
    DirectUI::Element::SetAccName(Descendent, a3);
    return 0;
  }
  return v5;
}
