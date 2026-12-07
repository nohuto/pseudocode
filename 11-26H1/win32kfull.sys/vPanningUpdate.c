/*
 * XREFs of ?vPanningUpdate@@YAXPEAU_PANDEV@@PEAU_RECTL@@PEAU_CLIPOBJ@@@Z
 * Callers:
 *     ?PanAlphaBlend@@YAHPEAU_SURFOBJ@@0PEAU_CLIPOBJ@@PEAU_XLATEOBJ@@PEAU_RECTL@@3PEAU_BLENDOBJ@@@Z
 *     ?PanBitBlt@@YAHPEAU_SURFOBJ@@00PEAU_CLIPOBJ@@PEAU_XLATEOBJ@@PEAU_RECTL@@PEAU_POINTL@@4PEAU_BRUSHOBJ@@4K@Z
 *     ?PanGradientFill@@YAHPEAU_SURFOBJ@@PEAU_CLIPOBJ@@PEAU_XLATEOBJ@@PEAU_TRIVERTEX@@KPEAXKPEAU_RECTL@@PEAU_POINTL@@K@Z
 *     ?PanMovePointer@@YAXPEAU_SURFOBJ@@JJPEAU_RECTL@@@Z
 *     ?PanStretchBlt@@YAHPEAU_SURFOBJ@@00PEAU_CLIPOBJ@@PEAU_XLATEOBJ@@PEAUtagCOLORADJUSTMENT@@PEAU_POINTL@@PEAU_RECTL@@54K@Z
 *     ?PanStrokeAndFillPath@@YAHPEAU_SURFOBJ@@PEAU_PATHOBJ@@PEAU_CLIPOBJ@@PEAU_XFORMOBJ@@PEAU_BRUSHOBJ@@PEAU_LINEATTRS@@4PEAU_POINTL@@KK@Z
 *     ?PanStrokePath@@YAHPEAU_SURFOBJ@@PEAU_PATHOBJ@@PEAU_CLIPOBJ@@PEAU_XFORMOBJ@@PEAU_BRUSHOBJ@@PEAU_POINTL@@PEAU_LINEATTRS@@K@Z
 *     ?PanTextOut@@YAHPEAU_SURFOBJ@@PEAU_STROBJ@@PEAU_FONTOBJ@@PEAU_CLIPOBJ@@PEAU_RECTL@@4PEAU_BRUSHOBJ@@5PEAU_POINTL@@K@Z
 *     ?PanTransparentBlt@@YAHPEAU_SURFOBJ@@0PEAU_CLIPOBJ@@PEAU_XLATEOBJ@@PEAU_RECTL@@3KK@Z
 * Callees:
 *     ?vUnLock@PANDEVLOCK@@QEAAXXZ
 *     __security_check_cookie
 */

void __fastcall vPanningUpdate(struct _PANDEV *a1, __m128i *a2, struct _CLIPOBJ *a3)
{
  int left; // edx
  LONG v6; // ecx
  LONG v7; // r9d
  LONG top; // eax
  LONG right; // eax
  LONG v10; // ecx
  LONG bottom; // eax
  __int64 v12; // r9
  __int64 v13; // [rsp+20h] [rbp-40h] BYREF
  __int64 v14; // [rsp+28h] [rbp-38h] BYREF
  __int64 v15; // [rsp+30h] [rbp-30h] BYREF
  HSEMAPHORE v16; // [rsp+38h] [rbp-28h] BYREF
  __m128i v17; // [rsp+40h] [rbp-20h] BYREF

  v17 = 0LL;
  if ( a3 && a3->iDComplexity )
  {
    left = a2->m128i_i32[0];
    v6 = a2->m128i_i32[1];
    v7 = a2->m128i_i32[2];
    if ( a3->rclBounds.left > left )
    {
      left = a3->rclBounds.left;
    }
    top = a3->rclBounds.top;
    v17.m128i_i32[0] = left;
    if ( top > v6 )
    {
      v6 = top;
    }
    right = a3->rclBounds.right;
    v17.m128i_i32[1] = v6;
    v10 = a2->m128i_i32[3];
    if ( right < v7 )
    {
      v7 = right;
    }
    bottom = a3->rclBounds.bottom;
    v17.m128i_i32[2] = v7;
    if ( bottom < v10 )
    {
      v10 = bottom;
    }
    v17.m128i_i32[3] = v10;
  }
  else
  {
    v7 = a2->m128i_i32[2];
    v17 = *a2;
    left = _mm_cvtsi128_si32(v17);
  }
  if ( left < v7 && v17.m128i_i32[1] < v17.m128i_i32[3] )
  {
    v16 = (HSEMAPHORE)*((_QWORD *)a1 + 14);
    EngAcquireSemaphore(v16);
    v14 = *((_QWORD *)a1 + 12);
    v13 = *((_QWORD *)a1 + 11);
    v15 = *((_QWORD *)a1 + 10);
    RGNOBJ::vSet((__int64)&v14, (__int64)&v17);
    LOBYTE(v12) = 14;
    if ( !(unsigned int)RGNOBJ::bMerge((__int64)&v13, (__int64)&v15, (__int64)&v14, v12) )
    {
      RGNOBJ::vSet((__int64)&v13);
    }
    *((_QWORD *)a1 + 11) = v15;
    *((_QWORD *)a1 + 10) = v13;
    *((_DWORD *)a1 + 26) = 1;
    PANDEVLOCK::vUnLock(&v16);
  }
}
