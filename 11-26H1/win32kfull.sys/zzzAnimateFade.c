/*
 * XREFs of zzzAnimateFade
 * Callers:
 *     xxxSystemTimerProc
 *     zzzStartSonar
 * Callees:
 *     ??0AtomicExecutionCheck@@QEAA@W4AtomicExecutionArm@@@Z
 *     ?Disarm@AtomicExecutionCheck@@QEAAXXZ
 *     ?DrawSonar@@YAXPEAUHDC__@@@Z
 *     ?zzzUpdateFade@@YAXPEAUtagPOINT@@PEAUtagSIZE@@PEAUHDC__@@0PEAU_BLENDFUNCTION@@@Z
 *     StopFade
 */

__int64 __fastcall zzzAnimateFade(int a1, int a2, __int64 a3)
{
  __int64 UserSessionState; // rbx
  __int64 v4; // r8
  __int64 v5; // r9
  __int64 v6; // rcx
  __int64 v7; // rdx
  int v8; // esi
  unsigned int v9; // eax
  BYTE v10; // di
  __int64 v11; // rbp
  __int64 v12; // rdx
  __int64 v13; // r8
  __int64 v14; // r9
  HDC v15; // r8
  INT v16; // eax
  bool v17; // zf
  __int64 result; // rax
  _BYTE v19[40]; // [rsp+30h] [rbp-28h] BYREF
  struct _BLENDFUNCTION v20; // [rsp+60h] [rbp+8h] BYREF
  struct tagPOINT v21; // [rsp+68h] [rbp+10h] BYREF

  UserSessionState = W32GetUserSessionState(a1, a2, a3);
  v6 = *(unsigned int *)(UserSessionState + 44184);
  v7 = (unsigned int)((SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24)
     - *(_DWORD *)(UserSessionState + 44188);
  if ( (unsigned int)v7 > (unsigned int)v6 )
  {
    return StopFade(v6, v7, v4, v5);
  }
  v8 = *(_DWORD *)(UserSessionState + 44192) & 1;
  if ( v8 )
  {
    v9 = 255 * v7;
  }
  else
  {
    v9 = 255 * (v6 - v7);
  }
  *(_WORD *)&v20.BlendOp = 0;
  v20.AlphaFormat = 0;
  v10 = v9 / (unsigned int)v6;
  v20.SourceConstantAlpha = v10;
  v11 = W32GetUserSessionState(v6, v9 % (unsigned int)v6, v4);
  if ( (*(_DWORD *)(UserSessionState + 44192) & 0x80u) == 0 )
  {
    zzzUpdateFade(0LL, 0LL, 0LL, 0LL, &v20);
    v6 = v11 + 17332;
  }
  else
  {
    DrawSonar(*(HDC *)(UserSessionState + 44152));
    AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)v19, v12, v13, v14);
    v15 = *(HDC *)(UserSessionState + 44152);
    v21 = 0LL;
    zzzUpdateFade(
      (struct tagPOINT *)(UserSessionState + 44168),
      (struct tagSIZE *)(UserSessionState + 44176),
      v15,
      &v21,
      0LL);
    AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)v19);
    v16 = EngMulDiv(20, *(_DWORD *)(v11 + 17344), 96);
    v6 = v11 + 17332;
    *(_DWORD *)(v11 + 17332) -= v16;
  }
  if ( v8 )
  {
    v17 = v10 == 0xFF;
  }
  else
  {
    v17 = v10 == 0;
  }
  if ( v17 || (result = *(unsigned int *)(UserSessionState + 44192), (result & 0x80u) != 0LL) && *(int *)v6 < 0 )
  {
    *(_DWORD *)(UserSessionState + 44192) |= 2u;
    return StopFade(v6, v7, v4, v5);
  }
  return result;
}
