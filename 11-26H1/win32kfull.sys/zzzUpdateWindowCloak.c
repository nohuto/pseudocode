/*
 * XREFs of ?zzzUpdateWindowCloak@@YAXPEAUtagWND@@W4CloakState@@1@Z
 * Callers:
 *     ?zzzSetWindowCompositionCloakWorker@@YAJPEAUtagWND@@W4CloakState@@@Z
 * Callees:
 *     ?DecCloakWindows@@YAXPEAUtagPROCESSINFO@@@Z
 *     ?s_OnWindowUncloak@CRecalcProp@@SAXPEAUtagWND@@@Z
 *     ?SendNotifyMessageAlways@@YA_NPEAUtagWND@@I_K_JW4SNMAOptions@@@Z
 *     ?zzzSetWindowCompositionCloakWorker@@YAJPEAUtagWND@@W4CloakState@@@Z
 *     _IsTopLevelWindow
 *     FindShadowWindow
 *     FVisCountable
 *     SetOrClrWF
 *     xxxWindowEvent
 */

char __fastcall zzzUpdateWindowCloak(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rsi
  char v6; // bp
  char v7; // r14
  int v8; // edi
  int v9; // r9d
  int v10; // r9d
  int v11; // eax
  __int64 v12; // rdx
  __int64 v13; // r8
  __int64 v14; // r9
  __int64 v15; // rcx
  struct tagSHADOW *ShadowWindow; // rax
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // r8
  __int64 v20; // r9
  __int64 v21; // rax
  __int64 v22; // rdi
  unsigned int v23; // eax
  __int64 v24; // rdx
  __int64 UserSessionState; // rax
  int v26; // edx
  __int64 v27; // rdx
  __int64 v28; // r8
  __int64 v29; // r9

  v4 = (int)a3;
  v6 = (_DWORD)a2 != 0;
  v7 = (_DWORD)a3 != 0;
  v8 = *(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(a1, a2, a3, a4) + 20312) + 48LL) & 0x400;
  if ( v6 != v7 || (v9 = 0, v8) )
  {
    v9 = 1;
  }
  SetOrClrWF(v4 & 1, (struct tagWND *)a1, 0xD940u, v9);
  if ( v6 != v7 || (v10 = 0, v8) )
  {
    v10 = 1;
  }
  LOBYTE(v11) = SetOrClrWF(((unsigned int)v4 >> 1) & 1, (struct tagWND *)a1, 0xD920u, v10);
  v15 = *(_QWORD *)(a1 + 40);
  if ( (*(_BYTE *)(v15 + 233) & 0x20) == 0 )
  {
    *(_DWORD *)(a1 + 384) |= 4u;
  }
  if ( v6 != v7 )
  {
    if ( (*(_BYTE *)(v15 + 31) & 0x10) != 0 )
    {
      ShadowWindow = FindShadowWindow((struct tagWND *)a1, v12, v13, v14);
      if ( ShadowWindow )
      {
        zzzSetWindowCompositionCloakWorker(ShadowWindow, (_DWORD)v4 != 0);
      }
    }
    if ( !(unsigned int)FVisCountable(a1) || (*(_BYTE *)(*(_QWORD *)(a1 + 40) + 31LL) & 0x10) == 0 )
    {
      goto LABEL_21;
    }
    v21 = *(_QWORD *)(a1 + 16);
    v22 = *(_QWORD *)(v21 + 456);
    if ( (_DWORD)v4 )
    {
      v23 = *(_DWORD *)(v22 + 1004) + 1;
      *(_DWORD *)(v22 + 1004) = v23;
      if ( *(_DWORD *)(v22 + 1000) <= v23 )
      {
        v24 = 1LL;
LABEL_20:
        tagPROCESSINFO::UpdateProcessVisibility(v22, v24);
      }
    }
    else
    {
      DecCloakWindows(*(struct tagPROCESSINFO **)(v21 + 456));
      if ( *(_DWORD *)(v22 + 1000) > *(_DWORD *)(v22 + 1004) )
      {
        v24 = 0LL;
        goto LABEL_20;
      }
    }
LABEL_21:
    UserSessionState = W32GetUserSessionState(v18, v17, v19, v20);
    v26 = 3;
    if ( !*(_DWORD *)(UserSessionState + 71872) )
    {
      v26 = 1;
    }
    xxxWindowEvent(32792 - ((_DWORD)v4 != 0), (__int64 *)a1, 0, 0, v26);
    if ( !(_DWORD)v4 )
    {
      CRecalcProp::s_OnWindowUncloak((struct tagWND *)a1, v27, v28, v29);
    }
    LOBYTE(v11) = tagWND::ComputeDominantState(a1);
  }
  if ( *(_WORD *)(a1 + 376) )
  {
    v11 = IsTopLevelWindow(a1);
    if ( v11 )
    {
      LOBYTE(v11) = SendNotifyMessageAlways((struct tagWND *)a1, 839LL, v4, 0LL, 0);
    }
  }
  return v11;
}
