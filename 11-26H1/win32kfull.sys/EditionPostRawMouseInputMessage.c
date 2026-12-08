/*
 * XREFs of EditionPostRawMouseInputMessage
 * Callers:
 *     ?xxxMoveEventAbsolute@@YA?AW4_CommitMousePosAndMoveResult@@JJ_KPEAXPEAU_MOUSE_INPUT_DATA@@00W4_CommitMousePosAndMoveOptions@@PEAU_MousePacketPerf@@@Z
 * Callees:
 *     ?DeliverRawInput@Mouse@InputTraceLogging@@SAX_KPEAUHWND__@@QEAUtagHIDDATA@@PEBUtagRAWMOUSE@@_N@Z
 *     ?FlushThrottledRawMouseInput@@YAXPEAUtagPROCESS_HID_TABLE@@K@Z
 *     ?PostRawMouseInputToBackgroundListener@@YAXPEAUtagPROCESS_HID_TABLE@@PEAXPEBUtagRAWMOUSE@@_KK@Z
 *     ?SkipBackgroundListener@RawInput@InputTraceLogging@@SAXPEBUtagPROCESS_HID_TABLE@@PEAXW4WhyBgInputSkipped@12@@Z
 *     ?ThrottleRawMouseInputToBackgroundListener@@YA_NPEAUtagPROCESS_HID_TABLE@@PEAXPEBUtagRAWMOUSE@@_KK@Z
 *     __security_check_cookie
 *     AllocateHidData
 *     Feature_NTUSER_Compartment__private_IsEnabledDeviceUsageNoInline
 *     FreeHidData
 *     PostInputMessage
 *     PtiMouseFromQ
 *     RawInputRequestedForMouse
 */

__int64 __fastcall EditionPostRawMouseInputMessage(
        __int64 a1,
        unsigned __int64 a2,
        unsigned int a3,
        __int64 a4,
        struct tagRAWMOUSE *a5)
{
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // rax
  struct tagQ *v11; // rdi
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 UserSessionState; // rax
  void *v15; // rsi
  bool v16; // r15
  __int64 v17; // r8
  __int64 v18; // r9
  __int64 v19; // rax
  __int64 HidData; // rax
  __int64 v21; // r14
  __int64 v22; // rbx
  __int64 v23; // r13
  int v24; // eax
  __int64 v25; // rdx
  __int64 v26; // rcx
  __int64 v27; // rdx
  __int64 v28; // r9
  __int64 *v29; // r14
  __int64 i; // rbx
  __int64 v31; // rax
  __int64 v32; // rcx
  __int64 v33; // r12
  __int64 v34; // r8
  int IsEnabledDeviceUsageNoInline; // eax
  __int64 v36; // rcx
  __int64 v37; // rcx
  __int64 *v38; // r9
  __int64 v39; // rdi
  __int64 v40; // rcx
  int v41; // eax
  char v42; // al
  __int64 v43; // rdx
  __int64 v44; // rcx
  __int64 j; // rcx
  __int64 v47; // [rsp+20h] [rbp-A1h]
  __int64 v50; // [rsp+90h] [rbp-31h]
  __int64 v51; // [rsp+A0h] [rbp-21h] BYREF
  int v52; // [rsp+A8h] [rbp-19h]
  __int64 v53; // [rsp+B0h] [rbp-11h] BYREF
  int v54; // [rsp+B8h] [rbp-9h]
  __int64 v55; // [rsp+C0h] [rbp-1h] BYREF
  int v56; // [rsp+C8h] [rbp+7h]

  if ( !(unsigned int)RawInputRequestedForMouse(a1, a2) )
  {
    return 0LL;
  }
  if ( a1 )
  {
    if ( *(_DWORD *)(a1 + 92) == 2 )
    {
      v10 = *(_QWORD *)(a1 + 80);
    }
    else
    {
      v10 = 0LL;
    }
    v11 = *(struct tagQ **)(*(_QWORD *)(v10 + 16) + 464LL);
  }
  else
  {
    if ( *(_QWORD *)(W32GetUserSessionState(v9, v8) + 20072) )
    {
      UserSessionState = W32GetUserSessionState(v13, v12);
      if ( (unsigned __int8)IsSpatialDelegationEnabledForThread(*(_QWORD *)(UserSessionState + 20072)) )
      {
        return 0LL;
      }
    }
    v11 = *(struct tagQ **)(W32GetUserSessionState(v13, v12) + 20056);
  }
  if ( *(_DWORD *)a4 == 2 )
  {
    v15 = *(void **)(a4 + 8);
  }
  else
  {
    v15 = 0LL;
  }
  v16 = 1;
  if ( v11 )
  {
    v8 = *(_QWORD *)(PtiMouseFromQ((__int64)v11) + 456);
    v9 = *(_QWORD *)(v8 + 824);
    if ( v9 )
    {
      if ( (*(_DWORD *)(v9 + 100) & 1) != 0 )
      {
        FlushThrottledRawMouseInput((struct tagPROCESS_HID_TABLE *)v9, a3, v17, v18);
        v19 = PtiMouseFromQ((__int64)v11);
        HidData = AllocateHidData(
                    v15,
                    0LL,
                    24LL,
                    0LL,
                    *(__int64 **)(*(_QWORD *)(*(_QWORD *)(v19 + 456) + 824LL) + 64LL));
        v21 = HidData;
        if ( HidData )
        {
          v22 = *(_QWORD *)(HidData + 24);
          v11 = *(struct tagQ **)(*(_QWORD *)(v22 + 16) + 464LL);
          InputTraceLogging::Mouse::DeliverRawInput(a2, *(HWND *)v22, (struct tagHIDDATA *const)HidData, a5, 0);
          *(_OWORD *)(v21 + 80) = *(_OWORD *)&a5->usFlags;
          *(_QWORD *)(v21 + 96) = *(_QWORD *)&a5->lLastY;
          v23 = 0LL;
          v24 = PostInputMessage(
                  v11,
                  (InputTransform *)v22,
                  0xFFu,
                  0LL,
                  *(_QWORD *)v21,
                  a3,
                  0LL,
                  a5->ulExtraInformation,
                  0,
                  0LL,
                  0LL,
                  0LL,
                  0,
                  0,
                  0LL,
                  -1LL);
          v9 = 0LL;
          v16 = v24 == 0;
          if ( !v24 )
          {
            v9 = v21;
          }
          if ( v9 )
          {
            FreeHidData(v9);
          }
          goto LABEL_22;
        }
        return 0LL;
      }
    }
  }
  v23 = 0LL;
LABEL_22:
  if ( !*(_DWORD *)(W32GetUserSessionState(v9, v8) + 17892) )
  {
    return 1LL;
  }
  v50 = 0LL;
  v29 = (__int64 *)(W32GetUserSessionState(v26, v25) + 216);
  v55 = 0LL;
  v56 = 0;
  if ( v11 )
  {
    v23 = (__int64)v11;
    v50 = *(_QWORD *)(PtiMouseFromQ((__int64)v11) + 456);
    v55 = *(_QWORD *)v11;
  }
  for ( i = *v29; (__int64 *)i != v29; i = *(_QWORD *)i )
  {
    if ( (*(_DWORD *)(i + 100) & 4) == 0 )
    {
      continue;
    }
    v31 = *(_QWORD *)(i + 64);
    if ( !v31 || (v32 = *(_QWORD *)(v31 + 40), *(char *)(v32 + 20) < 0) || *(char *)(v32 + 19) < 0 )
    {
      v34 = 0LL;
      goto LABEL_49;
    }
    v33 = *(_QWORD *)(*(_QWORD *)(v31 + 16) + 464LL);
    if ( *(_QWORD *)(*(_QWORD *)(i + 64) + 24LL) != *(_QWORD *)(W32GetUserSessionState(v32, v27) + 20312) )
    {
      v34 = 1LL;
LABEL_49:
      v43 = (__int64)v15;
      v44 = i;
      goto LABEL_50;
    }
    IsEnabledDeviceUsageNoInline = Feature_NTUSER_Compartment__private_IsEnabledDeviceUsageNoInline();
    v36 = *(_QWORD *)(*(_QWORD *)(i + 64) + 16LL);
    if ( IsEnabledDeviceUsageNoInline )
    {
      v39 = *(_QWORD *)(v36 + 456);
      if ( v23
        && !(unsigned __int8)UIPrivilegeIsolation::CheckAccess((v39 + 304) & -(__int64)(v39 != 0), v23, 0LL)
        && *(int *)(v39 + 12) >= 0 )
      {
        v40 = *(_QWORD *)(i + 64);
        v38 = &v53;
        v41 = *(_DWORD *)(v23 + 8);
        v53 = *(_QWORD *)v23;
        v37 = *(_QWORD *)(v40 + 16);
        v54 = v41;
        goto LABEL_36;
      }
    }
    else if ( !(unsigned __int8)UIPrivilegeIsolation::CheckAccess(*(_QWORD *)(v36 + 456) + 304LL, (__int64)&v55, 0LL) )
    {
      v37 = *(_QWORD *)(*(_QWORD *)(i + 64) + 16LL);
      if ( *(int *)(*(_QWORD *)(v37 + 456) + 12LL) >= 0 )
      {
        v38 = &v51;
        v51 = v55;
        v52 = v56;
LABEL_36:
        LODWORD(v47) = 5;
        EtwTraceUIPIInputError(v37, 0LL, v33, (__int64)v38, v47);
        v34 = 2LL;
        goto LABEL_49;
      }
    }
    if ( *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(i + 64) + 16LL) + 456LL) == v50 )
    {
      continue;
    }
    if ( (*(_DWORD *)(i + 100) & 8) != 0 && !v16 )
    {
      v34 = 3LL;
      goto LABEL_49;
    }
    v42 = ThrottleRawMouseInputToBackgroundListener((struct tagPROCESS_HID_TABLE *)i, v15, a5, a2, a3);
    v43 = (__int64)v15;
    v44 = i;
    if ( !v42 )
    {
      PostRawMouseInputToBackgroundListener((struct tagPROCESS_HID_TABLE *)i, v15, a5, a2, a3);
      continue;
    }
    v34 = 4LL;
LABEL_50:
    InputTraceLogging::RawInput::SkipBackgroundListener(v44, v43, v34, v28);
  }
  if ( (unsigned __int8)RawMouseThrottlingTimerActive() )
  {
    for ( j = *v29; (__int64 *)j != v29; j = *(_QWORD *)j )
    {
      if ( (*(_DWORD *)(j + 100) & 1) != 0 && *(_DWORD *)(j + 112) == 2 )
      {
        return 1LL;
      }
    }
    ArmRawMouseThrottlingTimer(0LL, 0LL);
  }
  return 1LL;
}
