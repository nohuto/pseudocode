/*
 * XREFs of ?_GetPrintOverlayXOffset@COperationStatusTileRateChart@@AEAAHXZ @ 0x1803F9F18
 * Callers:
 *     ?_OverlayWindowProcedure@COperationStatusTileRateChart@@AEAA_NPEAUHWND__@@I_K_JPEA_J@Z @ 0x1800403F8 (-_OverlayWindowProcedure@COperationStatusTileRateChart@@AEAA_NPEAUHWND__@@I_K_JPEA_J@Z.c)
 *     ?s_OverlayWindowProcedure@COperationStatusTileRateChart@@CA_JPEAUHWND__@@I_K_J@Z @ 0x180040570 (-s_OverlayWindowProcedure@COperationStatusTileRateChart@@CA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?SHLogicalToPhysicalDPI@@YAXPEAUHWND__@@PEAH1@Z @ 0x1800C82AC (-SHLogicalToPhysicalDPI@@YAXPEAUHWND__@@PEAH1@Z.c)
 *     ?DUI_GetElementExtent@@YA?AUtagSIZE@@PEAVElement@DirectUI@@@Z @ 0x180580B58 (-DUI_GetElementExtent@@YA-AUtagSIZE@@PEAVElement@DirectUI@@@Z.c)
 */

__int64 __fastcall COperationStatusTileRateChart::_GetPrintOverlayXOffset(DirectUI::Element **this)
{
  __int64 result; // rax
  DirectUI::Element *Parent; // rax
  DirectUI::Element *v4; // rax
  DirectUI::Element *v5; // rax
  struct DirectUI::Element *v6; // rax
  LONG cx; // eax
  HWND v8; // rcx
  LONG v9; // ebx
  HWND v10; // rcx
  int v11[6]; // [rsp+20h] [rbp-18h] BYREF

  result = 0LL;
  if ( *((_BYTE *)this + 32) )
  {
    if ( *((_BYTE *)this + 168) )
    {
      Parent = DirectUI::Element::GetParent(this[1]);
      v4 = DirectUI::Element::GetParent(Parent);
      v5 = DirectUI::Element::GetParent(v4);
      v6 = DirectUI::Element::GetParent(v5);
      cx = DUI_GetElementExtent(v6).cx;
      v8 = (HWND)this[3];
      v11[0] = 96;
      v9 = cx;
      SHLogicalToPhysicalDPI(v8, v11, 0LL);
      v10 = (HWND)this[3];
      v11[0] = (int)((double)(v9
                            - (int)((double)v11[0] / 96.0 * 395.0)
                            - ((double)v11[0] / 96.0 * 395.0 > (double)(int)((double)v11[0] / 96.0 * 395.0)))
                   / ((double)v11[0]
                    / 96.0)
                   + 0.5);
      SHLogicalToPhysicalDPI(v10, v11, 0LL);
      return -1 - (unsigned int)((v11[0] & 1) == 0) + v11[0];
    }
  }
  return result;
}
