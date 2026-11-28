/*
 * XREFs of ?SwapVisualsSummaryGrid@CZoom@@QEAAJMMW4DEVICE_SCALE_FACTOR@@IPEAUITileView@@PEAUITileViewSink@@PEA_K3@Z @ 0x1802E0984
 * Callers:
 *     ?_SwapVisuals@CTileView@@AEAAJMMMMM@Z @ 0x1802D9A48 (-_SwapVisuals@CTileView@@AEAAJMMMMM@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Unassign@?$CSafeElementPtr@VElement@DirectUI@@@@QEAAXXZ @ 0x180110540 (-Unassign@-$CSafeElementPtr@VElement@DirectUI@@@@QEAAXXZ.c)
 *     ?SetDefaultContent@CZoom@@QEAAX_N@Z @ 0x18011DCD4 (-SetDefaultContent@CZoom@@QEAAX_N@Z.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     memset_0 @ 0x18014A246 (memset_0.c)
 *     ?CreateSummaryGrid@CZoom@@QEAAJMMW4DEVICE_SCALE_FACTOR@@IPEAUITileView@@PEAUCPoint@Geometry@@@Z @ 0x1802DF790 (-CreateSummaryGrid@CZoom@@QEAAJMMW4DEVICE_SCALE_FACTOR@@IPEAUITileView@@PEAUCPoint@Geometry@@@Z.c)
 *     ?GetClosestElement@CSummaryGridRoot@@QEAAJUCPoint@Geometry@@PEAPEAVElement@DirectUI@@@Z @ 0x1802EDCD8 (-GetClosestElement@CSummaryGridRoot@@QEAAJUCPoint@Geometry@@PEAPEAVElement@DirectUI@@@Z.c)
 */

__int64 __fastcall CZoom::SwapVisualsSummaryGrid(
        CZoom *this,
        float a2,
        float a3,
        unsigned int a4,
        unsigned int a5,
        struct ITileView *a6,
        struct ITileViewSink *a7,
        unsigned __int64 *a8,
        unsigned __int64 *a9)
{
  __int64 *v12; // rax
  float v13; // xmm0_4
  float v14; // xmm6_4
  __int64 v15; // rdi
  float v16; // xmm1_4
  DirectUI::Element *v17; // rcx
  int v18; // r14d
  int SummaryGrid; // r13d
  int v20; // r12d
  struct DirectUI::Element *v21; // rsi
  DirectUI::Element *v22; // rax
  DirectUI::Element *v23; // rsi
  struct DirectUI::Element *v24; // rax
  unsigned __int64 *v25; // rdx
  unsigned __int64 v26; // rcx
  DirectUI::Element *v27; // rsi
  float v28; // xmm7_4
  __int64 v29; // r13
  __int64 v30; // rcx
  __int64 v31; // rdi
  __int64 *v32; // r14
  __int64 v33; // rsi
  _QWORD *v34; // rbx
  __int64 v35; // rdi
  float v36; // xmm9_4
  __int64 v37; // rdx
  float v38; // xmm6_4
  float v39; // xmm6_4
  float v40; // xmm0_4
  __int64 v41; // rdi
  int v42; // eax
  int v43; // r8d
  int v44; // ecx
  __int64 v45; // rcx
  DirectUI::Element *v46; // rcx
  struct ITileViewSink *v47; // rsi
  __int64 v48; // rdx
  void (__fastcall **v49)(_QWORD *, GUID *, struct ITileView **); // rbx
  __int64 v50; // rdx
  DirectUI::Element *v51; // rcx
  __int64 v53; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v54; // [rsp+50h] [rbp-B8h] BYREF
  struct ITileView *v55; // [rsp+58h] [rbp-B0h] BYREF
  _DWORD v56[2]; // [rsp+60h] [rbp-A8h] BYREF
  unsigned __int64 *v57; // [rsp+68h] [rbp-A0h]
  unsigned __int64 *v58; // [rsp+70h] [rbp-98h]
  struct ITileViewSink *v59; // [rsp+78h] [rbp-90h]
  _BYTE v60[8]; // [rsp+88h] [rbp-80h] BYREF
  __int64 v61; // [rsp+90h] [rbp-78h]
  float v62; // [rsp+A8h] [rbp-60h]
  int v63; // [rsp+ACh] [rbp-5Ch]
  int v64; // [rsp+B0h] [rbp-58h]
  float v65; // [rsp+B4h] [rbp-54h]
  float v66; // [rsp+B8h] [rbp-50h]
  float v67; // [rsp+BCh] [rbp-4Ch]
  char v68; // [rsp+C0h] [rbp-48h]
  _BYTE v69[8]; // [rsp+C8h] [rbp-40h] BYREF
  __int64 v70; // [rsp+D0h] [rbp-38h]
  float v71; // [rsp+E8h] [rbp-20h]
  float v72; // [rsp+ECh] [rbp-1Ch]
  int v73; // [rsp+F0h] [rbp-18h]
  int v74; // [rsp+F4h] [rbp-14h]
  char v75; // [rsp+F8h] [rbp-10h]
  __int128 v76; // [rsp+100h] [rbp-8h] BYREF
  __int128 v77; // [rsp+110h] [rbp+8h] BYREF
  _BYTE v78[8]; // [rsp+128h] [rbp+20h] BYREF
  __int64 v79; // [rsp+130h] [rbp+28h]
  float v80; // [rsp+148h] [rbp+40h]
  float v81; // [rsp+14Ch] [rbp+44h]
  __int16 v82; // [rsp+150h] [rbp+48h]
  __int128 v83; // [rsp+154h] [rbp+4Ch]

  v55 = a6;
  v57 = a8;
  v59 = a7;
  v58 = a9;
  memset_0(v60, 0, 0x40uLL);
  v12 = (__int64 *)DirectUI::TouchScrollViewer::SnapshotTransformElement(&v54);
  v13 = *((float *)this + 6);
  v61 = *v12;
  if ( v13 == 0.0 )
    v14 = 0.0;
  else
    v14 = 1.0 / v13;
  v15 = *((_QWORD *)this + 11);
  v63 = 0;
  v64 = 0;
  v62 = v14;
  v65 = v14;
  (*(void (__fastcall **)(__int64, _DWORD *))(*(_QWORD *)v15 + 32LL))(v15, v56);
  if ( (*(unsigned __int8 (__fastcall **)(_QWORD))(**((_QWORD **)this + 11) + 96LL))(*((_QWORD *)this + 11)) )
    v16 = (float)v56[0];
  else
    v16 = 0.0;
  v17 = (DirectUI::Element *)*((_QWORD *)this + 13);
  v68 = 1;
  v66 = (float)(1.0 - v14) * v16;
  v67 = (float)((float)v56[1] * 0.5) * (float)(1.0 - v14);
  DirectUI::Element::FireEvent(v17, (struct DirectUI::Event *)v60, 1, 0);
  v18 = 0;
  SummaryGrid = 0;
  v53 = 0LL;
  v20 = 0;
  LODWORD(v54) = 0;
  if ( *((float *)this + 6) < 0.99900001 )
  {
    SummaryGrid = CZoom::CreateSummaryGrid(this, a2, a3, a4, a5, v55, (struct Geometry::CPoint *)&v53);
    if ( SummaryGrid >= 0 )
    {
      v21 = (struct DirectUI::Element *)*((_QWORD *)this + 17);
      v22 = (DirectUI::Element *)(*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 11) + 40LL))(*((_QWORD *)this + 11));
      if ( DirectUI::Element::GetParent(v22) == v21 )
      {
        v23 = (DirectUI::Element *)*((_QWORD *)this + 17);
        v24 = (struct DirectUI::Element *)(*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 11) + 40LL))(*((_QWORD *)this + 11));
        DirectUI::Element::Remove(v23, v24);
      }
      v25 = v57;
      v26 = *(unsigned int *)(*((_QWORD *)this + 8) + 216LL);
      *v58 = v26;
      *v25 = v26;
    }
    v20 = HIDWORD(v53);
    v18 = v53;
    goto LABEL_42;
  }
  if ( *((_QWORD *)this + 8) )
  {
    if ( (*(unsigned __int8 (__fastcall **)(_QWORD))(**((_QWORD **)this + 11) + 96LL))(*((_QWORD *)this + 11)) )
    {
      v27 = (DirectUI::Element *)*((_QWORD *)this + 8);
      v28 = a2
          - (float)*(int *)(*(__int64 (__fastcall **)(_QWORD, __int64 *))(**((_QWORD **)this + 11) + 32LL))(
                             *((_QWORD *)this + 11),
                             &v53);
      a2 = (float)(int)DirectUI::Element::GetWidth(v27) + v28;
    }
    v29 = *((_QWORD *)this + 22);
    if ( v29 )
    {
      CSafeElementPtr<DirectUI::Element>::Unassign((__int64)this + 168);
LABEL_20:
      v31 = *((_QWORD *)this + 11);
      LODWORD(v53) = -1;
      v32 = (__int64 *)*((_QWORD *)this + 20);
      v77 = 0LL;
      v33 = *v32;
      v34 = (_QWORD *)(*(__int64 (__fastcall **)(__int64, __int128 *))(*(_QWORD *)v31 + 32LL))(v31, &v76);
      (*(void (__fastcall **)(__int64 *, __int64, _QWORD, __int128 *, __int64 *))(v33 + 56))(v32, v29, *v34, &v77, &v53);
      if ( DirectUI::TouchScrollViewer::IsManualVisualSwapInProgress(*((DirectUI::TouchScrollViewer **)this + 13)) )
      {
        v35 = *((_QWORD *)this + 11);
        v76 = 0LL;
        (*(void (__fastcall **)(__int64, __int128 *))(*(_QWORD *)v35 + 56LL))(v35, &v76);
        v36 = (float)(DWORD2(v76) - v76 - v56[0]);
        if ( v36 <= 0.0 )
          v36 = 0.0;
        v37 = (unsigned int)((DWORD2(v77) - (int)v77) >> 31);
        LODWORD(v37) = (DWORD2(v77) - (int)v77) % 2;
        v38 = (float)(v77 + (DWORD2(v77) - (int)v77) / 2);
        if ( (*(unsigned __int8 (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 11) + 96LL))(
               *((_QWORD *)this + 11),
               v37) )
        {
          a2 = (float)(int)DirectUI::Element::GetWidth(*((DirectUI::Element **)this + 8)) - a2;
          v38 = (float)(DWORD2(v76) - v76) - v38;
        }
        v39 = v38
            - (float)(a2
                    - (float)(int)DirectUI::BaseScrollViewer::GetXOffset(*((DirectUI::BaseScrollViewer **)this + 13)));
        if ( v39 <= 0.0 )
          v40 = 0.0;
        else
          v40 = v39;
        if ( v36 <= v40 )
        {
          v39 = v36;
        }
        else if ( v39 <= 0.0 )
        {
          v39 = 0.0;
        }
        *((float *)this + 5) = v39;
      }
      if ( (*(unsigned __int8 (__fastcall **)(_QWORD))(**((_QWORD **)this + 11) + 96LL))(*((_QWORD *)this + 11)) )
      {
        v41 = *((_QWORD *)this + 11);
        v76 = 0LL;
        (*(void (__fastcall **)(__int64, __int128 *))(*(_QWORD *)v41 + 56LL))(v41, &v76);
        v42 = v56[0] + v76 - DWORD2(v76);
        v43 = v42 + v77;
        v44 = v42 + DWORD2(v77);
        LODWORD(v77) = v42 + v77;
        DWORD2(v77) += v42;
      }
      else
      {
        v44 = DWORD2(v77);
        v43 = v77;
      }
      v20 = (int)a3;
      v18 = v43 + (v44 - v43) / 2;
      if ( (_DWORD)v53 != -1 )
        (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 11) + 144LL))(
          *((_QWORD *)this + 11),
          (unsigned int)v53);
      SummaryGrid = v54;
      goto LABEL_39;
    }
    v30 = *((_QWORD *)this + 8);
    LODWORD(v54) = (int)a2;
    HIDWORD(v54) = (int)a3;
    LODWORD(v54) = CSummaryGridRoot::GetClosestElement(v30, v54, &v53);
    SummaryGrid = v54;
    if ( (int)v54 >= 0 )
    {
      v29 = v53;
      goto LABEL_20;
    }
  }
LABEL_39:
  CZoom::SetDefaultContent(this, 1);
  memset_0(v69, 0, 0x38uLL);
  v45 = *(_QWORD *)DirectUI::TouchScrollViewer::MapContentVisuals(&v76);
  v73 = 0;
  v74 = 0;
  v70 = v45;
  v46 = (DirectUI::Element *)*((_QWORD *)this + 13);
  v75 = 0;
  v71 = (float)v18;
  v72 = (float)v20;
  DirectUI::Element::FireEvent(v46, (struct DirectUI::Event *)v69, 1, 0);
  v47 = v59;
  LOBYTE(v48) = 1;
  (*(void (__fastcall **)(struct ITileViewSink *, __int64))(*(_QWORD *)v59 + 344LL))(v59, v48);
  v49 = *(void (__fastcall ***)(_QWORD *, GUID *, struct ITileView **))v47;
  LOBYTE(v50) = DirectUI::TouchScrollViewer::IsManualVisualSwapInProgress(*((DirectUI::TouchScrollViewer **)this + 13));
  ((void (__fastcall *)(struct ITileViewSink *, __int64))v49[21])(v47, v50);
  v55 = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v55);
  (**(void (__fastcall ***)(struct ITileViewSink *, GUID *, struct ITileView **))v47)(
    v47,
    &GUID_691b00c8_5a8a_4700_ad9a_b02f616a736b,
    &v55);
  if ( v55 )
    (*(void (__fastcall **)(struct ITileView *, unsigned __int64 *, unsigned __int64 *))(*(_QWORD *)v55 + 128LL))(
      v55,
      v57,
      v58);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v55);
LABEL_42:
  memset_0(v78, 0, 0x40uLL);
  v79 = *(_QWORD *)DirectUI::TouchScrollViewer::ReleaseSnapshot(&v76);
  v51 = (DirectUI::Element *)*((_QWORD *)this + 13);
  v82 = 256;
  v80 = (float)v18;
  v81 = (float)v20;
  v83 = xmmword_18068E548;
  DirectUI::Element::FireEvent(v51, (struct DirectUI::Event *)v78, 1, 0);
  return (unsigned int)SummaryGrid;
}
