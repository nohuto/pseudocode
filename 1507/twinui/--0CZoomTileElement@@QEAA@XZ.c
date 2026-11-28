/*
 * XREFs of ??0CZoomTileElement@@QEAA@XZ @ 0x180362480
 * Callers:
 *     ?CreateInstance@?$ClassInfo@VCZoomTileElement@@VElement@DirectUI@@V?$StandardCreator@VCZoomTileElement@@@3@@DirectUI@@UEAAJPEAVElement@2@PEAKPEAPEAV32@@Z @ 0x180362650 (-CreateInstance@-$ClassInfo@VCZoomTileElement@@VElement@DirectUI@@V-$StandardCreator@VCZoomTileE.c)
 * Callees:
 *     ?_InitializeStateVariables@CZoomTileElement@@AEAAX_N@Z @ 0x1803630E0 (-_InitializeStateVariables@CZoomTileElement@@AEAAX_N@Z.c)
 */

CZoomTileElement *__fastcall CZoomTileElement::CZoomTileElement(CZoomTileElement *this)
{
  DirectUI::Element::Element(this);
  *(_QWORD *)this = &CZoomTileElement::`vftable'{for `DirectUI::Element'};
  *((_QWORD *)this + 24) = &CZoomTileElement::`vftable'{for `IGridElement'};
  *((_QWORD *)this + 25) = &CZoomTileElement::`vftable'{for `ISupportTileActions'};
  *((_QWORD *)this + 26) = &CZoomTileElement::`vftable'{for `IBaseTileElement'};
  *((_QWORD *)this + 27) = &CZoomTileElement::`vftable'{for `ILayeredHighQualityLogoElement'};
  *((_QWORD *)this + 28) = &CZoomTileElement::`vftable'{for `IReusableElement'};
  *((_QWORD *)this + 29) = &CZoomTileElement::`vftable'{for `IZoomLogoContainerElement'};
  *((_QWORD *)this + 30) = 0LL;
  *((_QWORD *)this + 31) = 0LL;
  *((_QWORD *)this + 34) = 0LL;
  *((_QWORD *)this + 35) = 0LL;
  *((_QWORD *)this + 36) = 0LL;
  *((_QWORD *)this + 37) = 0LL;
  *((_QWORD *)this + 38) = 0LL;
  *((_QWORD *)this + 42) = 0LL;
  *((_DWORD *)this + 86) = 0;
  *((_QWORD *)this + 44) = this;
  *((_WORD *)this + 180) = 0;
  *((_QWORD *)this + 46) = 0LL;
  CZoomTileElement::_InitializeStateVariables(this, 1);
  return this;
}
