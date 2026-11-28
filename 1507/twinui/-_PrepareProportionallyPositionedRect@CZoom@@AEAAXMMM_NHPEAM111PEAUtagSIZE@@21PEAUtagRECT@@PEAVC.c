/*
 * XREFs of ?_PrepareProportionallyPositionedRect@CZoom@@AEAAXMMM_NHPEAM111PEAUtagSIZE@@21PEAUtagRECT@@PEAVCRectF@@@Z @ 0x1802E1980
 * Callers:
 *     ?SwapVisualsControllerRouted@CZoom@@QEAAJMMHPEAUITileViewSink@@PEA_K1@Z @ 0x1802E0130 (-SwapVisualsControllerRouted@CZoom@@QEAAJMMHPEAUITileViewSink@@PEA_K1@Z.c)
 *     ?ZoomCenteredAtPoint@CZoom@@QEAAJHMMM_N@Z @ 0x1802E1044 (-ZoomCenteredAtPoint@CZoom@@QEAAJHMMM_N@Z.c)
 *     ?_ZoomToBoundedTarget@CZoom@@AEAAJHMMHHM_N@Z @ 0x1802E1CCC (-_ZoomToBoundedTarget@CZoom@@AEAAJHMMHHM_N@Z.c)
 * Callees:
 *     ??$Clamp@M@@YAMAEBM00@Z @ 0x180138154 (--$Clamp@M@@YAMAEBM00@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     floorf_0 @ 0x18014A216 (floorf_0.c)
 *     ?GetViewportSizeForZoom@CZoom@@QEAA?AUtagSIZE@@M@Z @ 0x1802DFB98 (-GetViewportSizeForZoom@CZoom@@QEAA-AUtagSIZE@@M@Z.c)
 *     ?_GetViewportWidthForZoomF@CZoom@@AEAAXMPEAM0@Z @ 0x1802E18F0 (-_GetViewportWidthForZoomF@CZoom@@AEAAXMPEAM0@Z.c)
 */

void __fastcall CZoom::_PrepareProportionallyPositionedRect(
        CZoom *this,
        float a2,
        float a3,
        float a4,
        bool a5,
        int a6,
        float *a7,
        float *a8,
        float *a9,
        float *a10,
        struct tagSIZE *a11,
        struct tagSIZE *a12,
        float *a13,
        struct tagRECT *a14,
        struct CRectF *a15)
{
  float v16; // xmm7_4
  float v18; // xmm11_4
  float v19; // xmm0_4
  struct tagSIZE v20; // rbx
  float v21; // xmm9_4
  float v22; // xmm10_4
  float XOffset; // xmm9_4
  __int64 v24; // rdi
  float v25; // xmm1_4
  float v26; // xmm0_4
  LONG cy; // edi
  float v28; // xmm12_4
  float v29; // xmm2_4
  struct tagRECT *v30; // rdx
  LONG v31; // eax
  int v32; // ecx
  float *v33; // rax
  float v34; // xmm7_4
  float v35; // xmm8_4
  float v36; // xmm8_4
  float v37; // [rsp+28h] [rbp-99h] BYREF
  int v38; // [rsp+2Ch] [rbp-95h] BYREF
  int v39; // [rsp+30h] [rbp-91h] BYREF
  float v40; // [rsp+34h] [rbp-8Dh] BYREF
  __int64 v41; // [rsp+38h] [rbp-89h] BYREF
  struct tagSIZE v42; // [rsp+40h] [rbp-81h]
  int v43; // [rsp+48h] [rbp-79h] BYREF
  __int128 v44[7]; // [rsp+50h] [rbp-71h] BYREF
  float v45; // [rsp+E8h] [rbp+27h] BYREF
  float v46; // [rsp+F0h] [rbp+2Fh] BYREF

  v46 = a2;
  v16 = a2;
  (*(void (__fastcall **)(_QWORD, __int128 *))(**((_QWORD **)this + 11) + 48LL))(*((_QWORD *)this + 11), v44);
  (*(void (__fastcall **)(_QWORD, int *))(**((_QWORD **)this + 11) + 32LL))(*((_QWORD *)this + 11), &v43);
  CZoom::_GetViewportWidthForZoomF(this, a4, &v45, &v37);
  CZoom::GetViewportSizeForZoom(this, a4, a4);
  if ( (*((_BYTE *)this + 212) & 2) != 0 || !*((_BYTE *)this + 82) )
  {
    XOffset = (float)(int)DirectUI::BaseScrollViewer::GetXOffset(*((DirectUI::BaseScrollViewer **)this + 13));
    if ( (*((_BYTE *)this + 212) & 2) == 0 )
    {
      v24 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 11) + 64LL))(*((_QWORD *)this + 11));
      (*(void (__fastcall **)(__int64, int *, int *))(*(_QWORD *)v24 + 272LL))(v24, &v39, &v38);
      *(float *)&v41 = (float)v39;
      v40 = (float)(a6 - v38);
      v16 = Clamp<float>(&v46, (__int64)&v41, (__int64)&v40);
      if ( DirectUI::TouchScrollViewer::IsManualVisualSwapInProgress(*((DirectUI::TouchScrollViewer **)this + 13)) )
      {
        XOffset = *((float *)this + 5);
      }
      else if ( a5 )
      {
        XOffset = *((float *)this + 52);
      }
    }
    v20 = v42;
    v18 = v45;
    v25 = (float)(v16 - XOffset) / (float)v43;
    v21 = v25 * v45;
    v22 = (float)v42.cx * v25;
  }
  else
  {
    v18 = v45;
    v19 = floorf_0((float)(v45 * 0.5) + 0.5);
    v20 = v42;
    v21 = (float)(int)v19;
    v22 = (float)(int)floorf_0((float)((float)v42.cx * 0.5) + 0.5);
  }
  v26 = floorf_0((float)(v37 * 0.5) + 0.5);
  cy = v42.cy;
  v28 = (float)(int)v26;
  v29 = (float)(int)floorf_0((float)((float)v42.cy * 0.5) + 0.5);
  if ( a7 )
    *a7 = v22;
  if ( a9 )
    *a9 = v21;
  if ( a8 )
    *a8 = v29;
  if ( a10 )
    *a10 = v28;
  if ( a11 )
    *a11 = *(struct tagSIZE *)&v44[0];
  if ( a12 )
    *a12 = v20;
  if ( a13 )
    *a13 = v18;
  v30 = a14;
  if ( a14 )
  {
    v31 = (int)(float)(v16 - v22);
    v32 = (int)(float)(a3 - v29);
    a14->left = v31;
    v30->right = v20.cx + v31;
    v30->top = v32;
    v30->bottom = v32 + cy;
  }
  v33 = (float *)a15;
  if ( a15 )
  {
    v34 = v16 - v21;
    v35 = a3 - v28;
    *(float *)a15 = v34;
    v33[1] = v35;
    v36 = v35 + v37;
    v33[2] = v34 + v18;
    v33[3] = v36;
  }
}
