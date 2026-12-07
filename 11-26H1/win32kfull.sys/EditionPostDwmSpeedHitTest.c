/*
 * XREFs of EditionPostDwmSpeedHitTest
 * Callers:
 *     <none>
 * Callees:
 *     ?ClassicChildTreeSpeedHitTest@@YAPEAUtagWND@@PEAU1@UtagPOINT@@@Z
 *     ?ClassicIsWindowHit@@YAHPEAUtagWND@@UtagPOINT@@@Z
 *     ?DCEChildTreeSpeedHitTest@@YAPEAUtagWND@@PEAU1@UtagPOINT@@PEAU2@PEBU_SUBPIXELS@@@Z
 *     ?DCEHitTestWindow@@YA_NPEBUtagRECT@@PEBU_D3DMATRIX@@PEAUtagPOINT@@PEBU_SUBPIXELS@@@Z
 *     ?DCELayerHitTest@@YA_NPEAUtagWND@@UtagPOINT@@@Z
 *     ?DCETopLevelSpeedHitTest@@YAPEAUtagWND@@PEAUtagDESKTOP@@PEAUtagPOINT@@PEBU_SUBPIXELS@@@Z
 *     ?GetCompositionInputWindowUIOwner@@YAPEAUtagWND@@PEBU1@@Z
 *     ?IsIndependentInputWindow@@YAHPEBUtagWND@@@Z
 *     IsWindowUnderActiveLockScreen
 *     memset_0
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     TouchTargetChildTree
 *     xxxTouchTargetWindow
 */

__int64 __fastcall EditionPostDwmSpeedHitTest(
        __int64 a1,
        __int64 a2,
        const struct _SUBPIXELS *a3,
        struct tagRECT *a4,
        __int64 a5,
        _DWORD *a6)
{
  _DWORD *v6; // r12
  __int64 v9; // rsi
  struct tagPOINT *v10; // r14
  struct tagWND *i; // rdi
  __int64 v12; // r8
  struct tagWND *CompositionInputWindowUIOwner; // rbx
  __int64 v14; // rdx
  const struct tagWND *v15; // rcx
  __int64 v16; // r8
  __int64 v17; // r9
  __int64 result; // rax
  __int64 v19; // rax
  bool v20; // zf
  __int64 v21; // r12
  struct tagPOINT v22; // rbx
  struct tagWND *v23; // rbx
  __int64 v24; // r9
  struct tagWND *v25; // rbx
  __int64 v26; // rax
  unsigned int v27; // eax
  __int64 v28; // rcx
  struct tagWND *v29; // rax
  __int128 v30; // xmm1
  __int128 v31; // xmm0
  __int128 v32; // xmm1
  __int128 v33; // xmm0
  __int128 v34; // xmm1
  __int128 v35; // xmm0
  __int64 UserSessionState; // rax
  struct tagPOINT v37; // [rsp+48h] [rbp-69h] BYREF
  unsigned int v38; // [rsp+50h] [rbp-61h] BYREF
  __int64 v39; // [rsp+58h] [rbp-59h] BYREF
  _OWORD v40[5]; // [rsp+60h] [rbp-51h] BYREF
  __int128 v41; // [rsp+B0h] [rbp-1h]
  __int128 v42; // [rsp+C0h] [rbp+Fh]
  struct tagPOINT v43; // [rsp+108h] [rbp+57h] BYREF

  v6 = a6;
  v9 = a1;
  v10 = (struct tagPOINT *)a2;
  i = 0LL;
  *a6 = 0;
  LODWORD(a1) = *(_DWORD *)(a1 + 92);
  v12 = 2LL;
  if ( (_DWORD)a1 != 2 )
  {
    goto LABEL_15;
  }
  if ( (*(_DWORD *)(v9 + 88) & 1) == 0 )
  {
    v20 = 1;
    goto LABEL_14;
  }
  i = *(struct tagWND **)(v9 + 80);
  if ( i )
  {
    do
    {
      v19 = *((_QWORD *)i + 13);
      if ( v19 )
      {
        a1 = *((_QWORD *)i + 3);
        if ( a1 )
        {
          a2 = *(_QWORD *)(a1 + 8);
          if ( a2 )
          {
            if ( v19 == *(_QWORD *)(a2 + 24) )
            {
              break;
            }
          }
        }
      }
      i = (struct tagWND *)*((_QWORD *)i + 13);
    }
    while ( v19 );
    v20 = i == 0LL;
LABEL_14:
    if ( !v20 )
    {
      goto LABEL_15;
    }
  }
  if ( *(_QWORD *)(v9 + 80) )
  {
    CompositionInputWindowUIOwner = *(struct tagWND **)(v9 + 80);
    if ( (unsigned int)IsIndependentInputWindow(CompositionInputWindowUIOwner) )
    {
      CompositionInputWindowUIOwner = GetCompositionInputWindowUIOwner(v15, v14, v16, v17);
    }
    a6 = (_DWORD *)ValidateHmonitorNoRip(*(_QWORD *)(*((_QWORD *)CompositionInputWindowUIOwner + 5) + 256LL));
    result = PhysicalToLogicalDPIPoint(
               (__int64)v10,
               (__int64)v10,
               *(unsigned int *)(*((_QWORD *)CompositionInputWindowUIOwner + 5) + 288LL),
               (__int64)&a6);
    *v6 = 1;
    return result;
  }
LABEL_15:
  v21 = a5;
  if ( *(_DWORD *)(a5 + 80) )
  {
    v43.x = 0x20000;
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 412);
    v12 = 2LL;
  }
  v22 = *v10;
  v37 = *v10;
  if ( a4 )
  {
    v39 = 0LL;
    v38 = 0;
    LOWORD(v43.x) = 0;
    if ( !i )
    {
      goto LABEL_22;
    }
    UserSessionState = W32GetUserSessionState(a1, a2, 2LL);
    if ( !(unsigned int)xxxTouchTargetWindow(
                          i,
                          a4,
                          &v37,
                          &v38,
                          (unsigned __int16 *)&v43,
                          (__int64)&v39,
                          *(_DWORD *)(**(_QWORD **)(*(_QWORD *)(UserSessionState + 20312) + 8LL) + 64LL) & 1) )
    {
      goto LABEL_22;
    }
    W32GetUserSessionState(a1, a2, v12);
    v29 = TouchTargetChildTree(i, (struct tagTOUCHTARGETINGCONTACT *)a4, v37, &v39);
    goto LABEL_41;
  }
  if ( !i )
  {
    goto LABEL_19;
  }
  a1 = *((_QWORD *)i + 5);
  v43 = v22;
  if ( (*(_BYTE *)(a1 + 31) & 0x10) == 0 )
  {
    goto LABEL_19;
  }
  LODWORD(a1) = *(unsigned __int8 *)(a1 + 233);
  a2 = ((unsigned int)a1 >> 4) & 2;
  v27 = ((unsigned int)a1 >> 4) & 2 | 1;
  if ( (a1 & 0x40) == 0 )
  {
    v27 = ((unsigned int)a1 >> 4) & 2;
  }
  if ( v27 || (unsigned int)IsWindowUnderActiveLockScreen((__int64)i, a2, 2LL, 0LL) )
  {
    goto LABEL_19;
  }
  a2 = *((_QWORD *)i + 27);
  a1 = *((_QWORD *)i + 5) + 88LL;
  if ( a2 )
  {
    if ( !DCEHitTestWindow((const struct tagRECT *)a1, (const struct _D3DMATRIX *)a2, &v43, a3) )
    {
      goto LABEL_19;
    }
    v22 = v43;
  }
  else if ( v22.x < *(_DWORD *)a1
         || v22.x >= *(_DWORD *)(*((_QWORD *)i + 5) + 96LL)
         || v22.y < *(_DWORD *)(*((_QWORD *)i + 5) + 92LL)
         || v22.y >= *(_DWORD *)(*((_QWORD *)i + 5) + 100LL) )
  {
    goto LABEL_19;
  }
  v28 = *(_QWORD *)(*((_QWORD *)i + 5) + 168LL);
  if ( v28 && !(unsigned int)GrePtInRegion(v28, (unsigned int)v22.x, (unsigned int)v43.y)
    || (a1 = *((_QWORD *)i + 5), (*(_BYTE *)(a1 + 26) & 8) != 0)
    && (*(_DWORD *)(a1 + 232) & 2) == 0
    && !DCELayerHitTest(i, v22) )
  {
LABEL_19:
    v23 = 0LL;
    a1 = *(_QWORD *)(W32GetUserSessionState(a1, a2, v12) + 20312);
    v12 = *(_QWORD *)(a1 + 8);
    a2 = *(unsigned int *)(*(_QWORD *)v12 + 64LL);
    if ( (a2 & 1) != 0 )
    {
      v23 = DCETopLevelSpeedHitTest((struct tagDESKTOP *)a1, &v37, a3, v24);
    }
    else
    {
      for ( i = *(struct tagWND **)(*(_QWORD *)(v12 + 24) + 112LL); i; i = (struct tagWND *)*((_QWORD *)i + 11) )
      {
        if ( (unsigned int)ClassicIsWindowHit(i, v37) )
        {
          goto LABEL_39;
        }
      }
    }
    i = v23;
    if ( !v23 )
    {
      goto LABEL_22;
    }
    goto LABEL_39;
  }
  if ( *((_QWORD *)i + 27) )
  {
    v37 = v22;
  }
LABEL_39:
  if ( *(_DWORD *)(*(_QWORD *)(W32GetSessionState(a1, a2) + 96) + 120LL) )
  {
    v29 = DCEChildTreeSpeedHitTest(i, *v10, &v37, a3);
  }
  else
  {
    v29 = ClassicChildTreeSpeedHitTest(i, v37);
  }
LABEL_41:
  v25 = v29;
  if ( v29 )
  {
    *a6 = 1;
    *v10 = v37;
    goto LABEL_43;
  }
LABEL_22:
  v37 = *v10;
  v25 = *(struct tagWND **)(*(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(a1, a2, v12) + 20312) + 8LL) + 24LL);
  *v10 = v37;
  if ( v25 )
  {
LABEL_43:
    v26 = *(_QWORD *)v25;
    goto LABEL_44;
  }
  v26 = 0LL;
LABEL_44:
  *(_QWORD *)v21 = v26;
  memset_0(v40, 0, 0x70uLL);
  if ( v25 )
  {
    LODWORD(v40[0]) = 4;
    *(_QWORD *)&v41 = v25;
    HIDWORD(v41) = 2;
  }
  v30 = v40[1];
  *(_OWORD *)v9 = v40[0];
  v31 = v40[2];
  *(_OWORD *)(v9 + 16) = v30;
  v32 = v40[3];
  *(_OWORD *)(v9 + 32) = v31;
  v33 = v40[4];
  *(_OWORD *)(v9 + 48) = v32;
  v34 = v41;
  *(_OWORD *)(v9 + 64) = v33;
  v35 = v42;
  *(_OWORD *)(v9 + 80) = v34;
  *(_OWORD *)(v9 + 96) = v35;
  result = *(unsigned int *)(v21 + 100);
  *(_DWORD *)(v9 + 4) = result;
  return result;
}
