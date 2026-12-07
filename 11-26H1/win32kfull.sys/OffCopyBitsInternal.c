/*
 * XREFs of ?OffCopyBitsInternal@@YAHP6AHPEAU_SURFOBJ@@0PEAU_CLIPOBJ@@PEAU_XLATEOBJ@@PEAU_RECTL@@PEAU_POINTL@@@Z40401234@Z
 * Callers:
 *     ?bBitBltFromScreen@@YAHPEAU_SURFOBJ@@00PEAU_CLIPOBJ@@PEAU_XLATEOBJ@@PEAU_RECTL@@PEAU_POINTL@@4PEAU_BRUSHOBJ@@4K@Z
 *     ?bBitBltScreenToScreen@@YAHPEAU_SURFOBJ@@0PEAU_CLIPOBJ@@PEAU_XLATEOBJ@@PEAU_RECTL@@PEAU_POINTL@@4PEAU_BRUSHOBJ@@4K@Z
 *     ?bSpCreateShape@@YAHPEAVSPRITE@@PEAU_POINTL@@PEAU_SURFOBJ@@PEAU_XLATEOBJ@@PEAU_RECTL@@PEAVPALETTE@@KK4@Z
 *     ?MulUpdateColors@@YAHPEAU_SURFOBJ@@PEAU_CLIPOBJ@@PEAU_XLATEOBJ@@@Z
 *     ?vSpReadFromScreen@@YAXPEAU_SPRITESTATE@@PEAU_POINTL@@PEAU_SURFOBJ@@PEAU_RECTL@@@Z
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 */

__int64 __fastcall OffCopyBitsInternal(
        int (*a1)(struct _SURFOBJ *, struct _SURFOBJ *, struct _CLIPOBJ *, struct _XLATEOBJ *, struct _RECTL *, struct _POINTL *),
        struct _POINTL *a2,
        struct _SURFOBJ *a3,
        struct _POINTL *a4,
        struct _SURFOBJ *a5,
        struct _CLIPOBJ *a6,
        struct _XLATEOBJ *a7,
        struct _RECTL *a8,
        struct _POINTL *a9)
{
  struct _SURFOBJ *v11; // r10
  struct _XLATEOBJ *v12; // r11
  LONG x; // esi
  LONG y; // edi
  int v15; // r8d
  int v16; // ecx
  unsigned int v17; // r14d
  int v18; // edi
  int v19; // esi
  LONG v21; // [rsp+40h] [rbp-41h] BYREF
  LONG v22; // [rsp+44h] [rbp-3Dh]
  struct _POINTL v23; // [rsp+48h] [rbp-39h]
  _DWORD v24[2]; // [rsp+50h] [rbp-31h] BYREF
  struct _SURFOBJ *v25; // [rsp+58h] [rbp-29h]
  struct _XLATEOBJ *v26; // [rsp+60h] [rbp-21h]
  _DWORD v27[4]; // [rsp+68h] [rbp-19h] BYREF

  v11 = a5;
  v12 = a7;
  x = a2->x;
  y = a2->y;
  v23 = *a4;
  v25 = a5;
  v26 = a7;
  if ( a6 && (x || y) )
  {
    a6->rclBounds.left += x;
    a6->rclBounds.right += x;
    a6->rclBounds.top += y;
    a6->rclBounds.bottom += y;
    if ( a6->iDComplexity )
    {
      v21 = x;
      v22 = y;
      RGNOBJ::bOffset((__int64)&a6[2].rclBounds.top, (__int64)&v21);
      v11 = v25;
      v12 = v26;
    }
  }
  v15 = a9->y + v23.y;
  v27[0] = x + a8->left;
  v16 = x + a8->right;
  v24[1] = v15;
  v27[2] = v16;
  v27[1] = y + a8->top;
  v17 = 0;
  v27[3] = y + a8->bottom;
  v24[0] = a9->x + v23.x;
  if ( a1 )
  {
    v17 = ((__int64 (__fastcall *)(struct _SURFOBJ *, struct _SURFOBJ *, struct _CLIPOBJ *, struct _XLATEOBJ *, _DWORD *, _DWORD *))a1)(
            a3,
            v11,
            a6,
            v12,
            v27,
            v24);
  }
  if ( a6 )
  {
    v18 = -y;
    v19 = -x;
    if ( v19 || v18 )
    {
      a6->rclBounds.left += v19;
      a6->rclBounds.right += v19;
      a6->rclBounds.top += v18;
      a6->rclBounds.bottom += v18;
      if ( a6->iDComplexity )
      {
        v21 = v19;
        v22 = v18;
        RGNOBJ::bOffset((__int64)&a6[2].rclBounds.top, (__int64)&v21);
      }
    }
  }
  return v17;
}
