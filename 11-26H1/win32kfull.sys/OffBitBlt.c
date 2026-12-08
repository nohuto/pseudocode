/*
 * XREFs of OffBitBlt
 * Callers:
 *     ?bBitBltFromScreen@@YAHPEAU_SURFOBJ@@00PEAU_CLIPOBJ@@PEAU_XLATEOBJ@@PEAU_RECTL@@PEAU_POINTL@@4PEAU_BRUSHOBJ@@4K@Z
 *     ?bBitBltScreenToScreen@@YAHPEAU_SURFOBJ@@0PEAU_CLIPOBJ@@PEAU_XLATEOBJ@@PEAU_RECTL@@PEAU_POINTL@@4PEAU_BRUSHOBJ@@4K@Z
 *     ?bSpBltFromScreen@@YAHPEAU_SURFOBJ@@00PEAU_CLIPOBJ@@PEAU_XLATEOBJ@@PEAU_RECTL@@PEAU_POINTL@@4PEAU_BRUSHOBJ@@4K@Z
 *     ?bSpBltScreenToScreen@@YAHPEAU_SURFOBJ@@00PEAU_CLIPOBJ@@PEAU_XLATEOBJ@@PEAU_RECTL@@PEAU_POINTL@@4PEAU_BRUSHOBJ@@4K@Z
 *     ?SpBitBlt@@YAHPEAU_SURFOBJ@@00PEAU_CLIPOBJ@@PEAU_XLATEOBJ@@PEAU_RECTL@@PEAU_POINTL@@4PEAU_BRUSHOBJ@@4K@Z
 *     ?vSpComposite@@YAXPEAVSPRITE@@PEAU_POINTL@@PEAU_SURFOBJ@@PEAU_RECTL@@@Z
 *     ?vSpDrawCursor@@YAXPEAVSPRITE@@PEAU_POINTL@@PEAU_SURFOBJ@@PEAU_RECTL@@1@Z
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 */

__int64 __fastcall OffBitBlt(
        __int64 (__fastcall *a1)(__int64, __int64, __int64, __int64, __int64, _DWORD *, __int64 *, __int64, __int64, __int64 *, int),
        struct _POINTL *a2,
        __int64 a3,
        struct _POINTL *a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        struct _RECTL *a9,
        struct _POINTL *a10,
        __int64 a11,
        __int64 a12,
        __int64 *a13,
        int a14)
{
  __int64 v15; // r11
  __int64 v16; // r9
  __int64 (__fastcall *v17)(__int64, __int64, __int64, __int64, __int64, _DWORD *, __int64 *, __int64, __int64, __int64 *, int); // r10
  __int64 *v18; // r14
  struct _POINTL *v19; // r15
  LONG x; // esi
  LONG y; // edi
  __int64 v22; // r8
  int v23; // ecx
  int v24; // edi
  int v25; // esi
  unsigned int v26; // r14d
  LONG v28; // [rsp+60h] [rbp-71h] BYREF
  LONG v29; // [rsp+64h] [rbp-6Dh]
  __int64 v30; // [rsp+68h] [rbp-69h] BYREF
  __int64 v31; // [rsp+70h] [rbp-61h] BYREF
  __int64 (__fastcall *v32)(__int64, __int64, __int64, __int64, __int64, _DWORD *, __int64 *, __int64, __int64, __int64 *, int); // [rsp+78h] [rbp-59h]
  __int64 v33; // [rsp+80h] [rbp-51h]
  __int64 v34; // [rsp+88h] [rbp-49h]
  __int64 v35; // [rsp+90h] [rbp-41h]
  __int64 v36; // [rsp+98h] [rbp-39h]
  __int64 v37; // [rsp+A0h] [rbp-31h]
  __int64 v38; // [rsp+A8h] [rbp-29h]
  _DWORD v39[4]; // [rsp+B0h] [rbp-21h] BYREF

  v15 = a3;
  v16 = a8;
  v17 = a1;
  v18 = a13;
  v19 = a10;
  x = a2->x;
  y = a2->y;
  v38 = a5;
  v37 = a11;
  v33 = a3;
  v22 = a6;
  v36 = a12;
  v32 = a1;
  v34 = a6;
  v35 = a8;
  if ( a7 && (x || y) )
  {
    *(_DWORD *)(a7 + 4) += x;
    *(_DWORD *)(a7 + 12) += x;
    *(_DWORD *)(a7 + 8) += y;
    *(_DWORD *)(a7 + 16) += y;
    if ( *(_BYTE *)(a7 + 20) )
    {
      v28 = x;
      v29 = y;
      RGNOBJ::bOffset(a7 + 56, (__int64)&v28);
      v17 = v32;
      v15 = v33;
      v22 = v34;
      v16 = v35;
    }
  }
  v23 = x + a9->left;
  v30 = 0LL;
  v39[0] = v23;
  v39[2] = x + a9->right;
  v39[1] = y + a9->top;
  v39[3] = y + a9->bottom;
  if ( a10 )
  {
    LODWORD(v30) = a4->x + a10->x;
    v19 = (struct _POINTL *)&v30;
    HIDWORD(v30) = a4->y + a10->y;
  }
  v31 = 0LL;
  if ( a13 )
  {
    LODWORD(v31) = x + *(_DWORD *)a13;
    v18 = &v31;
    HIDWORD(v31) = y + *((_DWORD *)a13 + 1);
  }
  v24 = -y;
  v25 = -x;
  v26 = v17(v15, v38, v22, a7, v16, v39, (__int64 *)v19, v37, v36, v18, a14);
  if ( a7 && (v25 || v24) )
  {
    *(_DWORD *)(a7 + 4) += v25;
    *(_DWORD *)(a7 + 12) += v25;
    *(_DWORD *)(a7 + 8) += v24;
    *(_DWORD *)(a7 + 16) += v24;
    if ( *(_BYTE *)(a7 + 20) )
    {
      v28 = v25;
      v29 = v24;
      RGNOBJ::bOffset(a7 + 56, (__int64)&v28);
    }
  }
  return v26;
}
