/*
 * XREFs of ?MouseSpeedHitTest@CMouseProcessor@@CA?AUtagINPUTDEST@@PEAUtagPOINT@@PEBU_SUBPIXELS@@GG_KKPEAXW4DIT_HITTESTATTRIBUTES@@KPEAHPEAU_InputHitTestResult@@@Z
 * Callers:
 *     ?MouseHitTest@CMouseProcessor@@AEAA?AVCInputDest@@PEAUtagPOINT@@PEBU_SUBPIXELS@@AEBVCMouseEvent@1@W4MouseHitTestOptions@@PEAI@Z
 * Callees:
 *     ?GetInputSpaceId@Mouse@InputConfig@@SA?AU_LUID@@XZ
 *     ApiSetEditionNonDwmSpeedHitTest
 *     ApiSetEditionPhysicalToLogicalDPIPointWithInputDestHint
 *     ApiSetEditionPostDwmSpeedHitTest
 *     CanHitTestInDwm
 *     DCompHitTest
 *     INPUTDEST_FROM_PWND
 *     memset
 *     MouseButtonToPointerFlags
 */

_OWORD *__fastcall CMouseProcessor::MouseSpeedHitTest(
        _OWORD *a1,
        __int64 *a2,
        __int64 a3,
        __int16 a4,
        __int16 a5,
        __int64 a6,
        int a7,
        __int64 a8,
        int a9,
        int a10,
        _DWORD *a11,
        __int64 a12)
{
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // r8
  int v19; // esi
  __int64 UserSessionState; // rax
  _OWORD *v21; // rax
  __int64 v22; // rdx
  __int64 v23; // rcx
  __int64 v24; // r8
  __int64 v25; // rdx
  __int64 v26; // rcx
  __int64 v27; // r8
  _OWORD *v28; // rax
  __int128 v29; // xmm1
  __int128 v30; // xmm2
  __int128 v31; // xmm3
  __int128 v32; // xmm4
  __int128 v33; // xmm5
  __int128 v34; // xmm6
  _OWORD *v35; // rax
  __int128 v36; // xmm1
  __int128 v37; // xmm2
  __int128 v38; // xmm3
  __int128 v39; // xmm4
  __int128 v40; // xmm5
  __int128 v41; // xmm6
  __int64 v43[10]; // [rsp+38h] [rbp-C9h] BYREF
  _OWORD v44[8]; // [rsp+88h] [rbp-79h] BYREF

  v19 = 0;
  if ( *(_QWORD *)(W32GetUserSessionState(a1, a2, a3) + 17272) )
  {
    UserSessionState = W32GetUserSessionState(v17, v16, v18);
    v21 = INPUTDEST_FROM_PWND(v44, *(_QWORD *)(UserSessionState + 17272));
    *a1 = *v21;
    a1[1] = v21[1];
    a1[2] = v21[2];
    a1[3] = v21[3];
    a1[4] = v21[4];
    a1[5] = v21[5];
    a1[6] = v21[6];
    ApiSetEditionPhysicalToLogicalDPIPointWithInputDestHint(a2, *a2, a3, (__int64)a1);
    *a11 = 1;
  }
  else
  {
    memset(a1, 0, 0x70uLL);
    memset(v43, 0, sizeof(v43));
    *(__int64 *)((char *)&v43[2] + 4) = *a2;
    v43[6] = a6;
    LODWORD(v43[5]) = a7;
    v43[4] = a8;
    LODWORD(v43[0]) = 4;
    HIDWORD(v43[1]) = 0;
    HIDWORD(v43[0]) = MouseButtonToPointerFlags(a4);
    LOWORD(v43[1]) = a5;
    LODWORD(v43[7]) = 1;
    if ( CanHitTestInDwm(v23, v22, v24) )
    {
      LODWORD(v43[8]) = a9;
      *(struct _LUID *)((char *)&v43[8] + 4) = InputConfig::Mouse::GetInputSpaceId(v26, v25, v27);
      HIDWORD(v43[9]) = a10;
      v28 = DCompHitTest(v44, (__int64)v43, a12);
      v29 = v28[1];
      v30 = v28[2];
      v31 = v28[3];
      v32 = v28[4];
      v33 = v28[5];
      v34 = v28[6];
      *a1 = *v28;
      a1[1] = v29;
      a1[2] = v30;
      a1[3] = v31;
      a1[4] = v32;
      a1[5] = v33;
      a1[6] = v34;
      LOBYTE(v19) = *(_DWORD *)a1 != 0;
      *a11 = v19;
      ApiSetEditionPostDwmSpeedHitTest((__int64)a1, (__int64)a2, a3, 0LL, a12, (__int64)a11, v43[0]);
    }
    else
    {
      v35 = ApiSetEditionNonDwmSpeedHitTest(v44, (__int64)a2, a3, (__int64)a11);
      v36 = v35[1];
      v37 = v35[2];
      v38 = v35[3];
      v39 = v35[4];
      v40 = v35[5];
      v41 = v35[6];
      *a1 = *v35;
      a1[1] = v36;
      a1[2] = v37;
      a1[3] = v38;
      a1[4] = v39;
      a1[5] = v40;
      a1[6] = v41;
    }
  }
  return a1;
}
