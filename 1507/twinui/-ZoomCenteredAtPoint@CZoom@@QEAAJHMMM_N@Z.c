/*
 * XREFs of ?ZoomCenteredAtPoint@CZoom@@QEAAJHMMM_N@Z @ 0x1802E1044
 * Callers:
 *     ?_OnTileAutoZoom@CTileView@@AEAAXPEAUTileAutoZoomEvent@@@Z @ 0x1802D84DC (-_OnTileAutoZoom@CTileView@@AEAAXPEAUTileAutoZoomEvent@@@Z.c)
 *     ?_OnTouchEvent@CTileView@@AEAAXPEAUInputEvent@DirectUI@@PEAVElement@3@@Z @ 0x1802D8CC0 (-_OnTouchEvent@CTileView@@AEAAXPEAUInputEvent@DirectUI@@PEAVElement@3@@Z.c)
 *     ?_ProcessMouseScrollWheelZoom@CTileView@@AEAAXFMM@Z @ 0x1802D8EA0 (-_ProcessMouseScrollWheelZoom@CTileView@@AEAAXFMM@Z.c)
 *     ?_ZoomInOnMouseClick@CTileView@@AEAA_NUCPoint@Geometry@@@Z @ 0x1802DBE04 (-_ZoomInOnMouseClick@CTileView@@AEAA_NUCPoint@Geometry@@@Z.c)
 *     ?ZoomToElementCenter@CZoom@@QEAAXHPEAVElement@DirectUI@@HHM@Z @ 0x1802E149C (-ZoomToElementCenter@CZoom@@QEAAXHPEAVElement@DirectUI@@HHM@Z.c)
 *     ?ZoomToViewportCenter@CZoom@@QEAAJHM@Z @ 0x1802E180C (-ZoomToViewportCenter@CZoom@@QEAAJHM@Z.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ceilf_0 @ 0x18014A1FE (ceilf_0.c)
 *     floorf_0 @ 0x18014A216 (floorf_0.c)
 *     ?_PrepareProportionallyPositionedRect@CZoom@@AEAAXMMM_NHPEAM111PEAUtagSIZE@@21PEAUtagRECT@@PEAVCRectF@@@Z @ 0x1802E1980 (-_PrepareProportionallyPositionedRect@CZoom@@AEAAXMMM_NHPEAM111PEAUtagSIZE@@21PEAUtagRECT@@PEAVC.c)
 *     ?_ZoomToRectManualVisualSwap@CZoom@@AEAAJAEBVCRectF@@PEBHPEAM2_N@Z @ 0x1802E1DD4 (-_ZoomToRectManualVisualSwap@CZoom@@AEAAJAEBVCRectF@@PEBHPEAM2_N@Z.c)
 */

__int64 __fastcall CZoom::ZoomCenteredAtPoint(CZoom *this, int a2, float a3, float a4, float a5, int a6)
{
  char v8; // al
  float v9; // xmm7_4
  unsigned int v10; // esi
  bool v11; // zf
  __int64 v12; // rdi
  float v13; // xmm1_4
  float v14; // xmm0_4
  int v15; // r12d
  __int64 v16; // rax
  int v17; // eax
  __int64 v18; // rdi
  __int64 v19; // rax
  int v20; // eax
  int v21; // r13d
  float v22; // xmm0_4
  __int64 v23; // rdi
  int v24; // r15d
  __int64 v25; // rdi
  float v26; // xmm8_4
  int v27; // r15d
  int v28; // eax
  float v29; // xmm6_4
  float v30; // xmm2_4
  bool v33; // [rsp+30h] [rbp-B1h]
  float v34[2]; // [rsp+88h] [rbp-59h] BYREF
  float v35; // [rsp+90h] [rbp-51h]
  int v36; // [rsp+94h] [rbp-4Dh]
  int v37; // [rsp+98h] [rbp-49h] BYREF
  int v38; // [rsp+9Ch] [rbp-45h]
  int v39; // [rsp+A0h] [rbp-41h]
  float v40; // [rsp+A4h] [rbp-3Dh] BYREF
  int v41; // [rsp+A8h] [rbp-39h] BYREF
  int v42; // [rsp+ACh] [rbp-35h] BYREF
  int v43; // [rsp+B0h] [rbp-31h] BYREF
  struct tagSIZE v44; // [rsp+B8h] [rbp-29h] BYREF
  int v45; // [rsp+138h] [rbp+57h] BYREF
  float v46; // [rsp+148h] [rbp+67h] BYREF
  float v47; // [rsp+150h] [rbp+6Fh] BYREF

  v47 = a4;
  v46 = a3;
  if ( (*((_BYTE *)this + 212) & 1) != 0 )
  {
    v8 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 11) + 80LL))(*((_QWORD *)this + 11));
    v9 = a5;
    v10 = 0;
    if ( !v8 || a5 != 1.0 )
    {
      v36 = 0;
      v35 = 0.0;
      v34[1] = 0.0;
      v34[0] = 0.0;
      CZoom::_PrepareProportionallyPositionedRect(
        this,
        v46,
        v47,
        a5,
        0,
        a2,
        0LL,
        0LL,
        (float *)&v45,
        (float *)&a6,
        &v44,
        0LL,
        &v40,
        0LL,
        (struct CRectF *)v34);
      v11 = (*((_BYTE *)this + 212) & 2) == 0;
      v37 = 0;
      if ( !v11 )
        return (unsigned int)CZoom::_ZoomToRectManualVisualSwap(this, (const struct CRectF *)v34, 0LL, &v46, &v47, v33);
      v12 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 11) + 64LL))(*((_QWORD *)this + 11));
      (*(void (__fastcall **)(__int64, int *, int *))(*(_QWORD *)v12 + 272LL))(v12, &v45, &a6);
      if ( v9 == 1.0 || (v13 = *((float *)this + 10), v13 == 0.0) )
        v14 = *((float *)this + 10);
      else
        v14 = 1.0 / v13;
      v15 = (int)(float)((float)v45 * (float)(1.0 - v14));
      v16 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 11) + 64LL))(*((_QWORD *)this + 11));
      v17 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v16 + 384LL))(v16);
      v18 = *((_QWORD *)this + 11);
      v39 = (int)(float)((float)v17 - (float)((float)a6 * (float)(1.0 - v14)));
      v19 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v18 + 64LL))(v18);
      v20 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v19 + 384LL))(v19);
      v21 = v20 - (int)(float)((float)(1.0 - *((float *)this + 8)) * (float)a6);
      (*(void (__fastcall **)(_QWORD, int *))(**((_QWORD **)this + 11) + 32LL))(*((_QWORD *)this + 11), &v43);
      v22 = ceilf_0(
              (float)((float)((float)((float)a6 / *((float *)this + 10)) * (float)(1.0 - *((float *)this + 10)))
                    + (float)v43)
            * *((float *)this + 10));
      v23 = *((_QWORD *)this + 11);
      v24 = 0;
      v38 = (int)v22;
      v25 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v23 + 64LL))(v23);
      if ( (*(int (__fastcall **)(__int64, int *, int *))(*(_QWORD *)v25 + 280LL))(v25, &v42, &v41) >= 0 )
      {
        v26 = *((float *)this + 8);
        v27 = (int)floorf_0((float)((float)v42 / v26) + 0.5);
        if ( v26 == 1.0 )
        {
          v28 = 0;
        }
        else
        {
          v29 = (float)v45;
          v28 = (int)(float)(floorf_0((float)((float)v45 / v26) + 0.5) - v29);
        }
        v24 = v27 - v28 - v41;
      }
      if ( v38 >= v24 + v21 || (float)v15 > v34[0] || v9 == 1.0 && (float)(v40 * 0.5) > (float)(v46 - (float)v15) )
      {
        v34[0] = (float)v15;
        v35 = (float)v15 + v40;
      }
      else if ( (float)v44.cx > (float)(v35 - v34[0]) )
      {
        v30 = (float)v39;
        if ( v35 > (float)v39 || v9 == 1.0 && (float)(v40 * 0.5) > (float)(v30 - v46) )
        {
          v35 = (float)v39;
          v37 = v24;
          v34[0] = v30 - v40;
        }
      }
      if ( (*((_BYTE *)this + 212) & 2) == 0 )
      {
        if ( !DirectUI::TouchScrollViewer::CanPerformManualVisualSwap(*((DirectUI::TouchScrollViewer **)this + 13)) )
          return v10;
        return (unsigned int)CZoom::_ZoomToRectManualVisualSwap(this, (const struct CRectF *)v34, &v37, 0LL, 0LL, v33);
      }
      else
      {
        return (unsigned int)CZoom::_ZoomToRectManualVisualSwap(this, (const struct CRectF *)v34, 0LL, &v46, &v47, v33);
      }
    }
  }
  return 0LL;
}
