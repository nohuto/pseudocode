/*
 * XREFs of ?PositionRelativeOnSide@Immersive@UI@Windows@@YA?AUtagRECT@@AEBVCConstraint@123@AEBU4@W4FLYOUT_PLACEMENT@@0@Z @ 0x18039D784
 * Callers:
 *     ?QueryRelativePosition@Immersive@UI@Windows@@YA?AUtagRECT@@AEBVCConstraint@123@AEBUtagSIZE@@AEBU4@W4FLYOUT_PLACEMENT@@PEAW47@@Z @ 0x18039D87C (-QueryRelativePosition@Immersive@UI@Windows@@YA-AUtagRECT@@AEBVCConstraint@123@AEBUtagSIZE@@AEBU.c)
 * Callees:
 *     ?HorizontallyCenterRect@Immersive@UI@Windows@@YA?AUtagRECT@@AEBVCConstraint@123@AEBU4@@Z @ 0x18039D6B0 (-HorizontallyCenterRect@Immersive@UI@Windows@@YA-AUtagRECT@@AEBVCConstraint@123@AEBU4@@Z.c)
 *     ?MoveNearRect@Immersive@UI@Windows@@YA?AUtagRECT@@AEBU4@0W4FLYOUT_PLACEMENT@@@Z @ 0x18039D6FC (-MoveNearRect@Immersive@UI@Windows@@YA-AUtagRECT@@AEBU4@0W4FLYOUT_PLACEMENT@@@Z.c)
 *     ?ShiftRectIntoContainer@Immersive@UI@Windows@@YA?AUtagRECT@@AEBVCConstraint@123@AEBU4@@Z @ 0x18039DC34 (-ShiftRectIntoContainer@Immersive@UI@Windows@@YA-AUtagRECT@@AEBVCConstraint@123@AEBU4@@Z.c)
 *     ?VerticallyCenterRect@Immersive@UI@Windows@@YA?AUtagRECT@@AEBVCConstraint@123@AEBU4@@Z @ 0x18039DD2C (-VerticallyCenterRect@Immersive@UI@Windows@@YA-AUtagRECT@@AEBVCConstraint@123@AEBU4@@Z.c)
 */

__int64 __fastcall Windows::UI::Immersive::PositionRelativeOnSide(
        __int64 a1,
        struct tagRECT *a2,
        tagRECT *a3,
        const struct tagRECT *a4,
        struct tagRECT *a5)
{
  const struct tagRECT *v7; // r9
  LPRECT v8; // rax
  const struct tagRECT *v9; // r9
  LONG v10; // edx
  char v11; // cl
  tagRECT v13; // [rsp+20h] [rbp-48h] BYREF
  tagRECT v14; // [rsp+30h] [rbp-38h] BYREF
  tagRECT rc; // [rsp+40h] [rbp-28h] BYREF

  *(_OWORD *)a1 = 0LL;
  if ( (unsigned int)a4 <= 2 )
  {
    v13 = *Windows::UI::Immersive::MoveNearRect(&v14, a3, a2, (int)a4);
    v8 = Windows::UI::Immersive::HorizontallyCenterRect(
           &rc,
           a2,
           (const struct Windows::UI::Immersive::CConstraint *)&v13,
           v9);
    goto LABEL_5;
  }
  if ( (unsigned int)((_DWORD)a4 - 3) <= 1 )
  {
    v13 = *Windows::UI::Immersive::MoveNearRect(&rc, a3, a2, (int)a4);
    v8 = Windows::UI::Immersive::VerticallyCenterRect(
           &v14,
           a2,
           (const struct Windows::UI::Immersive::CConstraint *)&v13,
           v7);
LABEL_5:
    *(tagRECT *)a1 = *v8;
  }
  v10 = *(_DWORD *)(a1 + 8);
  v11 = 1;
  if ( *(_DWORD *)a1 > v10 || *(_DWORD *)(a1 + 4) > *(_DWORD *)(a1 + 12) )
    v11 = 0;
  if ( *(_DWORD *)a1 < a5->left
    || v10 > a5->right
    || *(_DWORD *)(a1 + 4) < a5->top
    || *(_DWORD *)(a1 + 12) > a5->bottom
    || !v11 )
  {
    *(struct tagRECT *)a1 = *Windows::UI::Immersive::ShiftRectIntoContainer(
                               (Windows::UI::Immersive *)&v14,
                               a5,
                               (const struct Windows::UI::Immersive::CConstraint *)a1,
                               a4);
  }
  return a1;
}
