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

__int64 __fastcall zzzAnimateFade(__int64 a1, __int64 a2)
{
  __int64 UserSessionState; // rbx
  __int64 v3; // rcx
  __int64 v4; // rdx
  int v5; // esi
  unsigned int v6; // eax
  BYTE v7; // di
  __int64 v8; // rbp
  __int64 v9; // rdx
  HDC v10; // r8
  INT v11; // eax
  bool v12; // zf
  __int64 result; // rax
  _BYTE v14[40]; // [rsp+30h] [rbp-28h] BYREF
  struct _BLENDFUNCTION v15; // [rsp+60h] [rbp+8h] BYREF
  struct tagPOINT v16; // [rsp+68h] [rbp+10h] BYREF

  UserSessionState = W32GetUserSessionState(a1, a2);
  v3 = *(unsigned int *)(UserSessionState + 44184);
  v4 = (unsigned int)((SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24)
     - *(_DWORD *)(UserSessionState + 44188);
  if ( (unsigned int)v4 > (unsigned int)v3 )
  {
    return StopFade(v3, v4);
  }
  v5 = *(_DWORD *)(UserSessionState + 44192) & 1;
  if ( v5 )
  {
    v6 = 255 * v4;
  }
  else
  {
    v6 = 255 * (v3 - v4);
  }
  *(_WORD *)&v15.BlendOp = 0;
  v15.AlphaFormat = 0;
  v7 = v6 / (unsigned int)v3;
  v15.SourceConstantAlpha = v7;
  v8 = W32GetUserSessionState(v3, v6 % (unsigned int)v3);
  if ( (*(_DWORD *)(UserSessionState + 44192) & 0x80u) == 0 )
  {
    zzzUpdateFade(0LL, 0LL, 0LL, 0LL, &v15);
    v3 = v8 + 17332;
  }
  else
  {
    DrawSonar(*(HDC *)(UserSessionState + 44152));
    AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)v14, v9);
    v10 = *(HDC *)(UserSessionState + 44152);
    v16 = 0LL;
    zzzUpdateFade(
      (struct tagPOINT *)(UserSessionState + 44168),
      (struct tagSIZE *)(UserSessionState + 44176),
      v10,
      &v16,
      0LL);
    AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)v14);
    v11 = EngMulDiv(20, *(_DWORD *)(v8 + 17344), 96);
    v3 = v8 + 17332;
    *(_DWORD *)(v8 + 17332) -= v11;
  }
  if ( v5 )
  {
    v12 = v7 == 0xFF;
  }
  else
  {
    v12 = v7 == 0;
  }
  if ( v12 || (result = *(unsigned int *)(UserSessionState + 44192), (result & 0x80u) != 0LL) && *(int *)v3 < 0 )
  {
    *(_DWORD *)(UserSessionState + 44192) |= 2u;
    return StopFade(v3, v4);
  }
  return result;
}
