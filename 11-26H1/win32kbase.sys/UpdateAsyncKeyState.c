/*
 * XREFs of UpdateAsyncKeyState
 * Callers:
 *     ?ApplyKeyStateUpdate@@YAXE_N@Z
 *     ?ProcessMouseButton@CMouseProcessor@@AEAAXAEBVCButtonEvent@1@@Z
 *     xxxUpdateGlobalsAndSendKeyEvent
 * Callees:
 *     ApiSetEditionUpdateAsyncKeyStateThreads
 *     Feature_AsyncKeyStateRecentDown_Removal2__private_IsEnabledDeviceUsageNoInline
 *     PostUpdateKeyStateEvent
 */

__int64 (*__fastcall UpdateAsyncKeyState(__int64 a1, __int64 a2, __int64 a3))(void)
{
  unsigned __int64 v3; // rdi
  char v4; // bl
  __int64 UserSessionState; // rax
  __int64 v8; // rdx
  __int64 v9; // rcx
  unsigned __int64 v10; // r8
  int v11; // r15d
  char v12; // r12
  __int64 v13; // rdx
  __int64 v14; // r8
  __int64 v15; // rcx
  unsigned int v16; // r15d
  unsigned __int64 v17; // rsi
  __int64 v18; // rdx
  __int64 v19; // r8
  __int64 v20; // rax
  __int64 v21; // rax
  __int64 v22; // rax

  v3 = (unsigned __int8)a2;
  v4 = a3;
  if ( a1 && (*(_DWORD *)(a1 + 556) & 1) != 0 )
  {
    PostUpdateKeyStateEvent(a1, a2, a3);
  }
  if ( v4 )
  {
    UserSessionState = W32GetUserSessionState(a1, a2, a3);
    *(_BYTE *)(UserSessionState + (v3 >> 2) + 15344) &= ~(1 << (2 * (v3 & 3)));
  }
  else
  {
    if ( !(unsigned int)Feature_AsyncKeyStateRecentDown_Removal2__private_IsEnabledDeviceUsageNoInline() )
    {
      v22 = W32GetUserSessionState(v9, v8, v10);
      v10 = v3 >> 3;
      v9 = v3 & 7;
      v8 = *(unsigned __int8 *)(v22 + (v3 >> 3) + 15472);
      LODWORD(v8) = v8 | (1 << v9);
      *(_BYTE *)(v22 + (v3 >> 3) + 15472) = v8;
    }
    v11 = v3 & 3;
    v12 = 2 * v11;
    LOBYTE(v13) = *(_BYTE *)(W32GetUserSessionState(v9, v8, v10) + (v3 >> 2) + 15344);
    v15 = (unsigned int)(2 * v11);
    if ( ((unsigned __int8)v13 & (unsigned __int8)(1 << (2 * v11))) == 0 )
    {
      v16 = 2 * v11 + 1;
      v17 = v3 >> 2;
      if ( ((unsigned __int8)(1 << v16) & *(_BYTE *)(W32GetUserSessionState(v15, v13, v14) + (v3 >> 2) + 15344)) != 0 )
      {
        v20 = W32GetUserSessionState(v16, v18, v19);
        v15 = *(unsigned __int8 *)(v20 + v17 + 15344);
        LODWORD(v15) = v15 & ~(1 << v16);
      }
      else
      {
        v20 = W32GetUserSessionState(v16, v18, v19);
        v15 = *(unsigned __int8 *)(v20 + v17 + 15344);
        LODWORD(v15) = v15 | (1 << v16);
      }
      *(_BYTE *)(v20 + v17 + 15344) = v15;
    }
    v21 = W32GetUserSessionState(v15, v13, v14);
    *(_BYTE *)(v21 + (v3 >> 2) + 15344) |= 1 << v12;
  }
  return ApiSetEditionUpdateAsyncKeyStateThreads(a1, v3);
}
