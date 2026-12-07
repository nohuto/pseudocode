/*
 * XREFs of AdjustPwndPtiPqForDelegation
 * Callers:
 *     ?PostButtonUpToWindowForIntercept@@YAXPEAUtagWND@@@Z
 *     ?PostHidNotification@@YAHPEAUtagPROCESS_HID_REQUEST@@PEAUDEVICEINFO@@I_K@Z
 *     ?PostInputMessageWithSourceIdentity@@YA_NPEAUtagQ@@I_K_JK11W4PostInputFlags@@AEBVSourceSecurityIdentity@UIPrivilegeIsolation@@W4PostInputDelegation@@AEBUPostInputOptions@@@Z
 *     ?xxxHideGhostWindow@@YAXPEAUtagWND@@0@Z
 *     EditionHandleAndPostKeyEvent
 *     EditionPostInputMessage
 *     EditionPostMouseMoveToQ
 *     EditionPostMouseWheelToForeground
 *     PostPointerEventMessage
 * Callees:
 *     ?UseDelegationImplicitMouseCapture@@YAHPEAUtagWND@@PEBUtagINPUT_MESSAGE_SOURCE@@@Z
 *     ?vAdjustDelegatePriority@@YAXPEAUtagTHREADINFO@@@Z
 *     CalcWakeMask
 */

__int64 __fastcall AdjustPwndPtiPqForDelegation(
        __int64 *a1,
        __int64 *a2,
        _QWORD *a3,
        unsigned int a4,
        struct tagINPUT_MESSAGE_SOURCE *a5,
        _DWORD *a6,
        _DWORD *a7)
{
  __int64 v10; // rdi
  __int64 v11; // rbx
  int v12; // ecx
  int v13; // ebp
  int v14; // r11d
  __int64 v15; // rax
  __int64 v16; // rbx
  __int64 result; // rax
  int v18; // eax
  __int64 v19; // rdx
  int v20; // r9d
  char v21; // si
  unsigned __int8 v22; // al
  bool v23; // zf
  _QWORD v24[7]; // [rsp+20h] [rbp-38h] BYREF

  if ( a4 == 255 )
  {
    return 1LL;
  }
  v10 = *a2;
  v11 = *a1;
  v13 = CalcWakeMask(a4, a4, 0);
  if ( (v12 == 513 || v12 == 516) && (unsigned int)UseDelegationImplicitMouseCapture((struct tagWND *)v10, a5) )
  {
    v21 = (v14 != v20) + 1;
    if ( !*(_QWORD *)(v11 + 160) )
    {
      v24[0] = v11 + 160;
      v24[1] = v10;
      HMAssignmentLock((__int64)v24, 0LL);
    }
    *(_BYTE *)(v11 + 168) |= v21;
    goto LABEL_5;
  }
  v15 = *(_QWORD *)(v11 + 160);
  if ( !v15 )
  {
    goto LABEL_5;
  }
  if ( v14 != 514 && v14 != 517 )
  {
    if ( v14 == 512 )
    {
      v10 = *(_QWORD *)(v11 + 160);
      *a2 = v15;
      v16 = 0LL;
      goto LABEL_7;
    }
LABEL_5:
    *a2 = v10;
    v16 = 0LL;
    if ( !v10 )
    {
      return 1LL;
    }
LABEL_7:
    if ( (v13 & 0x1000) != 0 )
    {
      v16 = *(_QWORD *)(*(_QWORD *)(v10 + 16) + 1520LL);
      if ( v16 )
      {
        if ( (_InterlockedCompareExchange((volatile signed __int32 *)(v16 + 520), 0, 0) & 1) == 0 )
        {
LABEL_15:
          vAdjustDelegatePriority((struct tagTHREADINFO *)v16);
          *a1 = *(_QWORD *)(v16 + 464);
          v19 = (*(_QWORD *)(v16 + 1360) >> 37) & 1LL;
          *a3 = v16;
          *a6 = 1;
          *a7 = v19;
          return 1LL;
        }
        v16 = 0LL;
      }
    }
    v18 = *(_DWORD *)(v10 + 260);
    if ( v18 )
    {
      if ( (v18 & v13) != 0 )
      {
        v16 = *(_QWORD *)(v10 + 264);
      }
    }
    if ( !v16 )
    {
      return 1LL;
    }
    goto LABEL_15;
  }
  v10 = *(_QWORD *)(v11 + 160);
  v22 = (v14 == 514) - 3;
  v23 = (v22 & *(_BYTE *)(v11 + 168)) == 0;
  *(_BYTE *)(v11 + 168) &= v22;
  if ( !v23 )
  {
    goto LABEL_5;
  }
  result = HMAssignmentUnlock(v11 + 160);
  v10 = result;
  if ( result )
  {
    goto LABEL_5;
  }
  return result;
}
