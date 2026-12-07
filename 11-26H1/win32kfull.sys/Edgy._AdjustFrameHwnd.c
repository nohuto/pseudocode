/*
 * XREFs of ?_AdjustFrameHwnd@Edgy@@YAXQEAXPEAUHWND__@@@Z
 * Callers:
 *     ?_OnStateTransition@Edgy@@YAQEAXAEAUtagEDGY_DATA@@W4tagEDGY_STATE@@AEBUtagARC_DATA@1@@Z
 * Callees:
 *     INPUTDEST_FROM_PWND
 */

void __fastcall Edgy::_AdjustFrameHwnd(Edgy *this, __int64 a2, HWND a3)
{
  __int64 v4; // rax
  _OWORD *v5; // rax
  __int128 v6; // xmm1
  __int128 v7; // xmm2
  __int128 v8; // xmm3
  __int128 v9; // xmm4
  __int128 v10; // xmm5
  __int128 v11; // xmm6
  int v12; // edx
  int v13; // ecx
  __int64 v14; // r8
  __int64 UserSessionState; // rax
  _OWORD v16[7]; // [rsp+20h] [rbp-88h] BYREF

  if ( this )
  {
    v4 = ValidateHwnd(a2);
    v5 = INPUTDEST_FROM_PWND(v16, v4);
    v6 = v5[1];
    v7 = v5[2];
    v8 = v5[3];
    v9 = v5[4];
    v10 = v5[5];
    v11 = v5[6];
    v16[0] = *v5;
    v16[1] = v6;
    v16[2] = v7;
    v16[3] = v8;
    v16[4] = v9;
    v16[5] = v10;
    v16[6] = v11;
    UserSessionState = W32GetUserSessionState(v13, v12, v14);
    CTouchProcessor::AdjustEdgyFrameInputDest(*(_QWORD *)(UserSessionState + 3248), (__int64)this, (__int64)v16);
  }
}
