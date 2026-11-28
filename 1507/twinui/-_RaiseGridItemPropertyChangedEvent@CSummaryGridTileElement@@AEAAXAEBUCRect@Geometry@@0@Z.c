/*
 * XREFs of ?_RaiseGridItemPropertyChangedEvent@CSummaryGridTileElement@@AEAAXAEBUCRect@Geometry@@0@Z @ 0x1802DDD34
 * Callers:
 *     ?SetBoundsCells@CSummaryGridTileElement@@QEAAXAEBUtagRECT@@@Z @ 0x1802DDA84 (-SetBoundsCells@CSummaryGridTileElement@@QEAAXAEBUtagRECT@@@Z.c)
 *     ?SetBoundsCells@CGridTileElement@@UEAAXAEBUtagRECT@@@Z @ 0x180347770 (-SetBoundsCells@CGridTileElement@@UEAAXAEBUtagRECT@@@Z.c)
 *     ?SetBoundsCells@CGridListTileElement@@UEAAXAEBUtagRECT@@@Z @ 0x180359B50 (-SetBoundsCells@CGridListTileElement@@UEAAXAEBUtagRECT@@@Z.c)
 *     ?SetBoundsCells@CZoomTileElement@@UEAAXAEBUtagRECT@@@Z @ 0x180362C30 (-SetBoundsCells@CZoomTileElement@@UEAAXAEBUtagRECT@@@Z.c)
 *     ?SetBoundsCells@CFileSystemElement@@UEAAXAEBUtagRECT@@@Z @ 0x180366B10 (-SetBoundsCells@CFileSystemElement@@UEAAXAEBUtagRECT@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     memset_0 @ 0x18014A246 (memset_0.c)
 *     ?RaiseUiaPropertyChangedEvents@@YAXPEAVElement@DirectUI@@PEBUUiaChangedProperty@@_K@Z @ 0x180280C60 (-RaiseUiaPropertyChangedEvents@@YAXPEAVElement@DirectUI@@PEBUUiaChangedProperty@@_K@Z.c)
 */

void __fastcall CSummaryGridTileElement::_RaiseGridItemPropertyChangedEvent(
        CSummaryGridTileElement *this,
        const struct Geometry::CRect *a2,
        const struct Geometry::CRect *a3)
{
  int v6; // edx
  int v7; // r8d
  int v8; // r9d
  int v9; // eax
  int v10; // eax
  int v11; // eax
  int v12; // eax
  int v13; // [rsp+20h] [rbp-E0h] BYREF
  __int16 v14; // [rsp+28h] [rbp-D8h] BYREF
  int v15; // [rsp+30h] [rbp-D0h]
  __int16 v16; // [rsp+40h] [rbp-C0h]
  int v17; // [rsp+48h] [rbp-B8h]
  int v18; // [rsp+58h] [rbp-A8h]
  __int16 v19; // [rsp+60h] [rbp-A0h] BYREF
  int v20; // [rsp+68h] [rbp-98h]
  __int16 v21; // [rsp+78h] [rbp-88h]
  int v22; // [rsp+80h] [rbp-80h]
  int v23; // [rsp+90h] [rbp-70h]
  __int16 v24; // [rsp+98h] [rbp-68h] BYREF
  int v25; // [rsp+A0h] [rbp-60h]
  __int16 v26; // [rsp+B0h] [rbp-50h]
  int v27; // [rsp+B8h] [rbp-48h]
  int v28; // [rsp+C8h] [rbp-38h]
  __int16 v29; // [rsp+D0h] [rbp-30h] BYREF
  int v30; // [rsp+D8h] [rbp-28h]
  __int16 v31; // [rsp+E8h] [rbp-18h]
  int v32; // [rsp+F0h] [rbp-10h]

  v13 = 30065;
  memset_0(&v14, 0, 0x30uLL);
  v18 = 30064;
  memset_0(&v19, 0, 0x30uLL);
  v23 = 30067;
  memset_0(&v24, 0, 0x30uLL);
  v28 = 30066;
  memset_0(&v29, 0, 0x30uLL);
  v6 = *(_DWORD *)a3;
  v7 = *((_DWORD *)a2 + 1);
  v8 = *((_DWORD *)a3 + 1);
  v9 = *((_DWORD *)a2 + 2) - *(_DWORD *)a2;
  v15 = *(_DWORD *)a2;
  v25 = v9;
  v10 = *((_DWORD *)a3 + 2) - v6;
  v17 = v6;
  v27 = v10;
  v11 = *((_DWORD *)a2 + 3) - v7;
  v20 = v7;
  v30 = v11;
  v12 = *((_DWORD *)a3 + 3) - v8;
  v14 = 3;
  v32 = v12;
  v16 = 3;
  v19 = 3;
  v21 = 3;
  v22 = v8;
  v24 = 3;
  v26 = 3;
  v29 = 3;
  v31 = 3;
  RaiseUiaPropertyChangedEvents(this, (const struct UiaChangedProperty *)&v13, 4uLL);
}
