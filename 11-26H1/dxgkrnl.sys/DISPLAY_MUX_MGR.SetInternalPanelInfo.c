/*
 * XREFs of ?SetInternalPanelInfo@DISPLAY_MUX_MGR@@QEAA_NPEAU_DXGK_DISPLAYMUX_SET_INTERNAL_PANEL_INFO@@@Z
 * Callers:
 *     DpiMdmProcessAdapterBrightness
 * Callees:
 *     <none>
 */

bool __fastcall DISPLAY_MUX_MGR::SetInternalPanelInfo(
        DISPLAY_MUX_MGR *this,
        struct _DXGK_DISPLAYMUX_SET_INTERNAL_PANEL_INFO *a2)
{
  bool result; // al

  if ( *((_BYTE *)this + 148) )
  {
    return 0;
  }
  *(_OWORD *)((char *)this + 149) = *(_OWORD *)a2;
  *(_OWORD *)((char *)this + 165) = *((_OWORD *)a2 + 1);
  *(_OWORD *)((char *)this + 181) = *((_OWORD *)a2 + 2);
  *(_OWORD *)((char *)this + 197) = *((_OWORD *)a2 + 3);
  *(_OWORD *)((char *)this + 213) = *((_OWORD *)a2 + 4);
  *(_OWORD *)((char *)this + 229) = *((_OWORD *)a2 + 5);
  *(_OWORD *)((char *)this + 245) = *((_OWORD *)a2 + 6);
  *(_OWORD *)((char *)this + 261) = *((_OWORD *)a2 + 7);
  *(_OWORD *)((char *)this + 277) = *((_OWORD *)a2 + 8);
  *(_OWORD *)((char *)this + 293) = *((_OWORD *)a2 + 9);
  *(_OWORD *)((char *)this + 309) = *((_OWORD *)a2 + 10);
  *(_OWORD *)((char *)this + 325) = *((_OWORD *)a2 + 11);
  *(_OWORD *)((char *)this + 341) = *((_OWORD *)a2 + 12);
  *((_BYTE *)this + 357) = *((_BYTE *)a2 + 208);
  result = 1;
  *((_BYTE *)this + 148) = 1;
  return result;
}
