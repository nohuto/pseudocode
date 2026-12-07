/*
 * XREFs of ?_UpdateThumbnailRect@CDragVisual@@AEAA_NW4DragVisualMode@@@Z
 * Callers:
 *     ?_UpdateThumbnailRect@CDragVisual@@AEAA_NXZ
 *     ?SetMode@CDragVisual@@UEAAXW4DragVisualMode@@@Z
 *     ?SetPosition@CDragVisual@@UEAAXUtagPOINT@@_N@Z
 * Callees:
 *     ?_GetScaledPoint@CDragVisual@@AEAA?AUtagPOINT@@W4ScaledPointType@1@@Z
 *     ?_UpdateThumbnailRect@CDragVisual@@AEAA_NAEBUCRect@Geometry@@@Z
 *     ?GetDragVisualScaledSize@AppLayoutHelpers@@YAXAEBUCRect@Geometry@@W4DEVICE_SCALE_FACTOR@@1AEBUtagSIZE@@PEAU5@@Z
 *     ?MulDiv@CSize@Geometry@@SA?AU12@AEBUtagSIZE@@HH@Z
 *     ?ScreenToClient@CPoint@Geometry@@SA?AU12@PEAUHWND__@@AEBUtagPOINT@@@Z
 */

char __fastcall CDragVisual::_UpdateThumbnailRect(__int64 a1, int a2)
{
  LONG v2; // esi
  LONG v4; // r12d
  LONG x; // r14d
  LONG y; // edi
  int v7; // edx
  int v8; // edx
  int v9; // edx
  int v10; // edx
  int v11; // r8d
  const struct Geometry::CRect *v12; // rdx
  LONG *ScaledPoint; // rax
  HWND v14; // rdx
  LONG v15; // ecx
  tagPOINT *v16; // rax
  LONG v17; // r12d
  int v18; // eax
  int v19; // eax
  int v20; // eax
  int v21; // ecx
  int v22; // edx
  int v23; // edi
  LONG v24; // eax
  int v25; // r8d
  const struct Geometry::CRect *v26; // rdx
  struct tagSIZE *v27; // rax
  BOOL v28; // r8d
  LONG *v29; // rax
  HWND v30; // rdx
  LONG v31; // ecx
  tagPOINT *v32; // rax
  LONG v33; // r12d
  int v34; // eax
  HWND v35; // rdx
  tagPOINT *v36; // rax
  int v37; // r8d
  const struct Geometry::CRect *v38; // rdx
  LONG *v39; // rax
  HWND v40; // rdx
  LONG v41; // ecx
  tagPOINT *v42; // rax
  LONG v43; // r12d
  int v44; // eax
  tagPOINT *p_nNumber; // r8
  int v46; // ecx
  tagPOINT *v47; // rcx
  LONG v48; // ecx
  HWND v49; // rdx
  int v50; // r9d
  LONG v51; // r15d
  LONG v52; // ecx
  int v53; // ecx
  _DWORD v55[4]; // [rsp+30h] [rbp-10h] BYREF
  tagPOINT nNumber; // [rsp+80h] [rbp+40h] BYREF
  tagPOINT v57; // [rsp+90h] [rbp+50h] BYREF
  tagPOINT v58; // [rsp+98h] [rbp+58h] BYREF

  v2 = 0;
  *(_BYTE *)(a1 + 277) = 0;
  v4 = 0;
  nNumber = 0LL;
  x = 0;
  y = 0;
  if ( !a2 )
  {
LABEL_7:
    v11 = *(_DWORD *)(a1 + 344);
    v12 = (const struct Geometry::CRect *)*(unsigned int *)(a1 + 284);
    v57.x = *(_DWORD *)(a1 + 232) - *(_DWORD *)(a1 + 224);
    v57.y = *(_DWORD *)(a1 + 236) - *(_DWORD *)(a1 + 228);
    AppLayoutHelpers::GetDragVisualScaledSize(
      (AppLayoutHelpers *)(a1 + 192),
      v12,
      v11,
      (int *)&v57,
      (const struct tagSIZE *)&nNumber);
    ScaledPoint = (LONG *)CDragVisual::_GetScaledPoint(a1, (__int64)&v58, 0);
    v14 = *(HWND *)(a1 + 152);
    v15 = *ScaledPoint;
    LODWORD(ScaledPoint) = ScaledPoint[1];
    v57.x = v15;
    v57.y = (int)ScaledPoint;
    v16 = Geometry::CPoint::ScreenToClient(&v58, v14, (LONG *)&v57);
    x = nNumber.x;
    v17 = v16->x;
    v18 = MulDiv(nNumber.x, *(_DWORD *)(a1 + 332), 100);
    y = nNumber.y;
    v4 = v17 - v18;
    v19 = *(_DWORD *)(a1 + 144);
    if ( v19 == 1 )
    {
      v20 = MulDiv(*(_DWORD *)(a1 + 204) - *(_DWORD *)(a1 + 196), 5, 100);
    }
    else if ( v19 == 5 )
    {
      v50 = *(_DWORD *)(a1 + 196);
      v51 = (*(_DWORD *)(a1 + 268) - *(_DWORD *)(a1 + 260)) / 2 - nNumber.y / 2 - v50 + *(_DWORD *)(a1 + 260);
      v20 = MulDiv(*(_DWORD *)(a1 + 204) - v50, 5, 100);
      if ( v51 >= v20 )
      {
        v52 = *(_DWORD *)(a1 + 204) - *(_DWORD *)(a1 + 196) - v20;
        if ( v51 + y > v52 )
        {
          v51 = v52 - y;
        }
        goto LABEL_20;
      }
    }
    else
    {
      v20 = (*(_DWORD *)(a1 + 204) - nNumber.y - *(_DWORD *)(a1 + 196)) / 2;
    }
    v51 = v20;
LABEL_20:
    v53 = *(_DWORD *)(a1 + 196);
    p_nNumber = &nNumber;
    nNumber.x = 0;
    nNumber.y = v51 + v53;
    v47 = &v57;
    goto LABEL_21;
  }
  v7 = a2 - 1;
  if ( !v7 )
  {
    v48 = *(_DWORD *)(a1 + 224);
    x = *(_DWORD *)(a1 + 232) - v48;
    v24 = *(_DWORD *)(a1 + 228);
    y = *(_DWORD *)(a1 + 236) - v24;
    nNumber.x = v48;
    goto LABEL_13;
  }
  v8 = v7 - 1;
  if ( !v8 )
  {
    v37 = *(_DWORD *)(a1 + 344);
    v38 = (const struct Geometry::CRect *)*(unsigned int *)(a1 + 284);
    v57.x = *(_DWORD *)(a1 + 232) - *(_DWORD *)(a1 + 224);
    v57.y = *(_DWORD *)(a1 + 236) - *(_DWORD *)(a1 + 228);
    AppLayoutHelpers::GetDragVisualScaledSize(
      (AppLayoutHelpers *)(a1 + 192),
      v38,
      v37,
      (int *)&v57,
      (const struct tagSIZE *)&nNumber);
    nNumber = *(tagPOINT *)Geometry::CSize::MulDiv((int *)&v57, (int *)&nNumber, 60, 100);
    v39 = (LONG *)CDragVisual::_GetScaledPoint(a1, (__int64)&v58, 0);
    v40 = *(HWND *)(a1 + 152);
    v41 = *v39;
    LODWORD(v39) = v39[1];
    v57.x = v41;
    v57.y = (int)v39;
    v42 = Geometry::CPoint::ScreenToClient(&v58, v40, (LONG *)&v57);
    x = nNumber.x;
    v43 = v42->x;
    v44 = MulDiv(nNumber.x, *(_DWORD *)(a1 + 332), 100);
    y = nNumber.y;
    p_nNumber = &v57;
    v46 = *(_DWORD *)(a1 + 204);
    v4 = v43 - v44;
    v57.x = 0;
    v57.y = v46 - nNumber.y / 2;
    v47 = &nNumber;
LABEL_21:
    v36 = Geometry::CPoint::ScreenToClient(v47, *(HWND *)(a1 + 152), (LONG *)p_nNumber);
    goto LABEL_22;
  }
  v9 = v8 - 1;
  if ( !v9 )
  {
    v25 = *(_DWORD *)(a1 + 344);
    v26 = (const struct Geometry::CRect *)*(unsigned int *)(a1 + 284);
    v57.x = *(_DWORD *)(a1 + 232) - *(_DWORD *)(a1 + 224);
    v57.y = *(_DWORD *)(a1 + 236) - *(_DWORD *)(a1 + 228);
    AppLayoutHelpers::GetDragVisualScaledSize(
      (AppLayoutHelpers *)(a1 + 192),
      v26,
      v25,
      (int *)&v57,
      (const struct tagSIZE *)&nNumber);
    v27 = (struct tagSIZE *)Geometry::CSize::MulDiv((int *)&v57, (int *)&nNumber, 125, 100);
    v28 = *(_DWORD *)(a1 + 148) == 6;
    nNumber = (tagPOINT)*v27;
    v29 = (LONG *)CDragVisual::_GetScaledPoint(a1, (__int64)&v58, v28);
    v30 = *(HWND *)(a1 + 152);
    v31 = *v29;
    LODWORD(v29) = v29[1];
    v57.x = v31;
    v57.y = (int)v29;
    v32 = Geometry::CPoint::ScreenToClient(&v58, v30, (LONG *)&v57);
    x = nNumber.x;
    v33 = v32->x;
    v34 = MulDiv(nNumber.x, *(_DWORD *)(a1 + 332), 100);
    v35 = *(HWND *)(a1 + 152);
    v4 = v33 - v34;
    v57.x = 0;
    v57.y = *(_DWORD *)(a1 + 196);
    v36 = Geometry::CPoint::ScreenToClient(&v58, v35, (LONG *)&v57);
    y = nNumber.y;
LABEL_22:
    v2 = v36->y;
    goto LABEL_23;
  }
  v10 = v9 - 1;
  if ( !v10 )
  {
    v21 = *(_DWORD *)(a1 + 224);
    v22 = *(_DWORD *)(a1 + 228);
    v23 = *(_DWORD *)(a1 + 236);
    x = *(_DWORD *)(a1 + 232) - v21;
    nNumber.x = v21 + *(_DWORD *)(a1 + 336) - *(_DWORD *)(a1 + 176);
    y = v23 - v22;
    v24 = v22 + *(_DWORD *)(a1 + 340) - *(_DWORD *)(a1 + 180);
LABEL_13:
    v49 = *(HWND *)(a1 + 152);
    nNumber.y = v24;
    nNumber = *Geometry::CPoint::ScreenToClient(&v57, v49, (LONG *)&nNumber);
    v4 = nNumber.x;
    v2 = nNumber.y;
    goto LABEL_23;
  }
  if ( v10 == 2 )
  {
    goto LABEL_7;
  }
LABEL_23:
  v55[0] = v4;
  v55[2] = v4 + x;
  v55[1] = v2;
  v55[3] = v2 + y;
  return CDragVisual::_UpdateThumbnailRect((CDragVisual *)a1, (const struct Geometry::CRect *)v55);
}
