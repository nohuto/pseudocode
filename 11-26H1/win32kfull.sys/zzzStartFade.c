/*
 * XREFs of zzzStartFade
 * Callers:
 *     ?xxxMNDismissWithNotify@@YAXPEAUtagMENUSTATE@@AEBV?$SmartObjStackRef@UtagPOPUPMENU@@@@PEAUtagITEM@@I_J@Z
 *     xxxMenuWindowProc
 *     zzzStartSonar
 * Callees:
 *     InternalSetTimer
 *     zzzShowFade
 */

__int64 __fastcall zzzStartFade(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 UserSessionState; // rbx
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 v8; // r9
  __int64 v9; // rdx
  __int64 v10; // rcx
  char v11; // al
  int v12; // edi
  __int64 v13; // r8
  __int64 v14; // r9
  __int64 result; // rax
  __int64 v16; // rbx

  UserSessionState = W32GetUserSessionState(a1, a2, a3, a4);
  GreSetDCOwnerEx(*(_QWORD *)(UserSessionState + 44152), 0LL, 0LL, 1LL);
  GreSetBitmapOwner(*(_QWORD *)(UserSessionState + 44160), 0LL);
  zzzShowFade(v6, v5, v7, v8);
  v9 = (40 * *(_DWORD *)(UserSessionState + 44184) + 255) / 0xFFu;
  v10 = (unsigned int)((SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24) - (unsigned int)v9;
  v11 = -(*(_DWORD *)(UserSessionState + 44192) & 0x80);
  *(_DWORD *)(UserSessionState + 44188) = v10;
  v12 = v11 != 0 ? 0x28 : 0;
  result = W32GetUserSessionState(v10, v9, v13, v14);
  v16 = *(_QWORD *)(result + 69832);
  if ( v16 )
  {
    result = _HMPheFromObject(*(_QWORD *)(result + 69832));
    if ( (*(_BYTE *)(result + 25) & 1) == 0 )
    {
      return InternalSetTimer(v16, 65526LL, (unsigned int)(v12 + 10), (__int64)xxxSystemTimerProc, 0, 66);
    }
  }
  return result;
}
