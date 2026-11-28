/*
 * XREFs of ?QueryRelativePosition@Immersive@UI@Windows@@YA?AUtagRECT@@AEBVCConstraint@123@AEBUtagSIZE@@AEBU4@W4FLYOUT_PLACEMENT@@PEAW47@@Z @ 0x18056CC18
 * Callers:
 *     ?_CalculatePopupRect@CDevicePickerExperienceManager@@AEAA?AUtagRECT@@AEBU2@W4Placement@Popups@UI@Windows@@PEAUHWND__@@@Z @ 0x1802574D0 (-_CalculatePopupRect@CDevicePickerExperienceManager@@AEAA-AUtagRECT@@AEBU2@W4Placement@Popups@UI.c)
 * Callees:
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?CanPositionRelativeOnSide@Immersive@UI@Windows@@YA_NAEBVCConstraint@123@AEBUtagRECT@@W4FLYOUT_PLACEMENT@@0@Z @ 0x18056C8C8 (-CanPositionRelativeOnSide@Immersive@UI@Windows@@YA_NAEBVCConstraint@123@AEBUtagRECT@@W4FLYOUT_P.c)
 *     ?HorizontallyCenterRect@Immersive@UI@Windows@@YA?AUtagRECT@@AEBVCConstraint@123@AEBU4@@Z @ 0x18056CA54 (-HorizontallyCenterRect@Immersive@UI@Windows@@YA-AUtagRECT@@AEBVCConstraint@123@AEBU4@@Z.c)
 *     ?PositionRelativeOnSide@Immersive@UI@Windows@@YA?AUtagRECT@@AEBVCConstraint@123@AEBU4@W4FLYOUT_PLACEMENT@@0@Z @ 0x18056CB08 (-PositionRelativeOnSide@Immersive@UI@Windows@@YA-AUtagRECT@@AEBVCConstraint@123@AEBU4@W4FLYOUT_P.c)
 *     ?ShiftRectIntoContainer@Immersive@UI@Windows@@YA?AUtagRECT@@AEBVCConstraint@123@AEBU4@@Z @ 0x18056CF68 (-ShiftRectIntoContainer@Immersive@UI@Windows@@YA-AUtagRECT@@AEBVCConstraint@123@AEBU4@@Z.c)
 *     ?VerticallyCenterRect@Immersive@UI@Windows@@YA?AUtagRECT@@AEBVCConstraint@123@AEBU4@@Z @ 0x18056D06C (-VerticallyCenterRect@Immersive@UI@Windows@@YA-AUtagRECT@@AEBVCConstraint@123@AEBU4@@Z.c)
 */

__int64 __fastcall Windows::UI::Immersive::QueryRelativePosition(
        __int64 a1,
        tagRECT *a2,
        unsigned __int64 *a3,
        struct tagRECT *a4,
        unsigned int a5,
        unsigned int *a6)
{
  tagRECT v6; // xmm0
  unsigned int v7; // r15d
  unsigned int v8; // esi
  LONG v12; // r8d
  LONG v13; // eax
  bool v14; // cc
  struct tagRECT *v15; // rax
  char v16; // r12
  char v17; // r13
  unsigned int v18; // ebx
  unsigned int v19; // edi
  BOOL v20; // eax
  int v21; // ecx
  const struct tagRECT *v22; // r9
  LONG left; // edx
  const struct tagRECT *v24; // r9
  LPRECT v25; // rax
  LONG top; // r8d
  const struct tagRECT *v27; // r9
  struct tagRECT v28; // xmm0
  unsigned int *v29; // rax
  char v31; // [rsp+30h] [rbp-59h]
  struct tagRECT v32; // [rsp+38h] [rbp-51h] BYREF
  unsigned __int64 v33; // [rsp+48h] [rbp-41h]
  int pvParam; // [rsp+50h] [rbp-39h] BYREF
  _QWORD v35[2]; // [rsp+58h] [rbp-31h] BYREF
  unsigned int *v36; // [rsp+68h] [rbp-21h]
  tagRECT v37; // [rsp+70h] [rbp-19h] BYREF
  tagRECT rc; // [rsp+80h] [rbp-9h] BYREF

  v6 = *a2;
  v7 = a5;
  v8 = 1;
  v36 = a6;
  if ( !a5 )
    v7 = 1;
  rc = v6;
  InflateRect(&rc, -5, -5);
  v12 = *a3;
  v33 = *a3;
  v13 = HIDWORD(v33);
  if ( v12 > rc.right - rc.left )
    v12 = rc.right - rc.left;
  v14 = *((_DWORD *)a3 + 1) <= rc.bottom - rc.top;
  LODWORD(v33) = v12;
  if ( !v14 )
    v13 = rc.bottom - rc.top;
  v37.right = v12;
  v37.left = 0;
  v37.top = 0;
  HIDWORD(v33) = v13;
  v35[0] = HIDWORD(v33);
  v37.bottom = v13;
  v32 = *a4;
  *(_QWORD *)a1 = 0LL;
  *(_QWORD *)(a1 + 8) = 0LL;
  if ( Windows::UI::Immersive::CanPositionRelativeOnSide(&v32.left, &v37, v7, &rc) )
  {
    v15 = (struct tagRECT *)Windows::UI::Immersive::PositionRelativeOnSide(
                              (__int64)v35,
                              &v32,
                              &v37,
                              (const struct tagRECT *)v7,
                              &rc);
    goto LABEL_46;
  }
  v16 = 0;
  v17 = 0;
  v18 = 1;
  v31 = 0;
  v19 = 4;
  switch ( v7 )
  {
    case 1u:
      v18 = 2;
      goto LABEL_17;
    case 2u:
LABEL_17:
      v31 = 1;
      v17 = 1;
      goto LABEL_18;
    case 3u:
      v18 = 4;
      break;
    case 4u:
      v18 = 3;
      break;
    default:
      goto LABEL_18;
  }
  v16 = 1;
LABEL_18:
  if ( Windows::UI::Immersive::CanPositionRelativeOnSide(&v32.left, &v37, v18, &rc) )
  {
    v15 = (struct tagRECT *)Windows::UI::Immersive::PositionRelativeOnSide(
                              (__int64)v35,
                              &v32,
                              &v37,
                              (const struct tagRECT *)v18,
                              &rc);
    v7 = v18;
    goto LABEL_46;
  }
  if ( v7 - 3 <= 1 )
  {
    v19 = 1;
    v17 = 1;
  }
  else
  {
    pvParam = 1;
    v20 = SystemParametersInfoW(0x1Bu, 0, &pvParam, 0);
    v21 = pvParam;
    if ( !v20 )
      v21 = 1;
    if ( !v21 )
    {
      v19 = 3;
      v16 = 1;
    }
  }
  if ( Windows::UI::Immersive::CanPositionRelativeOnSide(&v32.left, &v37, v19, &rc) )
  {
    v15 = (struct tagRECT *)Windows::UI::Immersive::PositionRelativeOnSide(
                              (__int64)v35,
                              &v32,
                              &v37,
                              (const struct tagRECT *)v19,
                              &rc);
    v7 = v19;
    goto LABEL_46;
  }
  if ( v17 )
  {
    if ( v31 )
      v8 = (v16 != 0) + 3;
    else
      v8 = 2;
  }
  if ( Windows::UI::Immersive::CanPositionRelativeOnSide(&v32.left, &v37, v8, &rc) )
  {
    v15 = (struct tagRECT *)Windows::UI::Immersive::PositionRelativeOnSide(
                              (__int64)v35,
                              &v32,
                              &v37,
                              (const struct tagRECT *)v8,
                              &rc);
    v7 = v8;
    goto LABEL_46;
  }
  switch ( v7 )
  {
    case 1u:
      top = rc.top;
      goto LABEL_43;
    case 2u:
      top = rc.bottom - LODWORD(v35[0]);
LABEL_43:
      OffsetRect(&v37, 0, top - v37.top);
      *(tagRECT *)a1 = v37;
      v25 = Windows::UI::Immersive::HorizontallyCenterRect(
              &v37,
              &v32,
              (const struct Windows::UI::Immersive::CConstraint *)a1,
              v27);
      goto LABEL_44;
    case 3u:
      left = rc.left;
      goto LABEL_39;
    case 4u:
      left = rc.right - v33;
LABEL_39:
      OffsetRect(&v37, left, -v37.top);
      *(tagRECT *)a1 = v37;
      v25 = Windows::UI::Immersive::VerticallyCenterRect(
              &v37,
              &v32,
              (const struct Windows::UI::Immersive::CConstraint *)a1,
              v24);
LABEL_44:
      *(tagRECT *)a1 = *v25;
      break;
  }
  v15 = Windows::UI::Immersive::ShiftRectIntoContainer(
          (Windows::UI::Immersive *)&v32,
          &rc,
          (const struct Windows::UI::Immersive::CConstraint *)a1,
          v22);
LABEL_46:
  v28 = *v15;
  v29 = v36;
  *(struct tagRECT *)a1 = v28;
  if ( v29 )
    *v29 = v7;
  return a1;
}
