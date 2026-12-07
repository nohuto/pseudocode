/*
 * XREFs of xxxFlashWindow
 * Callers:
 *     ?xxxSetForegroundWindowWithOptions@@YA_NPEAUtagWND@@W4ForegroundChangeAllowPolicy@@W4SetForegroundBehaviors@@W4SetForegroundEffects@@@Z
 *     ?xxxSoundSentryTimer@@YAXPEAUtagWND@@I_K_J@Z
 *     NtUserFlashWindowEx
 *     xxxFlashEnabledPopup
 *     xxxSoundSentry
 *     xxxSystemTimerProc
 * Callees:
 *     ?IsTrayWindow@@YA_NPEBUtagWND@@W4TrayCheckOption@@@Z
 *     ?xxxCallHook@@YAHH_K_JH@Z
 *     _GetProp
 *     FindTimer
 *     InternalRemoveProp
 *     InternalSetProp
 *     InternalSetTimer
 *     PostShellHookMessagesEx
 *     xxxSendTransformableMessageTimeout
 */

__int64 __fastcall xxxFlashWindow(struct tagWND *a1, __int64 a2, __int64 a3, __int64 a4)
{
  unsigned int v4; // r13d
  unsigned int v5; // r15d
  unsigned int v6; // edi
  __int64 UserSessionState; // rax
  __int64 v9; // r9
  unsigned int Prop; // eax
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // r8
  __int64 v14; // r9
  unsigned int v15; // ebx
  unsigned int v16; // edi
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // r8
  __int64 v20; // r9
  BOOL v21; // r14d
  __int64 v22; // rdx
  __int64 v23; // rcx
  __int64 v24; // r12
  unsigned int v25; // ebp
  __int64 v26; // r8
  __int64 v27; // r9
  __int64 v28; // rax
  __int64 v29; // r9
  __int64 v31; // rdx
  __int64 v32; // rcx
  unsigned int v33; // ebx
  __int64 v34; // rbx
  __int64 v35; // rax
  __int64 v36; // [rsp+A8h] [rbp+20h] BYREF

  v4 = a3;
  v5 = 0;
  v36 = 0LL;
  v6 = a2;
  UserSessionState = W32GetUserSessionState(a1, a2, a3, a4);
  Prop = GetProp((__int64)a1, *(unsigned __int16 *)(UserSessionState + 42516), 1LL, v9);
  v15 = Prop;
  if ( Prop == 2048 )
  {
    v15 = 18432;
LABEL_7:
    v16 = 0;
LABEL_8:
    v21 = *(_QWORD *)(W32GetUserSessionState(v12, v11, v13, v14) + 20056)
       && *(struct tagWND **)(*(_QWORD *)(W32GetUserSessionState(v18, v17, v19, v20) + 20056) + 144LL) == a1;
    goto LABEL_11;
  }
  if ( Prop )
  {
    if ( v6 == 1024 )
    {
      v6 = Prop;
    }
  }
  else
  {
    v12 = *((_QWORD *)a1 + 5);
    if ( (*(_BYTE *)(v12 + 16) & 0x40) != 0 || (v6 & 1) != 0 && (*(_BYTE *)(v12 + 30) & 0xC0) != 0 )
    {
      v15 = 36864;
    }
  }
  v16 = v6 & 0xFFFF000F;
  v5 = v15 & 0x8000;
  if ( (v15 & 8) != 0 )
  {
    v12 = *(_QWORD *)(W32GetUserSessionState(v12, v11, v13, v14) + 20056);
    if ( v12 == *(_QWORD *)(*((_QWORD *)a1 + 2) + 464LL) )
    {
      goto LABEL_7;
    }
  }
  if ( !v16 )
  {
    goto LABEL_8;
  }
  v21 = v5 == 0;
  if ( (v16 & 1) == 0 )
  {
LABEL_15:
    if ( (v16 & 2) == 0 )
    {
      goto LABEL_25;
    }
    goto LABEL_16;
  }
LABEL_11:
  xxxSendTransformableMessageTimeout(a1, 0x86u, 0, 100, (__int64)&v36, 1, 0);
  if ( v16 )
  {
    goto LABEL_15;
  }
LABEL_16:
  if ( IsTrayWindow(a1, 1) )
  {
    v24 = *(_QWORD *)a1;
    if ( (v15 & 0x800) != 0 )
    {
      v25 = !v21;
    }
    else
    {
      v25 = v16 != 0 && v21;
    }
    xxxCallHook(6LL, *(_QWORD *)a1, v25, 10LL);
    PostShellHookMessagesEx((LastWokenThread *)(v25 != 0 ? 32774 : 6), v24, v26, v27);
  }
  if ( !v16 )
  {
    if ( (v15 & 0x4000) != 0 )
    {
      FindTimer((__int64)a1, 65528LL, 2LL, 1LL, 0LL);
    }
    v28 = W32GetUserSessionState(v23, v22, v13, v14);
    InternalRemoveProp((__int64)a1, *(unsigned __int16 *)(v28 + 42516), 1LL, v29);
    return v5;
  }
LABEL_25:
  v31 = v16;
  v32 = 0x4000LL;
  if ( HIWORD(v16) )
  {
    v15 |= 0x2000u;
    v16 -= 0x10000;
    if ( v21 != ((v15 >> 12) & 1) )
    {
      v16 = v31;
    }
    if ( (v15 & 0x4000) == 0 )
    {
      v16 |= 4u;
    }
  }
  if ( (v16 & 4) == 0 )
  {
    goto LABEL_32;
  }
  v15 |= 0x4000u;
  if ( !v4 )
  {
    v4 = *(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(0x4000LL, v31, v13, v14) + 21040) + 4984LL);
  }
  if ( a1
    && (*(_BYTE *)(_HMPheFromObject((__int64)a1) + 25) & 1) == 0
    && InternalSetTimer((__int64)a1, 65528LL, v4, (__int64)xxxSystemTimerProc, 0, 66) )
  {
LABEL_32:
    if ( (v15 & 0x2000) != 0 && !HIWORD(v16) )
    {
      v34 = 2048LL;
    }
    else
    {
      if ( v21 )
      {
        v33 = v15 | 0x8000;
      }
      else
      {
        v33 = v15 & 0xFFFF7FFF;
      }
      v34 = (v16 ^ v33) & 0xFFFF000B ^ v33;
    }
    v35 = W32GetUserSessionState(v32, v31, v13, v14);
    InternalSetProp((__int64)a1, *(unsigned __int16 *)(v35 + 42516), v34, 5LL);
  }
  return v5;
}
