/*
 * XREFs of ?pso@UMPDOBJ@@AEAAHPEAU_DDIOBJMAP@@PEAPEAU_SURFOBJ@@H@Z
 * Callers:
 *     ?Dereference@UMPDOBJ@@QEAAXXZ
 *     ?UMPDDrvAlphaBlend@@YAHPEAU_SURFOBJ@@0PEAU_CLIPOBJ@@PEAU_XLATEOBJ@@PEAU_RECTL@@3PEAU_BLENDOBJ@@@Z
 *     ?UMPDDrvBitBlt@@YAHPEAU_SURFOBJ@@00PEAU_CLIPOBJ@@PEAU_XLATEOBJ@@PEAU_RECTL@@PEAU_POINTL@@4PEAU_BRUSHOBJ@@4K@Z
 *     ?UMPDDrvCopyBits@@YAHPEAU_SURFOBJ@@0PEAU_CLIPOBJ@@PEAU_XLATEOBJ@@PEAU_RECTL@@PEAU_POINTL@@@Z
 *     ?UMPDDrvDrawEscape@@YAKPEAU_SURFOBJ@@KPEAU_CLIPOBJ@@PEAU_RECTL@@KPEAX@Z
 *     ?UMPDDrvEndDoc@@YAHPEAU_SURFOBJ@@K@Z
 *     ?UMPDDrvEscape@@YAKPEAU_SURFOBJ@@KKPEAXK1@Z
 *     ?UMPDDrvFillPath@@YAHPEAU_SURFOBJ@@PEAU_PATHOBJ@@PEAU_CLIPOBJ@@PEAU_BRUSHOBJ@@PEAU_POINTL@@KK@Z
 *     ?UMPDDrvFontManagement@@YAKPEAU_SURFOBJ@@PEAU_FONTOBJ@@KKPEAXK2@Z
 *     ?UMPDDrvGradientFill@@YAHPEAU_SURFOBJ@@PEAU_CLIPOBJ@@PEAU_XLATEOBJ@@PEAU_TRIVERTEX@@KPEAXKPEAU_RECTL@@PEAU_POINTL@@K@Z
 *     ?UMPDDrvIcmCheckBitmapBits@@YAHPEAUDHPDEV__@@PEAXPEAU_SURFOBJ@@PEAE@Z
 *     ?UMPDDrvLineTo@@YAHPEAU_SURFOBJ@@PEAU_CLIPOBJ@@PEAU_BRUSHOBJ@@JJJJPEAU_RECTL@@K@Z
 *     ?UMPDDrvNextBand@@YAHPEAU_SURFOBJ@@PEAU_POINTL@@@Z
 *     ?UMPDDrvPaint@@YAHPEAU_SURFOBJ@@PEAU_CLIPOBJ@@PEAU_BRUSHOBJ@@PEAU_POINTL@@K@Z
 *     ?UMPDDrvPlgBlt@@YAHPEAU_SURFOBJ@@00PEAU_CLIPOBJ@@PEAU_XLATEOBJ@@PEAUtagCOLORADJUSTMENT@@PEAU_POINTL@@PEAU_POINTFIX@@PEAU_RECTL@@4K@Z
 *     ?UMPDDrvQueryDeviceSupport@@YAHPEAU_SURFOBJ@@PEAU_XLATEOBJ@@PEAU_XFORMOBJ@@KKPEAXK3@Z
 *     ?UMPDDrvQueryPerBandInfo@@YAKPEAU_SURFOBJ@@PEAU_PERBANDINFO@@@Z
 *     ?UMPDDrvRealizeBrush@@YAHPEAU_BRUSHOBJ@@PEAU_SURFOBJ@@11PEAU_XLATEOBJ@@K@Z
 *     ?UMPDDrvSendPage@@YAHPEAU_SURFOBJ@@@Z
 *     ?UMPDDrvStartBanding@@YAHPEAU_SURFOBJ@@PEAU_POINTL@@@Z
 *     ?UMPDDrvStartDoc@@YAHPEAU_SURFOBJ@@PEAGK@Z
 *     ?UMPDDrvStartPage@@YAHPEAU_SURFOBJ@@@Z
 *     ?UMPDDrvStretchBlt@@YAHPEAU_SURFOBJ@@00PEAU_CLIPOBJ@@PEAU_XLATEOBJ@@PEAUtagCOLORADJUSTMENT@@PEAU_POINTL@@PEAU_RECTL@@54K@Z
 *     ?UMPDDrvStretchBltROP@@YAHPEAU_SURFOBJ@@00PEAU_CLIPOBJ@@PEAU_XLATEOBJ@@PEAUtagCOLORADJUSTMENT@@PEAU_POINTL@@PEAU_RECTL@@54KPEAU_BRUSHOBJ@@K@Z
 *     ?UMPDDrvStrokeAndFillPath@@YAHPEAU_SURFOBJ@@PEAU_PATHOBJ@@PEAU_CLIPOBJ@@PEAU_XFORMOBJ@@PEAU_BRUSHOBJ@@PEAU_LINEATTRS@@4PEAU_POINTL@@KK@Z
 *     ?UMPDDrvStrokePath@@YAHPEAU_SURFOBJ@@PEAU_PATHOBJ@@PEAU_CLIPOBJ@@PEAU_XFORMOBJ@@PEAU_BRUSHOBJ@@PEAU_POINTL@@PEAU_LINEATTRS@@K@Z
 *     ?UMPDDrvTextOut@@YAHPEAU_SURFOBJ@@PEAU_STROBJ@@PEAU_FONTOBJ@@PEAU_CLIPOBJ@@PEAU_RECTL@@4PEAU_BRUSHOBJ@@5PEAU_POINTL@@K@Z
 *     ?UMPDDrvTransparentBlt@@YAHPEAU_SURFOBJ@@0PEAU_CLIPOBJ@@PEAU_XLATEOBJ@@PEAU_RECTL@@3KI@Z
 * Callees:
 *     ??0SURFREF@@QEAA@PEAVSURFACE@@@Z
 *     ??1SFMALTLOGICALSURFACEREF@@QEAA@XZ
 *     ?bNeedThunk@UMPDOBJ@@QEBAHPEAX@Z
 *     ?ThunkDDIOBJ@UMPDOBJ@@AEAAHPEAU_DDIOBJMAP@@PEAPEAXKPEAX@Z
 *     ?ThunkMemBlock@UMPDOBJ@@QEAAHPEAPEAXK@Z
 *     ?vServer@UMPDOBJ@@QEAAXPEAX@Z
 *     __security_check_cookie
 */

__int64 __fastcall UMPDOBJ::pso(UMPDOBJ *this, struct _DDIOBJMAP *a2, struct _SURFOBJ **a3, int a4)
{
  void **v4; // rbx
  UMPDOBJ *v9; // rcx
  __int16 v10; // r9
  char v11; // r15
  char *v12; // rdi
  _QWORD *v13; // rax
  struct Gre::Base::SESSION_GLOBALS *v15; // rax
  Gre::Base *v16; // rcx
  struct Gre::Base::SESSION_GLOBALS *v17; // rax
  __int128 v18; // [rsp+30h] [rbp-69h] BYREF
  __int128 v19; // [rsp+40h] [rbp-59h]
  __int128 v20; // [rsp+50h] [rbp-49h]
  __int128 v21; // [rsp+60h] [rbp-39h]
  __int128 v22; // [rsp+70h] [rbp-29h]
  _BYTE v23[32]; // [rsp+80h] [rbp-19h] BYREF
  __int64 v24; // [rsp+A0h] [rbp+7h]
  _BYTE v25[12]; // [rsp+A8h] [rbp+Fh] BYREF

  v4 = (void **)*a3;
  if ( !*a3 )
  {
    if ( *((_BYTE *)this + 440) && *(_QWORD *)a2 )
    {
      v15 = Gre::Base::Globals(this);
      DEC_SHARE_REF_CNT((__int64)v15, *(_QWORD *)a2 - 24LL);
      *(_QWORD *)a2 = 0LL;
    }
    return 1LL;
  }
  if ( (bool)GrepIsEngineVa(*v4) )
  {
    *(_DWORD *)v25 = 43882360;
    *(_QWORD *)&v25[4] = 1LL;
    RtlLogUnexpectedCodepath((__int64)v25);
    return 0LL;
  }
  UMPDOBJ::vServer(v9, v4);
  v10 = *((_WORD *)v4 + 38);
  if ( v10 || (v11 = 1, *((char *)v4 + 78) >= 0) )
  {
    v11 = 0;
  }
  v12 = (char *)v4[6];
  *(_QWORD *)v25 = v12;
  if ( v12 && !v10 && (unsigned int)UMPDOBJ::bNeedThunk(this, v12) && (!*((_BYTE *)this + 440) || !a4) && !v11 )
  {
    if ( !(unsigned int)UMPDOBJ::ThunkMemBlock(this, (void **)v25, *((_DWORD *)v4 + 10)) )
    {
      return 0LL;
    }
    v12 = *(char **)v25;
  }
  v18 = *(_OWORD *)v4;
  v19 = *((_OWORD *)v4 + 1);
  v20 = *((_OWORD *)v4 + 2);
  v21 = *((_OWORD *)v4 + 3);
  v22 = *((_OWORD *)v4 + 4);
  v13 = v4[3];
  if ( v13 )
  {
    *((_QWORD *)&v19 + 1) = v13[2];
  }
  if ( v12 != v4[6] )
  {
    *(_QWORD *)&v21 = v12;
    *((_QWORD *)&v21 + 1) = &v12[(_BYTE *)v4[7] - (_BYTE *)v4[6]];
  }
  if ( (unsigned int)UMPDOBJ::ThunkDDIOBJ(this, a2, (void **)a3, 0x50u, &v18) )
  {
    if ( v12 != v4[6] )
    {
      if ( !*((_BYTE *)this + 440) )
      {
        return 1LL;
      }
      v4[6] = v12;
      v4[7] = (void *)*((_QWORD *)&v21 + 1);
    }
    if ( *((_BYTE *)this + 440) )
    {
      SURFREF::SURFREF((SURFREF *)v23, (struct SURFACE *)(v4 - 3));
      v17 = Gre::Base::Globals(v16);
      INC_SHARE_REF_CNT((__int64)v17, v24);
      *(_WORD *)(v24 + 14) |= 0x10u;
      SFMALTLOGICALSURFACEREF::~SFMALTLOGICALSURFACEREF((SFMALTLOGICALSURFACEREF *)v23);
    }
    return 1LL;
  }
  return 0LL;
}
