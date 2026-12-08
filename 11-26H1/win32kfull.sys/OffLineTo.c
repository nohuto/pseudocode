/*
 * XREFs of OffLineTo
 * Callers:
 *     ?MulLineTo@@YAHPEAU_SURFOBJ@@PEAU_CLIPOBJ@@PEAU_BRUSHOBJ@@JJJJPEAU_RECTL@@K@Z
 *     ?SpLineTo@@YAHPEAU_SURFOBJ@@PEAU_CLIPOBJ@@PEAU_BRUSHOBJ@@JJJJPEAU_RECTL@@K@Z
 * Callees:
 *     ?CLIPOBJ_vOffset@@YAXPEAU_CLIPOBJ@@JJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     EngLineTo
 */

__int64 __fastcall OffLineTo(
        __int64 (__fastcall *a1)(SURFOBJ *, struct _CLIPOBJ *, BRUSHOBJ *, _QWORD, int, int, int, RECTL *, MIX),
        struct _POINTL *a2,
        SURFOBJ *a3,
        struct _CLIPOBJ *a4,
        BRUSHOBJ *a5,
        int a6,
        LONG a7,
        int a8,
        LONG a9,
        RECTL *a10,
        MIX mix)
{
  LONG y; // edi
  LONG x; // ebx
  RECTL *prclBounds; // rsi
  int v16; // edx
  int v17; // r8d
  unsigned int v18; // r12d
  unsigned int v19; // ebp
  __int128 v23; // [rsp+68h] [rbp-60h] BYREF
  LONG y1; // [rsp+100h] [rbp+38h]
  LONG y2; // [rsp+110h] [rbp+48h]

  y = a2->y;
  x = a2->x;
  prclBounds = a10;
  CLIPOBJ_vOffset(a4, a2->x, y);
  v16 = y + a7;
  v17 = y + a9;
  v18 = x + a6;
  y1 = y + a7;
  y2 = y + a9;
  v23 = 0LL;
  if ( a10 )
  {
    LODWORD(v23) = x + a10->left;
    DWORD2(v23) = x + a10->right;
    DWORD1(v23) = y + a10->top;
    prclBounds = (RECTL *)&v23;
    HIDWORD(v23) = y + a10->bottom;
  }
  v19 = a1(a3, a4, a5, v18, v16, x + a8, v17, prclBounds, mix);
  if ( !v19 )
  {
    v19 = EngLineTo(a3, a4, a5, v18, y1, x + a8, y2, prclBounds, mix);
  }
  CLIPOBJ_vOffset(a4, -x, -y);
  return v19;
}
