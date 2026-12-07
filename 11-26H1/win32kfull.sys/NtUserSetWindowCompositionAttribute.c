/*
 * XREFs of NtUserSetWindowCompositionAttribute
 * Callers:
 *     <none>
 * Callees:
 *     ?_DwmAsyncClearTaggedWindowRect@@YAJPEBUtagWND@@@Z
 *     ?_DwmAsyncSetCompositionAttribute@@YAJPEBUtagWND@@W4WINDOWCOMPOSITIONATTRIB@@PEBUtagWINDOWCOMPOSITIONATTRIBDATA_UNION@@@Z
 *     ?_DwmAsyncSetTaggedWindowRect@@YAJPEBUtagWND@@PEBUtagRECT@@@Z
 *     ?DwmSetBorderMargins@@YAJPEAUtagWND@@PEBUtagWINDOWCOMPOSITIONATTRIBDATA_UNION@@@Z
 *     ?GetHost@CoreWindowProp@@SAPEAUtagWND@@PEBU2@@Z
 *     ?IsComponent@CoreWindowProp@@SAHPEBUtagWND@@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?SetWindowCompositionAccentPolicy@@YAJPEAUtagWND@@PEBUtagWINDOWCOMPOSITIONATTRIBDATA_UNION@@@Z
 *     ?SetWindowCompositionAllowNCPaint@@YAJPEAUtagWND@@PEBUtagWINDOWCOMPOSITIONATTRIBDATA_UNION@@@Z
 *     ?SetWindowCompositionAlpha@@YAJPEAUtagWND@@PEBUtagWINDOWCOMPOSITIONATTRIBDATA_UNION@@@Z
 *     ?SetWindowCompositionCornerStyle@@YAJPEAUtagWND@@PEBUtagWINDOWCOMPOSITIONATTRIBDATA_UNION@@@Z
 *     ?SetWindowCompositionDarkModeColors@@YAJPEAUtagWND@@PEBUtagWINDOWCOMPOSITIONATTRIBDATA_UNION@@@Z
 *     ?SetWindowCompositionDisallowPeek@@YAJPEAUtagWND@@PEBUtagWINDOWCOMPOSITIONATTRIBDATA_UNION@@@Z
 *     ?SetWindowCompositionExcludedFromDDA@@YAJPEAUtagWND@@PEBUtagWINDOWCOMPOSITIONATTRIBDATA_UNION@@@Z
 *     ?SetWindowCompositionExcludeFromLivePreview@@YAJPEAUtagWND@@PEBUtagWINDOWCOMPOSITIONATTRIBDATA_UNION@@@Z
 *     ?SetWindowCompositionForceActiveWindowAppearance@@YAJPEAUtagWND@@PEBUtagWINDOWCOMPOSITIONATTRIBDATA_UNION@@@Z
 *     ?SetWindowCompositionForceIconicSWR@@YAJPEAUtagWND@@PEBUtagWINDOWCOMPOSITIONATTRIBDATA_UNION@@@Z
 *     ?SetWindowCompositionFreezeSWR@@YAJPEAUtagWND@@PEBUtagWINDOWCOMPOSITIONATTRIBDATA_UNION@@@Z
 *     ?SetWindowCompositionHasIconicBitmap@@YAJPEAUtagWND@@PEBUtagWINDOWCOMPOSITIONATTRIBDATA_UNION@@@Z
 *     ?SetWindowCompositionNCRenderingExiled@@YAJPEAUtagWND@@PEBUtagWINDOWCOMPOSITIONATTRIBDATA_UNION@@@Z
 *     ?SetWindowCompositionNCRenderPolicy@@YAJPEAUtagWND@@PEBUtagWINDOWCOMPOSITIONATTRIBDATA_UNION@@@Z
 *     ?SetWindowCompositionNonClientRTLLayout@@YAJPEAUtagWND@@PEBUtagWINDOWCOMPOSITIONATTRIBDATA_UNION@@@Z
 *     ?SetWindowCompositionPartColor@@YAJPEAUtagWND@@PEBUtagWINDOWCOMPOSITIONATTRIBDATA_UNION@@@Z
 *     ?SetWindowCompositionPassiveUpdateMode@@YAJPEAUtagWND@@PEBUtagWINDOWCOMPOSITIONATTRIBDATA_UNION@@@Z
 *     ?SetWindowCompositionRemoteAppPolicy@@YAJPEAUtagWND@@PEBUtagWINDOWCOMPOSITIONATTRIBDATA_UNION@@@Z
 *     ?SetWindowCompositionSystemBackdropType@@YAJPEAUtagWND@@PEBUtagWINDOWCOMPOSITIONATTRIBDATA_UNION@@@Z
 *     ?SetWindowCompositionTransitions@@YAJPEAUtagWND@@PEBUtagWINDOWCOMPOSITIONATTRIBDATA_UNION@@@Z
 *     ?SetWindowCompositionVisualOwner@@YAJPEAUtagWND@@PEBUtagWINDOWCOMPOSITIONATTRIBDATA_UNION@@@Z
 *     ?SetWindowDisableMoveSizeFeedback@@YAJPEAUtagWND@@PEBUtagWINDOWCOMPOSITIONATTRIBDATA_UNION@@@Z
 *     ?zzzUpdateWindowCompositionCloak@@YAJPEAUtagWND@@W4CloakingOperation@@W4CloakState@@@Z
 *     _IsTopLevelWindow
 *     IAMThreadAccessGranted
 *     IsTopLevelOrLayeredChildWindow
 *     memmove
 *     RtlCopyFromUser
 *     SetLastNtError
 *     UserSetLastError
 *     ValidateHwndIAMComponetUIAware
 *     WPP_RECORDER_AND_TRACE_SF_sdq
 */

__int64 __fastcall NtUserSetWindowCompositionAttribute(__int64 a1, volatile void *a2)
{
  NTSTATUS v3; // ebx
  size_t v4; // rsi
  __int64 CurrentProcessWow64Process; // rax
  volatile void *v6; // xmm0_8
  size_t v7; // r8
  __int64 v8; // rsi
  char v9; // r15
  _QWORD *v10; // rax
  __int64 v11; // rdx
  unsigned __int64 left; // rcx
  __int64 v13; // rdi
  int v14; // r14d
  unsigned int v15; // r14d
  struct tagTHREADINFO *v16; // r13
  __int64 v17; // rdx
  __int64 v18; // r8
  __int64 v19; // r9
  int v20; // eax
  __int64 v21; // r8
  __int64 v22; // r9
  __int64 v23; // r8
  struct tagWND *Host; // rax
  __int64 v25; // rax
  int v26; // eax
  NTSTATUS updated; // eax
  __int64 v28; // r8
  char v29; // bl
  __int64 UserSessionState; // rax
  bool v31; // sf
  ULONG v32; // eax
  __int64 v34; // [rsp+20h] [rbp-B8h]
  __int64 v35; // [rsp+28h] [rbp-B0h]
  __int64 v36; // [rsp+30h] [rbp-A8h]
  __int64 v37; // [rsp+38h] [rbp-A0h]
  __int64 v38; // [rsp+40h] [rbp-98h]
  struct tagRECT v39; // [rsp+60h] [rbp-78h] BYREF
  __int64 v40; // [rsp+70h] [rbp-68h]
  int v41; // [rsp+78h] [rbp-60h]
  __m128i v42; // [rsp+90h] [rbp-48h] BYREF
  SIZE_T Length; // [rsp+A0h] [rbp-38h]
  __m128i v44; // [rsp+A8h] [rbp-30h]
  SIZE_T v45; // [rsp+B8h] [rbp-20h]

  v3 = STATUS_INVALID_PARAMETER;
  v44 = 0LL;
  v39 = 0LL;
  v40 = 0LL;
  v42 = 0LL;
  Length = 0LL;
  RtlCopyFromUser(&v42, a2, 0x18uLL);
  v44 = v42;
  v45 = Length;
  v4 = (unsigned int)Length;
  CurrentProcessWow64Process = PsGetCurrentProcessWow64Process();
  v6 = (volatile void *)_mm_srli_si128(v42, 8).m128i_u64[0];
  ProbeForRead(v6, (unsigned int)v4, CurrentProcessWow64Process != 0 ? 1 : 4);
  if ( (unsigned int)(v42.m128i_i32[0] - 1) <= 0x24 )
  {
    v7 = *(_QWORD *)&word_140366B78[8 * v42.m128i_i32[0]];
    if ( v4 >= v7 )
    {
      memmove(&v39, (const void *)v6, v7);
      v8 = 0LL;
      v3 = 0;
      v41 = 0;
      goto LABEL_6;
    }
    v3 = STATUS_BUFFER_TOO_SMALL;
    v41 = -1073741789;
  }
  v8 = 0LL;
LABEL_6:
  if ( v3 < 0 )
  {
LABEL_109:
    v32 = RtlNtStatusToDosError(v3);
    UserSetLastError(v32);
    v31 = v3 < 0;
    goto LABEL_110;
  }
  v9 = 1;
  EnterCrit(1LL, 0LL);
  v10 = (_QWORD *)ValidateHwndIAMComponetUIAware(a1);
  v13 = (__int64)v10;
  if ( !v10 )
  {
    goto LABEL_107;
  }
  v14 = v44.m128i_i32[0];
  if ( v44.m128i_i32[0] != 17
    || !(unsigned int)IsTopLevelOrLayeredChildWindow(v10)
    || *(_DWORD *)(*(_QWORD *)(v13 + 40) + 236LL) == 15 )
  {
    if ( v14 == 36 && (unsigned int)IsTopLevelOrLayeredChildWindow((_QWORD *)v13) )
    {
      updated = SetWindowCompositionAlpha(
                  (struct tagWND *)v13,
                  (const struct tagWINDOWCOMPOSITIONATTRIBDATA_UNION *)&v39);
LABEL_106:
      v3 = updated;
      goto LABEL_108;
    }
    if ( IsTopLevelWindow(v13) || v14 == 20 && (unsigned int)IsTopLevelOrLayeredChildWindow((_QWORD *)v13) )
    {
      if ( v14 > 18 )
      {
        if ( v14 > 29 )
        {
          switch ( v14 )
          {
            case 30:
              updated = SetWindowCompositionSystemBackdropType(
                          (struct tagWND *)v13,
                          (const struct tagWINDOWCOMPOSITIONATTRIBDATA_UNION *)&v39);
              goto LABEL_106;
            case 31:
              updated = _DwmAsyncSetTaggedWindowRect((const struct tagWND *)v13, &v39);
              goto LABEL_106;
            case 32:
              updated = _DwmAsyncClearTaggedWindowRect((const struct tagWND *)v13);
              goto LABEL_106;
            case 33:
              updated = SetWindowCompositionRemoteAppPolicy(
                          (struct tagWND *)v13,
                          (const struct tagWINDOWCOMPOSITIONATTRIBDATA_UNION *)&v39);
              goto LABEL_106;
          }
          if ( v14 != 34 )
          {
            if ( v14 == 35 )
            {
              v3 = 0;
              left = (unsigned int)v39.left;
              if ( v39.left )
              {
                v11 = 4278190080LL;
                if ( (v39.left & 0xFF000000) != 0xFF000000 )
                {
LABEL_27:
                  v3 = STATUS_INVALID_PARAMETER;
                  goto LABEL_108;
                }
                left = v39.left & 0xFFFFFF;
                *(_DWORD *)(v13 + 180) = left;
              }
              else
              {
                *(_DWORD *)(v13 + 180) = -1;
              }
              goto LABEL_108;
            }
            if ( v14 == 37 )
            {
              updated = DwmSetBorderMargins((struct tagWND *)v13, (FRAME_MARGIN *)&v39);
              goto LABEL_106;
            }
          }
          goto LABEL_95;
        }
        if ( v14 == 29 )
        {
          updated = SetWindowDisableMoveSizeFeedback(
                      (struct tagWND *)v13,
                      (const struct tagWINDOWCOMPOSITIONATTRIBDATA_UNION *)&v39);
          goto LABEL_106;
        }
        if ( v14 == 19 )
        {
          updated = SetWindowCompositionAccentPolicy(
                      (struct tagWND *)v13,
                      (const struct tagWINDOWCOMPOSITIONATTRIBDATA_UNION *)&v39);
          goto LABEL_106;
        }
        if ( v14 != 20 )
        {
          switch ( v14 )
          {
            case 22:
              updated = SetWindowCompositionVisualOwner(
                          (struct tagWND *)v13,
                          (const struct tagWINDOWCOMPOSITIONATTRIBDATA_UNION *)&v39);
              goto LABEL_106;
            case 24:
              updated = SetWindowCompositionExcludedFromDDA(
                          (struct tagWND *)v13,
                          (const struct tagWINDOWCOMPOSITIONATTRIBDATA_UNION *)&v39);
              goto LABEL_106;
            case 25:
              updated = SetWindowCompositionPassiveUpdateMode(
                          (struct tagWND *)v13,
                          (const struct tagWINDOWCOMPOSITIONATTRIBDATA_UNION *)&v39);
              goto LABEL_106;
            case 26:
              updated = SetWindowCompositionDarkModeColors(
                          (struct tagWND *)v13,
                          (const struct tagWINDOWCOMPOSITIONATTRIBDATA_UNION *)&v39);
              goto LABEL_106;
            case 27:
              updated = SetWindowCompositionCornerStyle(
                          (struct tagWND *)v13,
                          (const struct tagWINDOWCOMPOSITIONATTRIBDATA_UNION *)&v39);
              goto LABEL_106;
            case 28:
              updated = SetWindowCompositionPartColor(
                          (struct tagWND *)v13,
                          (const struct tagWINDOWCOMPOSITIONATTRIBDATA_UNION *)&v39);
              goto LABEL_106;
          }
          goto LABEL_95;
        }
        SetWindowCompositionFreezeSWR((struct tagWND *)v13, (const struct tagWINDOWCOMPOSITIONATTRIBDATA_UNION *)&v39);
      }
      else
      {
        if ( v14 == 18 )
        {
          goto LABEL_95;
        }
        if ( v14 > 9 )
        {
          v11 = 10LL;
          if ( v14 == 10 )
          {
            updated = _DwmAsyncSetCompositionAttribute((__int64 *)v13, 10, (__int128 *)&v39.left);
            goto LABEL_106;
          }
          if ( v14 == 11 )
          {
            updated = SetWindowCompositionNCRenderingExiled(
                        (struct tagWND *)v13,
                        (const struct tagWINDOWCOMPOSITIONATTRIBDATA_UNION *)&v39);
            goto LABEL_106;
          }
          if ( v14 != 12 )
          {
            if ( v14 == 13 )
            {
              updated = SetWindowCompositionExcludeFromLivePreview(
                          (struct tagWND *)v13,
                          (const struct tagWINDOWCOMPOSITIONATTRIBDATA_UNION *)&v39);
              goto LABEL_106;
            }
            if ( v14 != 14 )
            {
              if ( v14 == 15 )
              {
                updated = SetWindowCompositionForceActiveWindowAppearance(
                            (struct tagWND *)v13,
                            (const struct tagWINDOWCOMPOSITIONATTRIBDATA_UNION *)&v39);
                goto LABEL_106;
              }
              if ( v14 == 16 )
              {
                updated = SetWindowCompositionDisallowPeek(
                            (struct tagWND *)v13,
                            (const struct tagWINDOWCOMPOSITIONATTRIBDATA_UNION *)&v39);
                goto LABEL_106;
              }
            }
          }
          goto LABEL_95;
        }
        if ( v14 != 9 )
        {
          if ( v14 != 1 )
          {
            switch ( v14 )
            {
              case 2:
                updated = SetWindowCompositionNCRenderPolicy(
                            (struct tagWND *)v13,
                            (const struct tagWINDOWCOMPOSITIONATTRIBDATA_UNION *)&v39);
                goto LABEL_106;
              case 3:
                updated = SetWindowCompositionTransitions(
                            (struct tagWND *)v13,
                            (const struct tagWINDOWCOMPOSITIONATTRIBDATA_UNION *)&v39);
                goto LABEL_106;
              case 4:
                updated = SetWindowCompositionAllowNCPaint(
                            (struct tagWND *)v13,
                            (const struct tagWINDOWCOMPOSITIONATTRIBDATA_UNION *)&v39);
                goto LABEL_106;
            }
            if ( v14 != 5 )
            {
              if ( v14 == 6 )
              {
                updated = SetWindowCompositionNonClientRTLLayout(
                            (struct tagWND *)v13,
                            (const struct tagWINDOWCOMPOSITIONATTRIBDATA_UNION *)&v39);
                goto LABEL_106;
              }
              if ( v14 == 7 )
              {
                updated = SetWindowCompositionForceIconicSWR(
                            (struct tagWND *)v13,
                            (const struct tagWINDOWCOMPOSITIONATTRIBDATA_UNION *)&v39);
                goto LABEL_106;
              }
            }
          }
LABEL_95:
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
            || WPP_GLOBAL_Control->Level < 3u )
          {
            v9 = 0;
          }
          left = (unsigned __int64)&WPP_RECORDER_INITIALIZED;
          v29 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
          if ( v9 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
          {
            UserSessionState = W32GetUserSessionState((unsigned int)&WPP_RECORDER_INITIALIZED, v11, v28);
            WPP_RECORDER_AND_TRACE_SF_sdq(
              WPP_GLOBAL_Control->Logger,
              v9,
              v29,
              *(void **)(UserSessionState + 70528),
              v34,
              v35,
              v36,
              v37,
              v38);
          }
          goto LABEL_27;
        }
      }
      updated = SetWindowCompositionHasIconicBitmap(
                  (struct tagWND *)v13,
                  (const struct tagWINDOWCOMPOSITIONATTRIBDATA_UNION *)&v39);
      goto LABEL_106;
    }
LABEL_107:
    v3 = STATUS_INVALID_HANDLE;
    goto LABEL_108;
  }
  v15 = 0;
  v16 = PtiCurrent();
  LOBYTE(v20) = IAMThreadAccessGranted(v16, v17, v18, v19);
  if ( v20 )
  {
    v15 = 2;
  }
  else
  {
    left = *((_QWORD *)v16 + 57);
    if ( *(_QWORD *)(*(_QWORD *)(v13 + 16) + 456LL) == left
      && ((*(_BYTE *)(left + 808) & 0x30) != 0x10 || !IsTopLevelWindow(v13))
      || (unsigned int)CoreWindowProp::IsComponent((const struct tagWND *)v13, v11, v21, v22)
      && (Host = CoreWindowProp::GetHost((const struct tagWND *)v13, v11, v23, v22)) != 0LL
      && (left = *((_QWORD *)Host + 2), *(_QWORD *)(left + 456) == *((_QWORD *)v16 + 57)) )
    {
      v15 = 1;
    }
    else
    {
      v3 = STATUS_ACCESS_DENIED;
    }
  }
  if ( v3 >= 0 )
  {
    if ( !v39.left )
    {
      v25 = *(_QWORD *)(v13 + 120);
      if ( v25 )
      {
        left = *(unsigned __int8 *)(*(_QWORD *)(v25 + 40) + 233LL);
        v11 = (*(unsigned __int8 *)(*(_QWORD *)(v25 + 40) + 233LL) >> 4) & 2;
        v26 = (*(unsigned __int8 *)(*(_QWORD *)(v25 + 40) + 233LL) >> 4) & 2 | 1;
        if ( (left & 0x40) == 0 )
        {
          v26 = v11;
        }
        if ( (v26 & v15) != 0 )
        {
          goto LABEL_27;
        }
      }
    }
    updated = zzzUpdateWindowCompositionCloak((const struct tagWND *)v13, v39.left == 0, v15, v22);
    goto LABEL_106;
  }
LABEL_108:
  UserSessionSwitchLeaveCrit(left, v11);
  v31 = v3 < 0;
  if ( v3 < 0 )
  {
    goto LABEL_109;
  }
LABEL_110:
  LOBYTE(v8) = !v31;
  return v8;
}
