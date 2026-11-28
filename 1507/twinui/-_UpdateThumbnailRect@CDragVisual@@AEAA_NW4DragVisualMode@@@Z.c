/*
 * XREFs of ?_UpdateThumbnailRect@CDragVisual@@AEAA_NW4DragVisualMode@@@Z @ 0x1804DD940
 * Callers:
 *     ?SetMode@CDragVisual@@UEAAXW4DragVisualMode@@@Z @ 0x1804DC690 (-SetMode@CDragVisual@@UEAAXW4DragVisualMode@@@Z.c)
 *     ?SetPosition@CDragVisual@@UEAAXUtagPOINT@@_N@Z @ 0x1804DC900 (-SetPosition@CDragVisual@@UEAAXUtagPOINT@@_N@Z.c)
 *     ?_UpdateThumbnailRect@CDragVisual@@AEAA_NXZ @ 0x1804DDEA8 (-_UpdateThumbnailRect@CDragVisual@@AEAA_NXZ.c)
 * Callees:
 *     ?ScreenToClient@CPoint@Geometry@@SA?AU12@PEAUHWND__@@AEBUtagPOINT@@@Z @ 0x1800A914C (-ScreenToClient@CPoint@Geometry@@SA-AU12@PEAUHWND__@@AEBUtagPOINT@@@Z.c)
 *     ?MulDiv@CSize@Geometry@@SA?AU12@AEBUtagSIZE@@HH@Z @ 0x18011234C (-MulDiv@CSize@Geometry@@SA-AU12@AEBUtagSIZE@@HH@Z.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?_GetScaledPoint@CDragVisual@@AEAA?AUtagPOINT@@W4ScaledPointType@1@@Z @ 0x1804DD1CC (-_GetScaledPoint@CDragVisual@@AEAA-AUtagPOINT@@W4ScaledPointType@1@@Z.c)
 *     ?_UpdateThumbnailRect@CDragVisual@@AEAA_NAEBUCRect@Geometry@@@Z @ 0x1804DD8FC (-_UpdateThumbnailRect@CDragVisual@@AEAA_NAEBUCRect@Geometry@@@Z.c)
 *     ?GetDragVisualScaledSize@AppLayoutHelpers@@YAXAEBUCRect@Geometry@@W4DEVICE_SCALE_FACTOR@@1AEBUtagSIZE@@PEAU5@@Z @ 0x180577CF0 (-GetDragVisualScaledSize@AppLayoutHelpers@@YAXAEBUCRect@Geometry@@W4DEVICE_SCALE_FACTOR@@1AEBUta.c)
 */

char __fastcall CDragVisual::_UpdateThumbnailRect(__int64 a1, int a2)
{
  LONG y; // r14d
  int x; // ebx
  int v5; // r12d
  int v6; // r15d
  int v7; // edx
  int v8; // edx
  int v9; // edx
  int v10; // edx
  int v11; // edx
  int v12; // r12d
  __int128 v13; // xmm0
  HWND v14; // rdx
  tagPOINT *v15; // rbx
  int v16; // eax
  int v17; // eax
  HWND v18; // rdx
  tagPOINT *v19; // rcx
  enum DEVICE_SCALE_FACTOR v20; // r8d
  const struct Geometry::CRect *v21; // rdx
  LONG *v22; // rax
  HWND v23; // rdx
  LONG v24; // ecx
  tagPOINT *v25; // rax
  tagPOINT *v26; // rbx
  int v27; // eax
  HWND v28; // rdx
  tagPOINT *v29; // rax
  enum DEVICE_SCALE_FACTOR v30; // r8d
  const struct Geometry::CRect *v31; // rdx
  LONG *v32; // rax
  HWND v33; // rdx
  LONG v34; // ecx
  tagPOINT *v35; // rax
  tagPOINT *v36; // rbx
  int v37; // eax
  LONG v38; // ecx
  __int64 v39; // r13
  enum DEVICE_SCALE_FACTOR v40; // r8d
  const struct Geometry::CRect *v41; // rdx
  LONG *ScaledPoint; // rax
  HWND v43; // rdx
  LONG v44; // ecx
  tagPOINT *v45; // rax
  tagPOINT *v46; // rbx
  int v47; // eax
  int v48; // eax
  int v49; // eax
  int v50; // edi
  HWND v51; // rdx
  struct tagSIZE *v53; // [rsp+28h] [rbp-38h]
  int nNumber[2]; // [rsp+30h] [rbp-30h] BYREF
  tagPOINT v55; // [rsp+38h] [rbp-28h] BYREF
  tagPOINT Points[2]; // [rsp+40h] [rbp-20h] BYREF

  y = 0;
  *(_BYTE *)(a1 + 293) = 0;
  x = 0;
  *(_QWORD *)nNumber = 0LL;
  v5 = 0;
  v6 = 0;
  if ( !a2 )
  {
    v39 = a1 + 224;
    v40 = *(_DWORD *)(a1 + 312);
    v41 = (const struct Geometry::CRect *)*(unsigned int *)(a1 + 296);
    v55.x = *(_DWORD *)(a1 + 248) - *(_DWORD *)(a1 + 240);
    v55.y = *(_DWORD *)(a1 + 252) - *(_DWORD *)(a1 + 244);
    AppLayoutHelpers::GetDragVisualScaledSize(
      (AppLayoutHelpers *)(a1 + 224),
      v41,
      v40,
      (enum DEVICE_SCALE_FACTOR)&v55,
      (const struct tagSIZE *)nNumber,
      v53);
    ScaledPoint = CDragVisual::_GetScaledPoint(a1, Points);
    v43 = *(HWND *)(a1 + 184);
    v44 = *ScaledPoint;
    LODWORD(ScaledPoint) = ScaledPoint[1];
    v55.x = v44;
    v55.y = (int)ScaledPoint;
    v45 = Geometry::CPoint::ScreenToClient(Points, v43, (LONG *)&v55);
    v5 = nNumber[0];
    v46 = v45;
    v47 = MulDiv(nNumber[0], *(_DWORD *)(a1 + 300), 100);
    v6 = nNumber[1];
    x = v46->x - v47;
    v48 = *(_DWORD *)(a1 + 176);
    if ( v48 == 1 )
    {
      v49 = MulDiv(*(_DWORD *)(v39 + 12) - *(_DWORD *)(v39 + 4), 5, 100);
    }
    else if ( v48 == 5 )
    {
      v50 = *(_DWORD *)(a1 + 276)
          + (*(_DWORD *)(a1 + 284) - *(_DWORD *)(a1 + 276)) / 2
          - *(_DWORD *)(a1 + 228)
          - nNumber[1] / 2;
      v49 = MulDiv(*(_DWORD *)(v39 + 12) - *(_DWORD *)(v39 + 4), 5, 100);
      if ( v50 >= v49 )
      {
        if ( v50 + v6 > *(_DWORD *)(v39 + 12) - *(_DWORD *)(v39 + 4) - v49 )
          v50 = *(_DWORD *)(v39 + 12) - *(_DWORD *)(v39 + 4) - v49 - v6;
        goto LABEL_30;
      }
    }
    else
    {
      v49 = (*(_DWORD *)(v39 + 12) - *(_DWORD *)(v39 + 4) - nNumber[1]) / 2;
    }
    v50 = v49;
LABEL_30:
    v38 = v50 + *(_DWORD *)(a1 + 228);
    goto LABEL_31;
  }
  v7 = a2 - 1;
  if ( !v7 )
  {
    v5 = *(_DWORD *)(a1 + 248) - *(_DWORD *)(a1 + 240);
    v6 = *(_DWORD *)(a1 + 252) - *(_DWORD *)(a1 + 244);
    v18 = *(HWND *)(a1 + 184);
    nNumber[0] = *(_DWORD *)(a1 + 240);
    v17 = *(_DWORD *)(a1 + 244);
    v19 = Points;
    goto LABEL_21;
  }
  v8 = v7 - 1;
  if ( !v8 )
  {
    v30 = *(_DWORD *)(a1 + 312);
    v31 = (const struct Geometry::CRect *)*(unsigned int *)(a1 + 296);
    v55.x = *(_DWORD *)(a1 + 248) - *(_DWORD *)(a1 + 240);
    v55.y = *(_DWORD *)(a1 + 252) - *(_DWORD *)(a1 + 244);
    AppLayoutHelpers::GetDragVisualScaledSize(
      (AppLayoutHelpers *)(a1 + 224),
      v31,
      v30,
      (enum DEVICE_SCALE_FACTOR)&v55,
      (const struct tagSIZE *)nNumber,
      v53);
    *(_QWORD *)nNumber = *(_QWORD *)Geometry::CSize::MulDiv((int *)Points, nNumber, 60, 100);
    v32 = CDragVisual::_GetScaledPoint(a1, Points);
    v33 = *(HWND *)(a1 + 184);
    v34 = *v32;
    LODWORD(v32) = v32[1];
    v55.x = v34;
    v55.y = (int)v32;
    v35 = Geometry::CPoint::ScreenToClient(Points, v33, (LONG *)&v55);
    v5 = nNumber[0];
    v36 = v35;
    v37 = MulDiv(nNumber[0], *(_DWORD *)(a1 + 300), 100);
    v6 = nNumber[1];
    x = v36->x - v37;
    v38 = *(_DWORD *)(a1 + 236) - nNumber[1] / 2;
LABEL_31:
    v51 = *(HWND *)(a1 + 184);
    v55.y = v38;
    v55.x = 0;
    v29 = Geometry::CPoint::ScreenToClient(Points, v51, (LONG *)&v55);
    goto LABEL_32;
  }
  v9 = v8 - 1;
  if ( !v9 )
  {
    v20 = *(_DWORD *)(a1 + 312);
    v21 = (const struct Geometry::CRect *)*(unsigned int *)(a1 + 296);
    v55.x = *(_DWORD *)(a1 + 248) - *(_DWORD *)(a1 + 240);
    v55.y = *(_DWORD *)(a1 + 252) - *(_DWORD *)(a1 + 244);
    AppLayoutHelpers::GetDragVisualScaledSize(
      (AppLayoutHelpers *)(a1 + 224),
      v21,
      v20,
      (enum DEVICE_SCALE_FACTOR)&v55,
      (const struct tagSIZE *)nNumber,
      v53);
    *(_QWORD *)nNumber = *(_QWORD *)Geometry::CSize::MulDiv((int *)&v55, nNumber, 125, 100);
    v22 = CDragVisual::_GetScaledPoint(a1, Points);
    v23 = *(HWND *)(a1 + 184);
    v24 = *v22;
    LODWORD(v22) = v22[1];
    v55.x = v24;
    v55.y = (int)v22;
    v25 = Geometry::CPoint::ScreenToClient(Points, v23, (LONG *)&v55);
    v5 = nNumber[0];
    v26 = v25;
    v27 = MulDiv(nNumber[0], *(_DWORD *)(a1 + 300), 100);
    v28 = *(HWND *)(a1 + 184);
    x = v26->x - v27;
    v55.x = 0;
    v55.y = *(_DWORD *)(a1 + 228);
    v29 = Geometry::CPoint::ScreenToClient(Points, v28, (LONG *)&v55);
    v6 = nNumber[1];
LABEL_32:
    y = v29->y;
    goto LABEL_33;
  }
  v10 = v9 - 1;
  if ( !v10 )
  {
    v5 = *(_DWORD *)(a1 + 248) - *(_DWORD *)(a1 + 240);
    v6 = *(_DWORD *)(a1 + 252) - *(_DWORD *)(a1 + 244);
    nNumber[0] = *(_DWORD *)(a1 + 240) + *(_DWORD *)(a1 + 304) - *(_DWORD *)(a1 + 208);
    v17 = *(_DWORD *)(a1 + 244) + *(_DWORD *)(a1 + 308) - *(_DWORD *)(a1 + 212);
    goto LABEL_16;
  }
  v11 = v10 - 1;
  if ( !v11 )
  {
    v5 = *(_DWORD *)(a1 + 280) - *(_DWORD *)(a1 + 272);
    v6 = *(_DWORD *)(a1 + 284) - *(_DWORD *)(a1 + 276);
    nNumber[0] = *(_DWORD *)(a1 + 272);
    v17 = *(_DWORD *)(a1 + 276);
LABEL_16:
    v18 = *(HWND *)(a1 + 184);
    v19 = &v55;
LABEL_21:
    nNumber[1] = v17;
    *(tagPOINT *)nNumber = *Geometry::CPoint::ScreenToClient(v19, v18, nNumber);
    x = nNumber[0];
    y = nNumber[1];
    goto LABEL_33;
  }
  if ( v11 == 1 )
  {
    v12 = *(_DWORD *)(a1 + 284) - *(_DWORD *)(a1 + 276);
    v13 = *(_OWORD *)(a1 + 272);
    v14 = *(HWND *)(a1 + 184);
    *(_QWORD *)nNumber = __PAIR64__(v12, *(_DWORD *)(a1 + 280) - *(_DWORD *)(a1 + 272));
    *(_OWORD *)&Points[0].x = v13;
    MapWindowPoints(0LL, v14, Points, 2u);
    v15 = Geometry::CPoint::ScreenToClient(&v55, *(HWND *)(a1 + 184), (LONG *)(a1 + 304));
    x = v15->x - MulDiv(nNumber[0], *(_DWORD *)(a1 + 300), 100);
    if ( *(_BYTE *)(a1 + 289) )
    {
      if ( Points[0].x < x )
        x = Points[0].x;
    }
    else if ( Points[0].x > x )
    {
      x = Points[0].x;
    }
    v16 = v12;
    v5 = nNumber[0];
    v6 = nNumber[1];
    y = Points[0].y + (Points[1].y - Points[0].y) / 2 - v16 / 2;
  }
LABEL_33:
  Points[0].x = x;
  Points[1].x = x + v5;
  Points[0].y = y;
  Points[1].y = y + v6;
  return CDragVisual::_UpdateThumbnailRect((CDragVisual *)a1, (const struct Geometry::CRect *)Points);
}
