/*
 * XREFs of PostInputMessage
 * Callers:
 *     ?FinalizeKoreanImeCompStrOnMouseClick@@YAXPEAUtagWND@@@Z
 *     ?PostButtonUpToWindowForIntercept@@YAXPEAUtagWND@@@Z
 *     ?PostHidInput@@YAHPEAUDEVICEINFO@@PEAXKPEAUtagWND@@_K@Z
 *     ?PostHidNotification@@YAHPEAUtagPROCESS_HID_REQUEST@@PEAUDEVICEINFO@@I_K@Z
 *     ?PostRawKeyboardInputToForeground@@YAHPEAU_RAW_INPUT_FOREGROUND_TARGET@@KPEAXPEAU_KEYBOARD_INPUT_DATA@@IG@Z
 *     ?PostRawKeyboardInputToSinks@@YAXKPEAXPEAU_KEYBOARD_INPUT_DATA@@IGH@Z
 *     ?PostRawMouseInputToBackgroundListener@@YAXPEAUtagPROCESS_HID_TABLE@@PEAXPEBUtagRAWMOUSE@@_KK@Z
 *     ?xxxHideGhostWindow@@YAXPEAUtagWND@@0@Z
 *     EditionHandleAndPostKeyEvent
 *     EditionPostInputMessage
 *     EditionPostMouseMoveToQ
 *     EditionPostMouseWheelToForeground
 *     EditionPostRawMouseInputMessage
 *     PostPointerEventMessage
 * Callees:
 *     ?AllocQEntryEx@@YAPEAUtagQMSG@@PEAUtagMLIST@@PEAU1@W4_AllocQEntryPosition@@@Z
 *     ?AreMultipleThreadsAttached@tagQ@@QEBA_NXZ
 *     ?CleanInputMessage@@YAXIPEAUtagQMSG@@@Z
 *     ?CoalesceMessage@Delivery@InputTraceLogging@@SAXPEBUtagQMSG@@_K@Z
 *     ?OnInput@InputTransform@@YAHPEAUtagWND@@_K@Z
 *     ?PostInputMessage@Delivery@InputTraceLogging@@SAXPEBUtagQMSG@@PEBUtagQ@@@Z
 *     ?StoreQMessage@@YAXPEAUtagQMSG@@PEAUtagWND@@I_K_JK2K2W4PostInputFlags@@PEBUtagINPUT_MESSAGE_SOURCE@@KPEAXPEAUtagUIPI_INFO@@@Z
 *     ?WakeSomeone@@YAXPEAUtagQ@@PEAUtagTHREADINFO@@IPEAUtagQMSG@@@Z
 *     HMValidateHandleNoSecure
 *     IsAdaptiveQueueDetachExempted
 *     IsPointerInputMessageWithState
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     PtiKbdFromQ
 *     WPP_RECORDER_AND_TRACE_SF_qiqdd
 */

__int64 __fastcall PostInputMessage(
        struct tagQ *a1,
        InputTransform *this,
        unsigned int a3,
        __int64 a4,
        __int64 a5,
        int a6,
        unsigned __int64 a7,
        __int64 a8,
        char a9,
        ULONG *a10,
        __int64 a11,
        __int64 a12,
        int a13,
        int a14,
        __int64 a15,
        __int64 a16)
{
  int v16; // edi
  ULONG *v21; // r12
  __int64 v22; // rsi
  const struct tagQMSG *CoalesceableMouseMessage; // rax
  _DWORD *v24; // rsi
  char v25; // r13
  unsigned __int64 v26; // rdx
  int v27; // ecx
  int v28; // eax
  __int64 UserSessionState; // rax
  unsigned int v30; // ecx
  int v31; // ebx
  __int64 v32; // r8
  __int64 v33; // r9
  __int64 v34; // rdx
  __int64 v35; // rcx
  __int64 v36; // rax
  int v37; // eax
  int v38; // edi
  _QWORD *v39; // rbx
  __int64 v40; // rax
  _KEVENT *v41; // rcx
  __int64 v42; // rax
  __int64 v43; // rax
  _SLIST_HEADER *v44; // rcx
  __int64 v45; // [rsp+20h] [rbp-98h]
  __int64 v46; // [rsp+28h] [rbp-90h]
  struct tagTHREADINFO *v47; // [rsp+70h] [rbp-48h]
  int v48; // [rsp+D0h] [rbp+18h]
  __int64 v49; // [rsp+D8h] [rbp+20h] BYREF

  v49 = a4;
  v16 = a13;
  v47 = (struct tagTHREADINFO *)(a15 & -(__int64)(a13 != 0));
  if ( a3 == 255 && a13 && (a15 & -(__int64)(a13 != 0)) != 0 )
  {
    a13 = 0x20000;
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 4628);
    return 0LL;
  }
  v21 = a10;
  if ( !a10 || (v48 = 1, a10[1] != 2) )
  {
    v48 = 0;
  }
  v22 = *((_QWORD *)a1 + 6);
  if ( (*((_DWORD *)a1 + 139) & 1) != 0 )
  {
    PostUpdateKeyStateEvent((__int64)a1);
  }
  if ( (a9 & 1) == 0
    && v22
    && (*(_DWORD *)(v22 + 100) & 2) == 0
    && (a3 == 512 || a3 == 522 || a3 == 526)
    && (CoalesceableMouseMessage = (const struct tagQMSG *)GetCoalesceableMouseMessage(
                                                             a3,
                                                             (__int64)&v49,
                                                             v22,
                                                             (__int64)v21,
                                                             0LL),
        (v24 = CoalesceableMouseMessage) != 0LL) )
  {
    InputTraceLogging::Delivery::CoalesceMessage(CoalesceableMouseMessage);
    CleanInputMessage(a3, (struct tagQMSG *)v24);
    v25 = 0;
  }
  else
  {
    v25 = 0;
    v24 = AllocQEntryEx((__int64)a1 + 40, 0LL, 1);
    if ( !v24 )
    {
      return 0LL;
    }
  }
  v26 = a7;
  v27 = a14 << 27;
  v28 = a14 << 27;
  *((_QWORD *)v24 + 20) = a7;
  v24[25] = v27 ^ (v24[25] ^ (32 * v16)) & 0xF7FFFFDF ^ ((32 * v16) ^ v28) & 0xF7FFFFFF;
  *((_QWORD *)v24 + 21) = a16;
  if ( v26 )
  {
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 0x20000) != 0
      && WPP_GLOBAL_Control->Level >= 4u )
    {
      v25 = 1;
    }
    LOBYTE(a13) = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v25 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v26);
      WPP_RECORDER_AND_TRACE_SF_qiqdd(
        WPP_GLOBAL_Control->Logger,
        v25,
        a13,
        *(void **)(UserSessionState + 70528),
        v45,
        v46,
        0x17u,
        (GUID *)&WPP_b09ab7a9adf635eb83e8383cf134cd45_Traceguids);
      v26 = a7;
    }
  }
  if ( this )
  {
    v30 = *(_DWORD *)(*((_QWORD *)this + 5) + 288LL);
  }
  else
  {
    v30 = *(_DWORD *)(*(_QWORD *)(PtiKbdFromQ((__int64)a1) + 456) + 268LL);
  }
  v31 = a5;
  StoreQMessage((ULONG64)v24, this, a3, v49, a5, a6, v26, 0, (LARGE_INTEGER)a8, a9, v21, v30, (LARGE_INTEGER)a11, a12);
  InputTraceLogging::Delivery::PostInputMessage((const struct tagQMSG *)v24, a1, v32, v33);
  if ( IsPointerInputMessageWithState(a3) )
  {
    v36 = W32GetUserSessionState(v35, v34);
    CTouchProcessor::MarkPointerMessageGenerated(
      *(_QWORD *)(v36 + 3248),
      a3,
      *((_QWORD *)v24 + 5),
      (unsigned int)-__CFSHR__(v24[25], 6),
      (__int64)v24);
  }
  if ( (unsigned int)IsMiPMouseMessage(a3) )
  {
    if ( v21 )
    {
      if ( (unsigned int)IsGenuineMouseInput((__int64)v21) )
      {
        v24[25] |= 0x400u;
        if ( this )
        {
          v37 = InputTransform::OnInput(this, *((struct tagWND **)v24 + 19));
          v24[25] = (v37 << 12) ^ (v24[25] ^ (v37 << 12)) & 0xFFFFEFFF;
        }
      }
    }
  }
  if ( v48 )
  {
    if ( a3 != 255 )
    {
      goto LABEL_66;
    }
LABEL_65:
    v43 = HMValidateHandleNoSecure(v31, 18);
    v44 = *(_SLIST_HEADER **)(v43 + 16);
    *(_DWORD *)(v43 + 48) &= ~1u;
    ExpInterlockedPushEntrySList(v44 + 72, (PSLIST_ENTRY)(v43 + 32));
    goto LABEL_66;
  }
  if ( a3 == 255 )
  {
    goto LABEL_65;
  }
  if ( tagQ::AreMultipleThreadsAttached(a1) )
  {
    v38 = 0;
    if ( this && (v39 = (_QWORD *)*((_QWORD *)this + 2), this == (InputTransform *)v39[205]) )
    {
      v38 = 1;
    }
    else
    {
      v40 = *((_QWORD *)a1 + 18);
      if ( !v40 )
      {
        goto LABEL_66;
      }
      v39 = *(_QWORD **)(v40 + 16);
      if ( v40 != v39[205] )
      {
        goto LABEL_66;
      }
    }
    if ( v39 && !(unsigned int)IsAdaptiveQueueDetachExempted((__int64)v39) )
    {
      if ( a3 != 260 && a3 != 513 && a3 != 516 && a3 != 519 && a3 != 522 && a3 != 523 && a3 != 526 )
      {
        if ( a3 == 581 )
        {
          if ( v38 )
          {
            v41 = *(_KEVENT **)(*((_QWORD *)this + 2) + 1632LL);
LABEL_60:
            KeSetEvent(v41, 1, 0);
            goto LABEL_66;
          }
          v42 = v39[88];
          if ( !v42 || (*(_DWORD *)(v42 + 200) & 0x8000) == 0 )
          {
            goto LABEL_66;
          }
        }
        else if ( a3 != 582 )
        {
          goto LABEL_66;
        }
      }
      v41 = (_KEVENT *)v39[204];
      goto LABEL_60;
    }
  }
LABEL_66:
  WakeSomeone(a1, v47, a3, (struct tagQMSG *)v24);
  return 1LL;
}
