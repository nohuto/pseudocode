/*
 * XREFs of ?WakeSomeone@@YAXPEAUtagQ@@PEAUtagTHREADINFO@@IPEAUtagQMSG@@@Z
 * Callers:
 *     ?_ShellHandwritingDelegationReassignInputMessage@@YAXPEAUtagTHREADINFO@@0PEAUtagQMSG@@@Z
 *     ?PostInputMessageWithSourceIdentity@@YA_NPEAUtagQ@@I_K_JK11W4PostInputFlags@@AEBVSourceSecurityIdentity@UIPrivilegeIsolation@@W4PostInputDelegation@@AEBUPostInputOptions@@@Z
 *     ?ReassignInputMessage@@YAXPEAUtagTHREADINFO@@0PEAUtagQMSG@@@Z
 *     ?xxxCapture@@YAXPEAUtagTHREADINFO@@PEAUtagWND@@I@Z
 *     EditionHandleAndPostKeyEvent
 *     EditionWakeSomeone
 *     EditionWakeThreadForInput
 *     PostInputMessage
 * Callees:
 *     ?CancelForegroundActivate@CForegroundLaunch@@QEAAXXZ
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?ShouldAddPointerWakeFlag@@YAHPEBUtagTHREADINFO@@PEBUtagQMSG@@@Z
 *     ?TryDismissFindMyMousePersistent@@YAXXZ
 *     Feature_FindMyMouse_Prototype__private_IsEnabledDeviceUsageNoInline
 *     HMValidateHandleNoSecure
 *     IsProcessedByInputService
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     PtiKbdFromQ
 *     PtiMouseFromQ
 *     SetWakeBit
 */

void __fastcall WakeSomeone(struct tagQ *a1, struct tagTHREADINFO *a2, __int64 a3, struct tagQMSG *a4)
{
  __int64 v5; // rdx
  int v7; // r15d
  struct tagQ *v8; // r13
  unsigned int v9; // esi
  int v10; // r14d
  unsigned int v11; // edi
  __int64 UserSessionState; // rax
  struct tagTHREADINFO *v13; // rax
  __int64 v14; // rbx
  __int64 v15; // rax
  __int64 v16; // rbx
  __int64 v17; // rcx
  __int64 v18; // rax
  struct tagTHREADINFO *v19; // rdx
  struct tagTHREADINFO *v20; // rdi

  v5 = 0LL;
  v7 = a3;
  v8 = a1;
  v9 = 0;
  v10 = 0;
  v11 = 1;
  if ( (unsigned int)a3 > 0x208 )
  {
    if ( (unsigned int)a3 > 0x245 )
    {
      if ( (_DWORD)a3 != 582
        && (_DWORD)a3 != 583
        && (_DWORD)a3 != 585
        && (_DWORD)a3 != 586
        && (_DWORD)a3 != 593
        && (unsigned int)(a3 - 594) >= 2 )
      {
        goto LABEL_62;
      }
    }
    else if ( (_DWORD)a3 != 581 )
    {
      if ( (_DWORD)a3 != 521 )
      {
        if ( (_DWORD)a3 == 522 )
        {
          goto LABEL_53;
        }
        if ( (_DWORD)a3 != 523 )
        {
          if ( (_DWORD)a3 == 524 )
          {
            goto LABEL_63;
          }
          if ( (_DWORD)a3 != 525 )
          {
            if ( (_DWORD)a3 != 526 )
            {
              if ( (_DWORD)a3 == 568 )
              {
                v10 = 4096;
                goto LABEL_73;
              }
              if ( (_DWORD)a3 != 576 )
              {
                goto LABEL_62;
              }
              goto LABEL_69;
            }
LABEL_53:
            if ( (*((_DWORD *)a1 + 139) & 0x2000000) != 0 )
            {
              v13 = (struct tagTHREADINFO *)PtiMouseFromQ((__int64)a1);
              goto LABEL_22;
            }
            goto LABEL_21;
          }
        }
      }
LABEL_32:
      if ( (unsigned int)Feature_FindMyMouse_Prototype__private_IsEnabledDeviceUsageNoInline() )
      {
        TryDismissFindMyMousePersistent();
      }
      if ( a4 )
      {
        v9 = (~*((_DWORD *)a4 + 25) & 0x20000u) >> 17;
      }
      else
      {
        v9 = 1;
      }
      goto LABEL_62;
    }
    v10 = 4096;
    goto LABEL_69;
  }
  if ( (_DWORD)a3 == 520 )
  {
    goto LABEL_63;
  }
  if ( (unsigned int)a3 <= 0x11B )
  {
    if ( (_DWORD)a3 != 283 )
    {
      if ( (_DWORD)a3 != 254 && (_DWORD)a3 != 255 )
      {
        if ( (_DWORD)a3 != 256 )
        {
          if ( (_DWORD)a3 == 257 )
          {
            goto LABEL_21;
          }
          if ( (_DWORD)a3 == 258 )
          {
LABEL_20:
            UserSessionState = W32GetUserSessionState(a1, v5, a3, a4);
            CForegroundLaunch::CancelForegroundActivate(*(CForegroundLaunch **)(UserSessionState + 20040));
            goto LABEL_21;
          }
          if ( (_DWORD)a3 != 260 )
          {
            if ( (_DWORD)a3 != 261 )
            {
              if ( (_DWORD)a3 != 262 )
              {
LABEL_62:
                v15 = W32GetUserSessionState(a1, v5, a3, a4);
                CForegroundLaunch::CancelForegroundActivate(*(CForegroundLaunch **)(v15 + 20040));
LABEL_63:
                v16 = *((_QWORD *)v8 + 16);
                if ( v16 && (unsigned int)(v7 - 512) <= 0xE )
                {
                  a2 = *(struct tagTHREADINFO **)(v16 + 16);
                }
                else
                {
                  a2 = (struct tagTHREADINFO *)*((_QWORD *)v8 + 14);
                }
                v11 = (unsigned int)ShouldAddPointerWakeFlag(a2, a4) != 0 ? 4100 : 4;
                goto LABEL_82;
              }
              goto LABEL_20;
            }
LABEL_21:
            v13 = (struct tagTHREADINFO *)PtiKbdFromQ((__int64)v8);
LABEL_22:
            a2 = v13;
            if ( ((v7 - 522) & 0xFFFFFFFB) == 0 )
            {
              v11 = 4;
              if ( (unsigned int)ShouldAddPointerWakeFlag(v13, a4) )
              {
                v11 = 4100;
              }
            }
            goto LABEL_82;
          }
        }
        if ( a4 )
        {
          if ( *((_QWORD *)a4 + 4) != 16LL && (unsigned __int64)(*((_QWORD *)a4 + 4) - 17LL) > 1
            || (a1 = (struct tagQ *)(2 * (*((_BYTE *)a4 + 32) & 3u)),
                v5 = (unsigned int)(1 << (2 * (*((_BYTE *)a4 + 32) & 3))),
                ((unsigned __int8)v5 & *((_BYTE *)v8 + ((unsigned __int64)*((unsigned __int8 *)a4 + 32) >> 2) + 400)) == 0) )
          {
            v9 = ((*((_DWORD *)a4 + 25) >> 17) & 1) == 0;
          }
        }
        else
        {
          v9 = 1;
        }
        goto LABEL_20;
      }
LABEL_73:
      if ( v7 == 255 )
      {
        v18 = HMValidateHandleNoSecure(*((_QWORD *)a4 + 5), 18);
      }
      else
      {
        if ( a2 )
        {
          goto LABEL_80;
        }
        v17 = *((_QWORD *)a4 + 2);
        if ( !v17 || (v18 = ValidateHwnd(v17)) == 0 )
        {
          a2 = (struct tagTHREADINFO *)PtiKbdFromQ((__int64)v8);
          goto LABEL_80;
        }
      }
      a2 = *(struct tagTHREADINFO **)(v18 + 16);
LABEL_80:
      v11 = v10;
      if ( !v10 )
      {
        v11 = 1024;
      }
      goto LABEL_82;
    }
LABEL_69:
    if ( !PtiCurrent() )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 5680);
    }
    if ( !v10 )
    {
      v10 = 2048;
    }
    goto LABEL_73;
  }
  if ( (_DWORD)a3 != 512 )
  {
    if ( (_DWORD)a3 != 513 )
    {
      if ( (_DWORD)a3 == 514 )
      {
        goto LABEL_63;
      }
      if ( (_DWORD)a3 != 515 && (_DWORD)a3 != 516 )
      {
        if ( (_DWORD)a3 == 517 )
        {
          goto LABEL_63;
        }
        if ( (unsigned int)(a3 - 518) > 1 )
        {
          goto LABEL_62;
        }
      }
    }
    goto LABEL_32;
  }
  if ( !a2 )
  {
    v14 = *((_QWORD *)a1 + 16);
    if ( v14 )
    {
      a2 = *(struct tagTHREADINFO **)(v14 + 16);
    }
    else
    {
      a2 = (struct tagTHREADINFO *)*((_QWORD *)a1 + 14);
    }
  }
  v11 = (unsigned int)ShouldAddPointerWakeFlag(a2, a4) != 0 ? 4098 : 2;
LABEL_82:
  if ( a2 )
  {
    if ( a4 && *((_QWORD *)a4 + 13) && (IsProcessedByInputService((__int64)a4) || (*((_DWORD *)a4 + 25) & 0x10000) != 0) )
    {
      a2 = v19;
    }
    if ( v11 )
    {
      SetWakeBit((__int64)a2, v11, a3, (__int64)a4);
    }
    *((_QWORD *)a2 + 170) |= 0x80000000uLL;
    EtwTraceProcessWindowInfo((__int64)a2);
    if ( a4 )
    {
      v20 = a2;
      if ( v7 == 255 )
      {
        v20 = *(struct tagTHREADINFO **)(HMValidateHandleNoSecure(*((_QWORD *)a4 + 5), 18) + 16);
        if ( v20 != a2 )
        {
          MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 5757);
        }
      }
      *((_QWORD *)a4 + 13) = v20;
    }
    if ( v9 )
    {
      if ( a4 )
      {
        if ( (*((_DWORD *)a4 + 25) & 0x20000) != 0 )
        {
          MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 5769);
        }
      }
      LastWokenThread::Set((__int64)a2, 0LL, 0LL);
      *((_QWORD *)a2 + 170) |= 0x200000000uLL;
      EtwTraceProcessWindowInfo((__int64)a2);
    }
  }
}
