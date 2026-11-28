/*
 * XREFs of ?_ZoomToRectManualVisualSwap@CZoom@@AEAAJAEBVCRectF@@PEBHPEAM2_N@Z @ 0x1802E1DD4
 * Callers:
 *     ?ZoomCenteredAtPoint@CZoom@@QEAAJHMMM_N@Z @ 0x1802E1044 (-ZoomCenteredAtPoint@CZoom@@QEAAJHMMM_N@Z.c)
 *     ?_ZoomToBoundedTarget@CZoom@@AEAAJHMMHHM_N@Z @ 0x1802E1CCC (-_ZoomToBoundedTarget@CZoom@@AEAAJHMMHHM_N@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?GetRECT@CRectF@@QEBA?AUtagRECT@@XZ @ 0x180153EB8 (-GetRECT@CRectF@@QEBA-AUtagRECT@@XZ.c)
 *     ?GetViewportSizeForZoom@CZoom@@QEAA?AUtagSIZE@@M@Z @ 0x1802DFB98 (-GetViewportSizeForZoom@CZoom@@QEAA-AUtagSIZE@@M@Z.c)
 */

__int64 __fastcall CZoom::_ZoomToRectManualVisualSwap(
        CZoom *this,
        const struct CRectF *a2,
        int *a3,
        float *a4,
        float *a5)
{
  float v5; // xmm1_4
  float *v6; // rdi
  unsigned int v11; // r14d
  float v12; // xmm6_4
  __int64 v13; // rax
  float v14; // xmm0_4
  float v15; // xmm6_4
  int v16; // eax
  bool v17; // zf
  __int64 *updated; // rax
  __int64 v19; // rdi
  __int64 v20; // rax
  int v21; // eax
  DirectUI::Element *v22; // rcx
  __int64 v23; // rdx
  int v25; // [rsp+58h] [rbp-79h] BYREF
  float *v26; // [rsp+60h] [rbp-71h] BYREF
  int v27; // [rsp+68h] [rbp-69h]
  _BYTE v28[8]; // [rsp+70h] [rbp-61h] BYREF
  __int64 v29; // [rsp+78h] [rbp-59h]
  int v30; // [rsp+90h] [rbp-41h]
  int v31; // [rsp+94h] [rbp-3Dh]
  int v32; // [rsp+98h] [rbp-39h]
  struct tagRECT v33; // [rsp+A8h] [rbp-29h] BYREF

  v6 = a5;
  v26 = a5;
  v11 = 0;
  CZoom::GetViewportSizeForZoom(this, v5, 1.0);
  if ( (float)COERCE_DOUBLE(COERCE_UNSIGNED_INT64((float)((float)v27 - (float)(*((float *)a2 + 2) - *(float *)a2))) & _xmm) >= 1.0 )
    *((_DWORD *)this + 9) = *((_DWORD *)this + 10);
  else
    *((_DWORD *)this + 9) = 1065353216;
  v12 = 0.0;
  if ( (*((_BYTE *)this + 212) & 2) == 0 )
  {
    v13 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 11) + 64LL))(*((_QWORD *)this + 11));
    (*(void (__fastcall **)(__int64, int *, _QWORD))(*(_QWORD *)v13 + 272LL))(v13, &v25, 0LL);
    v14 = (float)v25;
    if ( *((float *)this + 9) == 1.0 )
      v15 = (float)(*(float *)a2 - v14) / *((float *)this + 10);
    else
      v15 = (float)(*(float *)a2 - v14) * *((float *)this + 10);
    v12 = v15 + v14;
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 11) + 72LL))(*((_QWORD *)this + 11));
    v6 = v26;
  }
  *(_OWORD *)((char *)this + 184) = *(_OWORD *)a2;
  if ( a3 )
    v16 = *a3;
  else
    v16 = 0;
  v17 = (*((_BYTE *)this + 212) & 2) == 0;
  *((_DWORD *)this + 50) = v16;
  *((float *)this + 5) = v12;
  *((_BYTE *)this + 217) = 1;
  *((_BYTE *)this + 80) = 0;
  if ( v17 )
  {
    if ( DirectUI::TouchScrollViewer::CanPerformManualVisualSwap(*((DirectUI::TouchScrollViewer **)this + 13)) )
      DirectUI::TouchScrollViewer::ZoomToRectManualVisualSwap(
        *((DirectUI::TouchScrollViewer **)this + 13),
        *((float *)this + 46),
        *((float *)this + 47),
        *((float *)this + 48),
        *((float *)this + 49),
        (const int *)this + 50,
        *((float *)this + 5),
        0.0,
        *((float *)this + 9),
        *((_BYTE *)this + 217));
  }
  else
  {
    CRectF::GetRECT(a2, &v33);
    DirectUI::TouchScrollViewer::PrepareManualSwapDeferredZoomToRect(
      *((DirectUI::TouchScrollViewer **)this + 13),
      &v33,
      0LL,
      0LL,
      a4,
      v6,
      *((float *)this + 9));
    v29 = 0LL;
    updated = (__int64 *)DirectUI::TouchScrollViewer::UpdateContentSize(&v26);
    v19 = *((_QWORD *)this + 11);
    v29 = *updated;
    v20 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v19 + 64LL))(v19);
    v21 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v20 + 384LL))(v20);
    v22 = (DirectUI::Element *)*((_QWORD *)this + 13);
    v31 = v21;
    v32 = 0;
    v30 = 17;
    DirectUI::Element::FireEvent(v22, (struct DirectUI::Event *)v28, 1, 0);
    LOBYTE(v23) = 1;
    (*(void (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 11) + 112LL))(*((_QWORD *)this + 11), v23);
    return (unsigned int)DirectUI::TouchScrollViewer::ExecuteManualSwapDeferredZoomToRect(
                           *((DirectUI::TouchScrollViewer **)this + 13),
                           1);
  }
  return v11;
}
