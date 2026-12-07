/*
 * XREFs of ?vAccumulate@XDCOBJ@@QEAAXAEAVERECTL@@@Z
 * Callers:
 *     ??$NtGdiExtFloodFillImpl@$0A@@@YAHPEAUHDC__@@HHKI@Z
 *     ?bBitBlt@BLTRECORD@@QEAAHAEAVPROXYDCOBJ@1@0K@Z
 *     ?bRotate@BLTRECORD@@QEAAHAEAVPROXYDCOBJ@1@0KE@Z
 *     ?bStretch@BLTRECORD@@QEAAHAEAVXDCOBJ@@AEAVPROXYDCOBJ@1@KE@Z
 *     ?EPATHOBJ_bStrokeAndOrFill@@YAHPEAVEPATHOBJ@@AEAVXDCOBJ@@PEAU_LINEATTRS@@PEAVEXFORMOBJ@@K@Z
 *     ?ExtTextOutRect@@YA?AV?$ReturnValueTracer@H@@AEAVXDCOBJ@@PEAUtagRECT@@@Z
 *     ?GrepBitBltImpl@@YAHAEAVXDCOBJ@@HHHHAEAVOPTAPIDCOBJ@@HHKKK@Z
 *     ?GrepInvertRgn@@YAHAEAVXDCOBJ@@PEAUHRGN__@@@Z
 *     ?GrepMaskBlt@@YAHAEAVXDCOBJ@@HHHHAEAVOPTAPIDCOBJ@@HHPEAUHBITMAP__@@HHKK@Z
 *     ?GrepMaskBltDevLocked@@YAHAEAVXDCOBJ@@HHHHAEAVOPTAPIDCOBJ@@HHHHKKAEAVDEVLOCKBLTOBJ@@AEAVBLTRECORD@@PEAVSURFACE@@@Z
 *     ?GrepPlgBlt@@YAHAEAVXDCOBJ@@PEAUtagPOINT@@0HHHHPEAUHBITMAP__@@HHK@Z
 *     ?GrepRectangle@@YAHAEAVXDCOBJ@@HHHH@Z
 *     ?GrepStretchBlt@@YAHAEAVXDCOBJ@@HHHHAEAVOPTAPIDCOBJ@@HHHHKKK@Z
 *     ?GrepTransparentBlt@@YAHAEAVXDCOBJ@@HHHH0HHHHK@Z
 *     ?GreStretchDIBitsInternalImpl@@YAHPEAUHDC__@@HHHHHHHHAEAV?$umptr_r@E@@PEAUtagBITMAPINFO@@KKIPEAX@Z
 *     ?NtGdiFlushUserBatchInternal@@YAXPEAX@Z
 *     DxgkEngAccumD3DPresentBounds
 *     GreFillRgn
 *     GreFrameRgn
 *     NtGdiUpdateColors
 * Callees:
 *     <none>
 */

void __fastcall XDCOBJ::vAccumulate(XDCOBJ *this, struct ERECTL *a2)
{
  _DWORD *v2; // r8
  int v3; // eax
  int v4; // eax
  int v5; // eax
  _DWORD *v6; // rcx
  int v7; // eax
  int v8; // eax
  int v9; // eax

  v2 = *(_DWORD **)this;
  if ( (*(_DWORD *)(*(_QWORD *)this + 36LL) & 0x20) != 0 )
  {
    if ( *(_DWORD *)a2 < v2[266] )
    {
      v2[266] = *(_DWORD *)a2;
    }
    v3 = *((_DWORD *)a2 + 1);
    if ( v3 < v2[267] )
    {
      v2[267] = v3;
    }
    v4 = *((_DWORD *)a2 + 2);
    if ( v4 > v2[268] )
    {
      v2[268] = v4;
    }
    v5 = *((_DWORD *)a2 + 3);
    if ( v5 > v2[269] )
    {
      v2[269] = v5;
    }
  }
  v6 = *(_DWORD **)this;
  if ( (v6[9] & 0x80u) != 0 )
  {
    if ( *(_DWORD *)a2 < v6[274] )
    {
      v6[274] = *(_DWORD *)a2;
    }
    v7 = *((_DWORD *)a2 + 1);
    if ( v7 < v6[275] )
    {
      v6[275] = v7;
    }
    v8 = *((_DWORD *)a2 + 2);
    if ( v8 > v6[276] )
    {
      v6[276] = v8;
    }
    v9 = *((_DWORD *)a2 + 3);
    if ( v9 > v6[277] )
    {
      v6[277] = v9;
    }
  }
}
