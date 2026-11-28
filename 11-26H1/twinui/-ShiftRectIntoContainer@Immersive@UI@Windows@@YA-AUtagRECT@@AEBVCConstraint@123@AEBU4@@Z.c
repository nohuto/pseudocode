/*
 * XREFs of ?ShiftRectIntoContainer@Immersive@UI@Windows@@YA?AUtagRECT@@AEBVCConstraint@123@AEBU4@@Z @ 0x18039DC34
 * Callers:
 *     ?PositionRelativeOnSide@Immersive@UI@Windows@@YA?AUtagRECT@@AEBVCConstraint@123@AEBU4@W4FLYOUT_PLACEMENT@@0@Z @ 0x18039D784 (-PositionRelativeOnSide@Immersive@UI@Windows@@YA-AUtagRECT@@AEBVCConstraint@123@AEBU4@W4FLYOUT_P.c)
 *     ?QueryRelativePosition@Immersive@UI@Windows@@YA?AUtagRECT@@AEBVCConstraint@123@AEBUtagSIZE@@AEBU4@W4FLYOUT_PLACEMENT@@PEAW47@@Z @ 0x18039D87C (-QueryRelativePosition@Immersive@UI@Windows@@YA-AUtagRECT@@AEBVCConstraint@123@AEBUtagSIZE@@AEBU.c)
 * Callees:
 *     <none>
 */

struct tagRECT *__fastcall Windows::UI::Immersive::ShiftRectIntoContainer(
        tagRECT *this,
        struct tagRECT *__return_ptr retstr,
        tagRECT *a3,
        const struct tagRECT *a4)
{
  LONG left; // r9d
  tagRECT v6; // xmm0
  LONG v8; // edx
  LONG top; // rcx^4
  int v10; // edx
  LONG right; // r9d
  int v12; // r8d
  LONG v13; // r9d
  LONG v14; // r8d
  tagRECT v15; // xmm0
  __int64 v16; // rcx
  int v17; // r8d
  LONG bottom; // edx
  int v19; // edx
  tagRECT rc; // [rsp+20h] [rbp-10h] BYREF

  left = retstr->left;
  v6 = *a3;
  *this = *a3;
  v8 = this->left;
  if ( this->left >= left )
  {
    right = this->right;
    if ( right <= retstr->right )
      goto LABEL_6;
    top = v6.top;
    v10 = retstr->right + v8 - right - v6.left;
  }
  else
  {
    top = v6.top;
    v10 = left - v6.left;
  }
  v12 = this->top - top;
  rc = v6;
  OffsetRect(&rc, v10, v12);
  *this = rc;
LABEL_6:
  v13 = retstr->top;
  v14 = this->top;
  if ( v14 < v13 )
  {
    v15 = *this;
    v16 = *(_QWORD *)&this->left;
    v17 = v13 - HIDWORD(*(_QWORD *)&this->left);
LABEL_10:
    v19 = this->left - v16;
    rc = v15;
    OffsetRect(&rc, v19, v17);
    *this = rc;
    return this;
  }
  bottom = this->bottom;
  if ( bottom > retstr->bottom )
  {
    v15 = *this;
    v16 = *(_QWORD *)&this->left;
    v17 = retstr->bottom + v14 - HIDWORD(*(_QWORD *)&this->left) - bottom;
    goto LABEL_10;
  }
  return this;
}
