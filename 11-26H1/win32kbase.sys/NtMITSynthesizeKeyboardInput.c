/*
 * XREFs of NtMITSynthesizeKeyboardInput
 * Callers:
 *     <none>
 * Callees:
 *     ?VirtualizeKeyboardInput@Keyboard@IVRootDeliver@@YA?AW4_SYNTHESIZED_KEYBOARD_PROCESSING_RESULT@@W4_SYNTHESIZE_KEYBOARD_OPTIONS@@AEBUCONTAINER_ID@@AEBU_KEYBOARD_INPUT_DATA@@PEAX@Z
 *     __security_check_cookie
 *     DestroyDeferredUnlockObjectAssignmentList
 *     DestroySharedUserCritDeferredUnlockList
 *     HMValidateHandleWithDescriptor
 *     IsInputThread
 *     memset
 *     ProcessKeyboardInjectedInput
 *     ResolveContainerId
 *     RtlCopyFromUser
 *     SetLastNtError
 *     UserCritInternal::_anonymous_namespace_::EnterCritInternal
 *     UserSessionSwitchLeaveCritWithNonPaged
 *     UserSetLastError
 *     xxxUpdateGlobalsAndSendKeyEvent
 */

__int64 __fastcall NtMITSynthesizeKeyboardInput(__int64 a1, volatile void *a2, volatile void *a3)
{
  unsigned int v5; // r14d
  int v6; // edi
  unsigned int v7; // esi
  _QWORD *UserSessionState; // rbx
  __int64 v9; // rax
  __int64 v10; // rdx
  __int64 v11; // r8
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // r8
  int v15; // ecx
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // r8
  __int64 CurrentProcessWow64Process; // rax
  int v20; // eax
  int v21; // r14d
  __int64 v22; // rax
  __int64 v23; // r8
  unsigned __int64 v24; // rdx
  __int64 v25; // rcx
  __int64 *v26; // rax
  int v28; // [rsp+70h] [rbp-F8h] BYREF
  int i; // [rsp+74h] [rbp-F4h]
  int v30; // [rsp+78h] [rbp-F0h]
  int v31; // [rsp+8Ch] [rbp-DCh]
  unsigned __int64 v32; // [rsp+A0h] [rbp-C8h]
  _OWORD Destination[4]; // [rsp+A8h] [rbp-C0h] BYREF
  _OWORD v34[4]; // [rsp+F0h] [rbp-78h] BYREF

  v5 = a1;
  v6 = 0;
  v7 = 0;
  v31 = 0;
  UserSessionState = (_QWORD *)W32GetUserSessionState(a1, a2, a3);
  v9 = UserCritInternal::_anonymous_namespace_::EnterCritInternal(
         UserSessionState,
         0,
         0,
         (void (__fastcall *)(_QWORD, __int64))_lambda_63b61c2369133a205197eda5bd671ee7_::_lambda_invoker_cdecl_);
  UserSessionState[2] = v9;
  if ( v9 )
  {
    DestroySharedUserCritDeferredUnlockList((__int64)(UserSessionState + 2607), v10, v11);
    DestroyDeferredUnlockObjectAssignmentList(UserSessionState + 2614);
    DestroyDeferredUnlockObjectAssignmentList(UserSessionState + 2612);
  }
  memset(v34, 0, sizeof(v34));
  if ( !IsInputThread(v13, v12, v14) )
  {
    v15 = 5;
LABEL_5:
    UserSetLastError(v15);
    goto LABEL_26;
  }
  memset(Destination, 0, sizeof(Destination));
  RtlCopyFromUser(Destination, a2, 0x40uLL);
  v34[0] = Destination[0];
  v34[1] = Destination[1];
  v34[2] = Destination[2];
  v34[3] = Destination[3];
  if ( (v5 & 3) != 0 )
  {
    v28 = 0;
    if ( DWORD1(Destination[1]) == 2 )
    {
      ResolveContainerId((__int64)&v34[1] + 8, (__int64)&v28, v18);
    }
    else
    {
      v28 = DWORD2(Destination[1]);
    }
    v7 = IVRootDeliver::Keyboard::VirtualizeKeyboardInput(
           v5,
           (IVRootDeliver::Keyboard::Detail *)&v28,
           (__int64)v34,
           *((const struct _KEYBOARD_INPUT_DATA **)&v34[2] + 1));
  }
  else
  {
    if ( v5 != 4 )
    {
      if ( v5 != 8 )
      {
        goto LABEL_26;
      }
      v26 = (__int64 *)HMValidateHandleWithDescriptor(*((__int64 *)&Destination[2] + 1), 0x13u, 0);
      if ( !*((_QWORD *)&v34[2] + 1) || v26 )
      {
        ProcessKeyboardInjectedInput((__int64)v34, v26, (__int64)&v34[3]);
        v7 = 1;
        goto LABEL_26;
      }
      v7 = 0;
      v15 = 6;
      goto LABEL_5;
    }
    xxxUpdateGlobalsAndSendKeyEvent(
      SWORD4(Destination[0]),
      Destination[0],
      HIDWORD(Destination[0]),
      0LL,
      *((__int64 *)&Destination[2] + 1),
      0LL,
      Destination[1],
      DWORD1(Destination[0]) != 0,
      0,
      0LL,
      0LL,
      (__int64)&v34[3],
      -1LL);
    v7 = 1;
    if ( a3 )
    {
      CurrentProcessWow64Process = PsGetCurrentProcessWow64Process(v17, v16);
      ProbeForWrite(a3, 0x100uLL, CurrentProcessWow64Process != 0 ? 1 : 4);
      v20 = 0;
      v30 = 0;
      for ( i = 0; ; i = v6 )
      {
        v21 = v6;
        if ( v20 >= 256 )
        {
          break;
        }
        v28 = v6 & 3;
        v32 = (unsigned __int64)(unsigned __int8)v6 >> 2;
        v22 = W32GetUserSessionState(v17, v16, v18);
        v24 = v32;
        LOBYTE(v24) = *(_BYTE *)(v22 + v32 + 15344);
        v25 = (unsigned int)(2 * v28);
        if ( ((unsigned __int8)v24 & (unsigned __int8)(1 << (2 * v28))) != 0 )
        {
          LOBYTE(v25) = *((_BYTE *)a3 + v6) | 0x80;
          *((_BYTE *)a3 + v30) = v25;
          v21 = i;
        }
        LOBYTE(v16) = *(_BYTE *)(W32GetUserSessionState(v25, v24, v23) + v32 + 15344);
        v17 = (unsigned int)(2 * v28 + 1);
        if ( ((unsigned __int8)v16 & (unsigned __int8)(1 << (2 * v28 + 1))) != 0 )
        {
          LOBYTE(v17) = *((_BYTE *)a3 + v6) | 1;
          *((_BYTE *)a3 + v21) = v17;
        }
        v20 = ++v6;
        v30 = v6;
      }
    }
  }
LABEL_26:
  UserSessionSwitchLeaveCritWithNonPaged(v17, v16, v18);
  return v7;
}
