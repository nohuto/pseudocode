/*
 * XREFs of ?bThunkLargeBitmap@UMPDOBJ@@QEAAHPEAU_SURFOBJ@@PEAPEAX1PEAH2PEAK@Z
 * Callers:
 *     ?bThunkLargeBitmaps@UMPDOBJ@@QEAAHPEAU_SURFOBJ@@00PEAPEAX11111PEAH22222PEAK@Z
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
 *     ?UMPDDrvQueryDeviceSupport@@YAHPEAU_SURFOBJ@@PEAU_XLATEOBJ@@PEAU_XFORMOBJ@@KKPEAXK3@Z
 *     ?UMPDDrvQueryPerBandInfo@@YAKPEAU_SURFOBJ@@PEAU_PERBANDINFO@@@Z
 *     ?UMPDDrvSendPage@@YAHPEAU_SURFOBJ@@@Z
 *     ?UMPDDrvStartBanding@@YAHPEAU_SURFOBJ@@PEAU_POINTL@@@Z
 *     ?UMPDDrvStartDoc@@YAHPEAU_SURFOBJ@@PEAGK@Z
 *     ?UMPDDrvStartPage@@YAHPEAU_SURFOBJ@@@Z
 *     ?UMPDDrvStrokeAndFillPath@@YAHPEAU_SURFOBJ@@PEAU_PATHOBJ@@PEAU_CLIPOBJ@@PEAU_XFORMOBJ@@PEAU_BRUSHOBJ@@PEAU_LINEATTRS@@4PEAU_POINTL@@KK@Z
 *     ?UMPDDrvStrokePath@@YAHPEAU_SURFOBJ@@PEAU_PATHOBJ@@PEAU_CLIPOBJ@@PEAU_XFORMOBJ@@PEAU_BRUSHOBJ@@PEAU_POINTL@@PEAU_LINEATTRS@@K@Z
 *     ?UMPDDrvTextOut@@YAHPEAU_SURFOBJ@@PEAU_STROBJ@@PEAU_FONTOBJ@@PEAU_CLIPOBJ@@PEAU_RECTL@@4PEAU_BRUSHOBJ@@5PEAU_POINTL@@K@Z
 * Callees:
 *     ?bSendLargeBitmap@UMPDOBJ@@QEAAHPEAU_SURFOBJ@@PEAH@Z
 *     ?ulGetMaxSize@UMPDOBJ@@QEBAKXZ
 *     Feature_3674973499__private_IsEnabledDeviceUsageNoInline
 */

__int64 __fastcall UMPDOBJ::bThunkLargeBitmap(
        UMPDOBJ *this,
        struct _SURFOBJ *a2,
        void **a3,
        void **a4,
        int *a5,
        int *a6,
        unsigned int *a7)
{
  unsigned int v9; // esi
  BOOL v10; // edi
  PVOID pvBits; // r15
  PVOID pvScan0; // r12
  int v13; // ebp
  unsigned int MaxSize; // r8d
  UMPDOBJ *v15; // r9
  unsigned int v16; // r14d
  ULONG cjBits; // ecx
  unsigned int v18; // edx

  v9 = 1;
  if ( !a2 || !a2->pvBits )
  {
    return v9;
  }
  v10 = 0;
  if ( !a2->iType )
  {
    v10 = SLOBYTE(a2->fjBitmap) < 0;
  }
  pvBits = 0LL;
  pvScan0 = 0LL;
  v13 = !v10;
  if ( (unsigned int)Feature_3674973499__private_IsEnabledDeviceUsageNoInline() )
  {
    pvBits = a2->pvBits;
    pvScan0 = a2->pvScan0;
  }
  else
  {
    *a5 = v13;
    *a3 = a2->pvBits;
    *a4 = a2->pvScan0;
  }
  MaxSize = UMPDOBJ::ulGetMaxSize(this);
  v16 = *a7 + 80;
  if ( *a7 < 0xFFFFFFB0 )
  {
    if ( !a2->pvBits )
    {
      goto LABEL_17;
    }
    cjBits = a2->cjBits;
    if ( cjBits + 7 >= cjBits )
    {
      v18 = (cjBits + 7) & 0xFFFFFFF8;
      if ( v18 + v16 >= v18 )
      {
        if ( v18 + v16 <= MaxSize || v10 )
        {
          v16 += v18;
        }
        else
        {
          v9 = UMPDOBJ::bSendLargeBitmap(v15, a2, a6);
          if ( !v9 )
          {
            return v9;
          }
        }
LABEL_17:
        *a7 = v16;
        if ( (unsigned int)Feature_3674973499__private_IsEnabledDeviceUsageNoInline() )
        {
          *a5 = v13;
          *a3 = pvBits;
          *a4 = pvScan0;
        }
        return v9;
      }
    }
  }
  return 0LL;
}
