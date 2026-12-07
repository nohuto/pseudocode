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
        __int64 a3,
        __int64 a4,
        struct tagRAWMOUSE *a5)
{
  unsigned int v6; // r12d
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v11; // rax
  struct tagQ *v12; // rdi
  int v13; // edx
  int v14; // ecx
  __int64 v15; // r8
  __int64 UserSessionState; // rax
  void *v17; // rsi
  bool v18; // r15
  __int64 v19; // r9
  __int64 v20; // rax
  __int64 HidData; // rax
  __int64 v22; // r14
  __int64 v23; // rbx
  __int64 v24; // r13
  int v25; // eax
  int v26; // edx
  int v27; // ecx
  __int64 v28; // r8
  int v29; // edx
  __int64 v30; // r8
  __int64 v31; // r9
  __int64 *v32; // r14
  __int64 i; // rbx
  __int64 v34; // rax
  __int64 v35; // rcx
  __int64 v36; // r12
  __int64 v37; // r8
  int IsEnabledDeviceUsageNoInline; // eax
  __int64 v39; // rcx
  __int64 v40; // rcx
  __int64 *v41; // r9
  __int64 v42; // rdi
  __int64 v43; // rcx
  int v44; // eax
  char v45; // al
  __int64 v46; // rdx
  __int64 v47; // rcx
  __int64 j; // rcx
  __int64 v50; // [rsp+20h] [rbp-A1h]
  unsigned int v51; // [rsp+80h] [rbp-41h]
  __int64 v53; // [rsp+90h] [rbp-31h]
  __int64 v54; // [rsp+A0h] [rbp-21h] BYREF
  int v55; // [rsp+A8h] [rbp-19h]
  __int64 v56; // [rsp+B0h] [rbp-11h] BYREF
  int v57; // [rsp+B8h] [rbp-9h]
  __int64 v58; // [rsp+C0h] [rbp-1h] BYREF
  int v59; // [rsp+C8h] [rbp+7h]

  v6 = a3;
  v51 = a3;
  if ( !(unsigned int)RawInputRequestedForMouse(a1, a2, a3) )
  {
    return 0LL;
  }
  if ( a1 )
  {
    if ( *(_DWORD *)(a1 + 92) == 2 )
    {
      v11 = *(_QWORD *)(a1 + 80);
    }
    else
    {
      v11 = 0LL;
    }
    v12 = *(struct tagQ **)(*(_QWORD *)(v11 + 16) + 464LL);
  }
  else
  {
    if ( *(_QWORD *)(W32GetUserSessionState(v9, v8, v10) + 20072) )
    {
      UserSessionState = W32GetUserSessionState(v14, v13, v15);
      if ( (unsigned __int8)IsSpatialDelegationEnabledForThread(*(_QWORD *)(UserSessionState + 20072)) )
      {
        return 0LL;
      }
    }
    v12 = *(struct tagQ **)(W32GetUserSessionState(v14, v13, v15) + 20056);
  }
  if ( *(_DWORD *)a4 == 2 )
  {
    v17 = *(void **)(a4 + 8);
  }
  else
  {
    v17 = 0LL;
  }
  v18 = 1;
  if ( v12 )
  {
    v8 = *(_QWORD *)(PtiMouseFromQ((__int64)v12) + 456);
    v9 = *(_QWORD *)(v8 + 824);
    if ( v9 )
    {
      if ( (*(_DWORD *)(v9 + 100) & 1) != 0 )
      {
        FlushThrottledRawMouseInput((struct tagPROCESS_HID_TABLE *)v9, v6, v10, v19);
        v20 = PtiMouseFromQ((__int64)v12);
        HidData = AllocateHidData(
                    v17,
                    0LL,
                    24LL,
                    0LL,
                    *(__int64 **)(*(_QWORD *)(*(_QWORD *)(v20 + 456) + 824LL) + 64LL));
        v22 = HidData;
        if ( HidData )
        {
          v23 = *(_QWORD *)(HidData + 24);
          v12 = *(struct tagQ **)(*(_QWORD *)(v23 + 16) + 464LL);
          InputTraceLogging::Mouse::DeliverRawInput(a2, *(HWND *)v23, (struct tagHIDDATA *const)HidData, a5, 0);
          *(_OWORD *)(v22 + 80) = *(_OWORD *)&a5->usFlags;
          *(_QWORD *)(v22 + 96) = *(_QWORD *)&a5->lLastY;
          v24 = 0LL;
          v25 = PostInputMessage(
                  v12,
                  (InputTransform *)v23,
                  0xFFu,
                  0LL,
                  *(_QWORD *)v22,
                  v6,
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
          v18 = v25 == 0;
          if ( !v25 )
          {
            v9 = v22;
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
  v24 = 0LL;
LABEL_22:
  if ( !*(_DWORD *)(W32GetUserSessionState(v9, v8, v10) + 17892) )
  {
    return 1LL;
  }
  v53 = 0LL;
  v32 = (__int64 *)(W32GetUserSessionState(v27, v26, v28) + 216);
  v58 = 0LL;
  v59 = 0;
  if ( v12 )
  {
    v24 = (__int64)v12;
    v53 = *(_QWORD *)(PtiMouseFromQ((__int64)v12) + 456);
    v58 = *(_QWORD *)v12;
  }
  for ( i = *v32; (__int64 *)i != v32; i = *(_QWORD *)i )
  {
    if ( (*(_DWORD *)(i + 100) & 4) == 0 )
    {
      continue;
    }
    v34 = *(_QWORD *)(i + 64);
    if ( !v34 || (v35 = *(_QWORD *)(v34 + 40), *(char *)(v35 + 20) < 0) || *(char *)(v35 + 19) < 0 )
    {
      v37 = 0LL;
      goto LABEL_49;
    }
    v36 = *(_QWORD *)(*(_QWORD *)(v34 + 16) + 464LL);
    if ( *(_QWORD *)(*(_QWORD *)(i + 64) + 24LL) != *(_QWORD *)(W32GetUserSessionState(v35, v29, v30) + 20312) )
    {
      v37 = 1LL;
LABEL_49:
      v46 = (__int64)v17;
      v47 = i;
      goto LABEL_50;
    }
    IsEnabledDeviceUsageNoInline = Feature_NTUSER_Compartment__private_IsEnabledDeviceUsageNoInline();
    v39 = *(_QWORD *)(*(_QWORD *)(i + 64) + 16LL);
    if ( IsEnabledDeviceUsageNoInline )
    {
      v42 = *(_QWORD *)(v39 + 456);
      if ( v24
        && !(unsigned __int8)UIPrivilegeIsolation::CheckAccess((v42 + 304) & -(__int64)(v42 != 0), v24, 0LL)
        && *(int *)(v42 + 12) >= 0 )
      {
        v43 = *(_QWORD *)(i + 64);
        v41 = &v56;
        v44 = *(_DWORD *)(v24 + 8);
        v56 = *(_QWORD *)v24;
        v40 = *(_QWORD *)(v43 + 16);
        v57 = v44;
        goto LABEL_36;
      }
    }
    else if ( !(unsigned __int8)UIPrivilegeIsolation::CheckAccess(*(_QWORD *)(v39 + 456) + 304LL, (__int64)&v58, 0LL) )
    {
      v40 = *(_QWORD *)(*(_QWORD *)(i + 64) + 16LL);
      if ( *(int *)(*(_QWORD *)(v40 + 456) + 12LL) >= 0 )
      {
        v41 = &v54;
        v54 = v58;
        v55 = v59;
LABEL_36:
        LODWORD(v50) = 5;
        EtwTraceUIPIInputError(v40, 0LL, v36, (__int64)v41, v50);
        v37 = 2LL;
        goto LABEL_49;
      }
    }
    if ( *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(i + 64) + 16LL) + 456LL) == v53 )
    {
      continue;
    }
    if ( (*(_DWORD *)(i + 100) & 8) != 0 && !v18 )
    {
      v37 = 3LL;
      goto LABEL_49;
    }
    v45 = ThrottleRawMouseInputToBackgroundListener((struct tagPROCESS_HID_TABLE *)i, v17, a5, a2, v51);
    v46 = (__int64)v17;
    v47 = i;
    if ( !v45 )
    {
      PostRawMouseInputToBackgroundListener((struct tagPROCESS_HID_TABLE *)i, v17, a5, a2, v51);
      continue;
    }
    v37 = 4LL;
LABEL_50:
    InputTraceLogging::RawInput::SkipBackgroundListener(v47, v46, v37, v31);
  }
  if ( (unsigned __int8)RawMouseThrottlingTimerActive() )
  {
    for ( j = *v32; (__int64 *)j != v32; j = *(_QWORD *)j )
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
