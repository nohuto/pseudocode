/*
 * XREFs of EditionNonDwmTouchHitTest
 * Callers:
 *     <none>
 * Callees:
 *     ?ClassicChildTreeSpeedHitTest@@YAPEAUtagWND@@PEAU1@UtagPOINT@@@Z
 *     ?TopLevelSpeedHitTest@@YAPEAUtagWND@@PEAUtagDESKTOP@@PEAUtagPOINT@@PEBU_SUBPIXELS@@@Z
 *     ?TopLevelTouchTarget@@YAPEAUtagWND@@PEAU1@PEAUtagTOUCHTARGETINGCONTACT@@PEAUtagPOINT@@2H@Z
 *     INPUTDEST_FROM_PWND
 *     TouchTargetChildTree
 */

_OWORD *__fastcall EditionNonDwmTouchHitTest(_OWORD *a1, __int64 a2, struct tagTOUCHTARGETINGCONTACT *a3, _DWORD *a4)
{
  __int64 UserSessionState; // rax
  _OWORD *v9; // rax
  int v10; // edx
  int v11; // ecx
  __int64 v12; // r8
  __int128 v13; // xmm1
  __int128 v14; // xmm0
  __int128 v15; // xmm1
  __int128 v16; // xmm0
  __int128 v17; // xmm1
  __int128 v18; // xmm0
  __int64 v19; // rax
  struct tagWND *v20; // rax
  struct tagWND *v21; // rax
  _OWORD *v22; // rax
  __int128 v23; // xmm1
  __int128 v24; // xmm0
  __int128 v25; // xmm1
  __int128 v26; // xmm0
  __int128 v27; // xmm1
  __int128 v28; // xmm0
  __int64 v29; // rcx
  struct tagWND *v30; // r15
  int v31; // edx
  __int64 v32; // r8
  __int64 v33; // rax
  int v34; // ebx
  int v35; // edx
  __int64 v36; // r8
  __int64 v37; // rax
  int v38; // edx
  int v39; // ecx
  struct tagWND *v40; // rbx
  __int64 v41; // r8
  _OWORD *v42; // rax
  __int128 v43; // xmm1
  __int128 v44; // xmm0
  __int128 v45; // xmm1
  __int128 v46; // xmm0
  __int128 v47; // xmm1
  __int128 v48; // xmm0
  _DWORD v50[28]; // [rsp+30h] [rbp-88h] BYREF
  struct tagPOINT v51; // [rsp+C0h] [rbp+8h] BYREF

  if ( a4 )
  {
    *a4 = 0;
  }
  UserSessionState = W32GetUserSessionState((_DWORD)a1, a2, a3);
  v9 = INPUTDEST_FROM_PWND(v50, *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(UserSessionState + 20312) + 8LL) + 24LL));
  v13 = v9[1];
  *a1 = *v9;
  v14 = v9[2];
  a1[1] = v13;
  v15 = v9[3];
  a1[2] = v14;
  v16 = v9[4];
  a1[3] = v15;
  v17 = v9[5];
  a1[4] = v16;
  v18 = v9[6];
  a1[5] = v17;
  a1[6] = v18;
  if ( a3 )
  {
    v51 = 0LL;
    v29 = *(_QWORD *)(W32GetUserSessionState(v11, v10, v12) + 20312);
    v30 = *(struct tagWND **)(*(_QWORD *)(v29 + 8) + 24LL);
    v33 = *(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v29, v31, v32) + 20312) + 8LL);
    v34 = *(_DWORD *)(*(_QWORD *)v33 + 64LL) & 1;
    v37 = W32GetUserSessionState(*(_QWORD *)v33, v35, v36);
    v40 = TopLevelTouchTarget(
            *(struct tagWND **)(*(_QWORD *)(*(_QWORD *)(v37 + 20312) + 8LL) + 24LL),
            a3,
            (struct tagPOINT *)(a2 + 20),
            &v51,
            v34);
    if ( v40 )
    {
      if ( a4 )
      {
        *a4 = 1;
      }
      W32GetUserSessionState(v39, v38, v41);
      v30 = TouchTargetChildTree(v40, a3, *(POINT *)(a2 + 20), &v51);
    }
    v42 = INPUTDEST_FROM_PWND(v50, (__int64)v30);
    v43 = v42[1];
    *a1 = *v42;
    v44 = v42[2];
    a1[1] = v43;
    v45 = v42[3];
    a1[2] = v44;
    v46 = v42[4];
    a1[3] = v45;
    v47 = v42[5];
    a1[4] = v46;
    v48 = v42[6];
    a1[5] = v47;
    a1[6] = v48;
  }
  else
  {
    v19 = W32GetUserSessionState(v11, v10, v12);
    v20 = TopLevelSpeedHitTest(*(struct tagDESKTOP **)(v19 + 20312), (struct tagPOINT *)(a2 + 20), 0LL);
    if ( v20 )
    {
      v21 = ClassicChildTreeSpeedHitTest(v20, *(struct tagPOINT *)(a2 + 20));
      if ( v21 )
      {
        v22 = INPUTDEST_FROM_PWND(v50, (__int64)v21);
        v23 = v22[1];
        *a1 = *v22;
        v24 = v22[2];
        a1[1] = v23;
        v25 = v22[3];
        a1[2] = v24;
        v26 = v22[4];
        a1[3] = v25;
        v27 = v22[5];
        a1[4] = v26;
        v28 = v22[6];
        a1[5] = v27;
        a1[6] = v28;
        if ( a4 )
        {
          *a4 = 1;
        }
      }
    }
  }
  return a1;
}
