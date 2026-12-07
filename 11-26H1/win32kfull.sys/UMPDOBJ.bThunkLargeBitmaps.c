/*
 * XREFs of ?bThunkLargeBitmaps@UMPDOBJ@@QEAAHPEAU_SURFOBJ@@00PEAPEAX11111PEAH22222PEAK@Z
 * Callers:
 *     ?UMPDDrvAlphaBlend@@YAHPEAU_SURFOBJ@@0PEAU_CLIPOBJ@@PEAU_XLATEOBJ@@PEAU_RECTL@@3PEAU_BLENDOBJ@@@Z
 *     ?UMPDDrvBitBlt@@YAHPEAU_SURFOBJ@@00PEAU_CLIPOBJ@@PEAU_XLATEOBJ@@PEAU_RECTL@@PEAU_POINTL@@4PEAU_BRUSHOBJ@@4K@Z
 *     ?UMPDDrvCopyBits@@YAHPEAU_SURFOBJ@@0PEAU_CLIPOBJ@@PEAU_XLATEOBJ@@PEAU_RECTL@@PEAU_POINTL@@@Z
 *     ?UMPDDrvPlgBlt@@YAHPEAU_SURFOBJ@@00PEAU_CLIPOBJ@@PEAU_XLATEOBJ@@PEAUtagCOLORADJUSTMENT@@PEAU_POINTL@@PEAU_POINTFIX@@PEAU_RECTL@@4K@Z
 *     ?UMPDDrvRealizeBrush@@YAHPEAU_BRUSHOBJ@@PEAU_SURFOBJ@@11PEAU_XLATEOBJ@@K@Z
 *     ?UMPDDrvStretchBlt@@YAHPEAU_SURFOBJ@@00PEAU_CLIPOBJ@@PEAU_XLATEOBJ@@PEAUtagCOLORADJUSTMENT@@PEAU_POINTL@@PEAU_RECTL@@54K@Z
 *     ?UMPDDrvStretchBltROP@@YAHPEAU_SURFOBJ@@00PEAU_CLIPOBJ@@PEAU_XLATEOBJ@@PEAUtagCOLORADJUSTMENT@@PEAU_POINTL@@PEAU_RECTL@@54KPEAU_BRUSHOBJ@@K@Z
 *     ?UMPDDrvTransparentBlt@@YAHPEAU_SURFOBJ@@0PEAU_CLIPOBJ@@PEAU_XLATEOBJ@@PEAU_RECTL@@3KI@Z
 * Callees:
 *     ?bDeleteLargeBitmaps@UMPDOBJ@@QEAAHPEAU_SURFOBJ@@00@Z
 *     ?bThunkLargeBitmap@UMPDOBJ@@QEAAHPEAU_SURFOBJ@@PEAPEAX1PEAH2PEAK@Z
 *     Feature_3674973499__private_IsEnabledDeviceUsageNoInline
 */

__int64 __fastcall UMPDOBJ::bThunkLargeBitmaps(
        UMPDOBJ *this,
        struct _SURFOBJ *a2,
        struct _SURFOBJ *a3,
        struct _SURFOBJ *a4,
        void **a5,
        void **a6,
        void **a7,
        void **a8,
        void **a9,
        void **a10,
        int *a11,
        int *a12,
        int *a13,
        int *a14,
        int *a15,
        int *a16,
        unsigned int *a17)
{
  struct _SURFOBJ *v17; // rsi
  struct _SURFOBJ *v18; // rbx
  struct _SURFOBJ *v19; // rbp
  unsigned int v22; // edi

  v17 = a4;
  v18 = a3;
  v19 = a2;
  if ( !a2 && !a3 && !a4 )
  {
    return 1LL;
  }
  v22 = UMPDOBJ::bThunkLargeBitmap(this, a2, a5, a6, a11, a12, a17);
  if ( v22 )
  {
    v22 = UMPDOBJ::bThunkLargeBitmap(this, v18, a7, a8, a13, a14, a17);
    if ( v22 )
    {
      v22 = UMPDOBJ::bThunkLargeBitmap(this, v17, a9, a10, a15, a16, a17);
    }
  }
  if ( !(unsigned int)Feature_3674973499__private_IsEnabledDeviceUsageNoInline() && !v22 )
  {
    if ( !a16 || !*a16 )
    {
      v17 = 0LL;
    }
    if ( !a14 || !*a14 )
    {
      v18 = 0LL;
    }
    if ( !a12 || !*a12 )
    {
      v19 = 0LL;
    }
    UMPDOBJ::bDeleteLargeBitmaps(this, v19, v18, v17);
  }
  return v22;
}
