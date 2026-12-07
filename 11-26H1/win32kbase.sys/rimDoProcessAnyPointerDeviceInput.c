/*
 * XREFs of rimDoProcessAnyPointerDeviceInput
 * Callers:
 *     RIMProcessAnyPointerDeviceInput
 * Callees:
 *     ??0ThreadLockedPerfRegion@InputTraceLogging@@QEAA@PEBDPEBU01@@Z
 *     ??1ThreadLockedPerfRegion@InputTraceLogging@@QEAA@XZ
 *     ??9tagLIST_TABLE_ITERATOR@@QEBA_NAEBU0@@Z
 *     EngMulDiv
 *     Feature_TouchpadMechanicalForce__private_IsEnabledDeviceUsageNoInline
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     RIMAbArbitratePointerDeviceFrame
 *     RIMCmActiveContactsBeginNoButton
 *     RIMCmActiveContactsEnd
 *     RIMCmActiveContactsNext
 *     RIMCmGetActiveContactsCountNoButton
 *     RIMCmIsContactSuppressed
 *     RIMCompletePointerDeviceFrame
 *     rimCreateAndProcessPointerDeviceButtonOnlyFrame
 *     rimExtractFrameInfoAndAbandonIncompleteFrame
 *     rimProcessMissingPointerDeviceContacts
 *     rimProcessPointerDeviceButtonContact
 *     rimProcessPointerDeviceContact
 *     RIMStartPointerDeviceFrame
 *     RIMStoreRawDataInPointerDeviceFrame
 *     rimUpdatePointerDeviceFrameScanTime
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_DD
 *     WPP_RECORDER_AND_TRACE_SF_i
 */

void __fastcall rimDoProcessAnyPointerDeviceInput(struct RawInputManagerObject *a1, _QWORD *a2)
{
  __int64 v2; // r13
  __int64 v3; // rdx
  __int64 v4; // r8
  __int64 v5; // rax
  __int64 v6; // r14
  ULONG v7; // r15d
  CHAR *v8; // rcx
  int v9; // r12d
  char v10; // di
  char v11; // bl
  char v12; // si
  __int64 UserSessionState; // rax
  LARGE_INTEGER PerformanceCounter; // rax
  LARGE_INTEGER v15; // r8
  ULONG ReportLength; // esi
  __int64 v17; // rdx
  __int64 QuadPart; // rbx
  unsigned __int64 v19; // rdx
  __int64 v20; // r8
  char v21; // bl
  __int64 v22; // rax
  CHAR *Report; // r15
  __int64 v24; // rdx
  __int64 v25; // r8
  char v26; // si
  char v27; // r15
  __int64 v28; // rax
  int IsEnabledDeviceUsageNoInline; // eax
  __int64 v30; // r8
  unsigned int v31; // eax
  bool v32; // zf
  ULONG v33; // eax
  char v34; // si
  char v35; // r15
  __int64 v36; // rax
  __int64 v37; // r8
  char v38; // si
  char v39; // r15
  __int64 v40; // rax
  unsigned int v41; // esi
  unsigned int v42; // r15d
  int v43; // r13d
  USHORT x; // r12
  int v45; // eax
  int v46; // eax
  __int64 v47; // r8
  int ActiveContactsCountNoButton; // eax
  unsigned int v49; // edx
  int v50; // r11d
  int v51; // r9d
  int v52; // eax
  int v53; // ecx
  int v54; // eax
  int v55; // ecx
  unsigned int v56; // ecx
  INT v57; // r15d
  __int64 **v58; // rax
  __int64 *v59; // xmm1_8
  __int64 *v60; // rsi
  char v61; // si
  char v62; // r14
  __int64 v63; // rax
  PHIDP_PREPARSED_DATA PreparsedData; // [rsp+28h] [rbp-B1h]
  _HIDP_PREPARSED_DATA *PreparsedDataa; // [rsp+28h] [rbp-B1h]
  __int64 v66; // [rsp+50h] [rbp-89h] BYREF
  ULONG v67; // [rsp+58h] [rbp-81h] BYREF
  int v68; // [rsp+5Ch] [rbp-7Dh]
  int v69; // [rsp+60h] [rbp-79h] BYREF
  ULONG UsageValue; // [rsp+64h] [rbp-75h] BYREF
  __int64 v71; // [rsp+6Ch] [rbp-6Dh] BYREF
  int v72; // [rsp+74h] [rbp-65h]
  int v73; // [rsp+78h] [rbp-61h]
  int v74; // [rsp+7Ch] [rbp-5Dh] BYREF
  ULONG v75; // [rsp+80h] [rbp-59h]
  PCHAR v76; // [rsp+88h] [rbp-51h]
  void **v77; // [rsp+90h] [rbp-49h] BYREF
  __int128 v78; // [rsp+98h] [rbp-41h] BYREF
  __int64 v79; // [rsp+A8h] [rbp-31h]
  void **v80; // [rsp+B0h] [rbp-29h] BYREF
  __int128 v81; // [rsp+B8h] [rbp-21h] BYREF
  __int64 v82; // [rsp+C8h] [rbp-11h]
  __int128 v83; // [rsp+D0h] [rbp-9h] BYREF
  __int64 *v84; // [rsp+E0h] [rbp+7h]
  struct tagPOINT v87; // [rsp+150h] [rbp+77h] BYREF
  ULONG v88; // [rsp+158h] [rbp+7Fh]

  v2 = (__int64)a2;
  InputTraceLogging::ThreadLockedPerfRegion::ThreadLockedPerfRegion(&v77, "ProcessPointerInput", 0LL);
  v5 = *(_QWORD *)(v2 + 464);
  v6 = *(_QWORD *)(v2 + 480);
  v7 = *(_DWORD *)(v2 + 248);
  v8 = *(CHAR **)(v5 + 24);
  v88 = *(unsigned __int16 *)(v5 + 44);
  v76 = v8;
  v9 = 0;
  v10 = 1;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
    || (v11 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v11 = 0;
  }
  v12 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v11 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v3, v4);
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v11,
      v12,
      *(void **)(UserSessionState + 20504),
      4u,
      1u,
      0xEu,
      (GUID *)&WPP_5bc0abda392a34c906365a746010945a_Traceguids);
  }
  if ( !*(_QWORD *)(v6 + 800) )
  {
    v87.x = 0x20000;
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 117);
  }
  PerformanceCounter = KeQueryPerformanceCounter(0LL);
  ReportLength = v88;
  HIDWORD(v17) = 0;
  QuadPart = PerformanceCounter.QuadPart;
  v75 = v7 / v88;
  if ( v7 % v88 )
  {
    if ( v7 > v88 )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
        || (v61 = 1, WPP_GLOBAL_Control->Level < 4u) )
      {
        v61 = 0;
      }
      v62 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v61 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LODWORD(v17) = v7 % v88;
        v63 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))W32GetUserSessionState)(
                WPP_GLOBAL_Control,
                v17,
                (LARGE_INTEGER)v15.QuadPart);
        WPP_RECORDER_AND_TRACE_SF_DD(
          WPP_GLOBAL_Control->Logger,
          v61,
          v62,
          *(void **)(v63 + 20504),
          4u,
          1u,
          0xFu,
          (GUID *)&WPP_5bc0abda392a34c906365a746010945a_Traceguids,
          v7,
          v88);
      }
      goto LABEL_12;
    }
    v75 = 1;
    v68 = 0;
LABEL_22:
    while ( 1 )
    {
      InputTraceLogging::ThreadLockedPerfRegion::ThreadLockedPerfRegion(
        &v80,
        "ProcessPointerInputReport",
        (const struct InputTraceLogging::ThreadLockedPerfRegion *)&v77);
      Report = v76;
      v66 = 0LL;
      LOWORD(v87.x) = 0;
      v67 = 0;
      v71 = 0LL;
      v69 = 0;
      v74 = 0;
      if ( (int)rimExtractFrameInfoAndAbandonIncompleteFrame(
                  a1,
                  v2,
                  v76,
                  ReportLength,
                  &v67,
                  (ULONG *)&v71,
                  &v69,
                  &v74,
                  (_DWORD *)&v71 + 1,
                  &v87) < 0 )
      {
        break;
      }
      if ( !v69 )
      {
        goto LABEL_60;
      }
      rimUpdatePointerDeviceFrameScanTime(v2, Report, ReportLength);
      IsEnabledDeviceUsageNoInline = Feature_TouchpadMechanicalForce__private_IsEnabledDeviceUsageNoInline();
      v24 = 0LL;
      if ( IsEnabledDeviceUsageNoInline )
      {
        v31 = *(_DWORD *)(v6 + 368) & 0xFFFDFFFF;
        *(_DWORD *)(v6 + 380) = 0;
        v32 = *(_DWORD *)(v6 + 24) == 7;
        *(_DWORD *)(v6 + 368) = v31;
        if ( v32 && (v31 & 0x10000) != 0 && (v31 & 0x4000) == 0 )
        {
          PreparsedDataa = *(_HIDP_PREPARSED_DATA **)(*(_QWORD *)(v2 + 464) + 16LL);
          UsageValue = 0;
          if ( HidP_GetUsageValue(HidP_Input, 0x20u, 0, 0x494u, &UsageValue, PreparsedDataa, Report, ReportLength) >= 0 )
          {
            v33 = UsageValue;
            *(_DWORD *)(v6 + 368) |= 0x20000u;
            *(_DWORD *)(v6 + 380) = v33;
          }
        }
      }
      if ( v67 )
      {
        if ( (unsigned int)RIMStartPointerDeviceFrame((__int64)a1, (const struct RIMDEV *)v2, QuadPart) )
        {
          if ( *(_DWORD *)(v6 + 24) == 7 )
          {
            rimProcessPointerDeviceButtonContact(a1, v2, Report, ReportLength, 0);
          }
LABEL_60:
          RIMStoreRawDataInPointerDeviceFrame((__int64)a1, v2, Report, ReportLength, &v66);
          v41 = v71;
          v42 = 0;
          if ( (_DWORD)v71 )
          {
            v43 = v66;
            x = v87.x;
            do
            {
              v87.x = 0;
              LODWORD(v66) = 0;
              rimProcessPointerDeviceContact(a1, (__int64)a2, v76, v88, x, v43, &v87, (int *)&v66);
              if ( HIDWORD(v71) && v87.x )
              {
                v9 = HIDWORD(v66);
                v46 = 1;
                goto LABEL_77;
              }
              v24 = 2LL;
              v45 = HIDWORD(v66);
              if ( (_DWORD)v66 )
              {
                v45 = 1;
              }
              HIDWORD(v66) = v45;
              if ( (*(_DWORD *)(v6 + 368) & 2) != 0 )
              {
                x = *(_WORD *)(*(_QWORD *)(*(_QWORD *)(v6 + 776) + 24LL) + 8LL * x + 4);
              }
              else
              {
                if ( v67 != 1 )
                {
                  v72 = 0x20000;
                  MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 283);
                }
                if ( v41 != 1 )
                {
                  v73 = 0x20000;
                  MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 284);
                }
              }
              ++v42;
            }
            while ( v42 < v41 );
            v9 = HIDWORD(v66);
          }
          v46 = v74;
LABEL_77:
          v2 = (__int64)a2;
          if ( v46 )
          {
            rimProcessMissingPointerDeviceContacts((__int64)a1, a2, v9);
            if ( (unsigned int)Feature_TouchpadMechanicalForce__private_IsEnabledDeviceUsageNoInline()
              && (*(_DWORD *)(v6 + 368) & 0x20000) != 0 )
            {
              ActiveContactsCountNoButton = RIMCmGetActiveContactsCountNoButton(v6);
              v49 = *(_DWORD *)(v6 + 784);
              v50 = ActiveContactsCountNoButton;
              v47 = v49 - 1;
              if ( *(_DWORD *)(v6 + 24) != 7 )
              {
                v47 = v49;
              }
              if ( ActiveContactsCountNoButton )
              {
                if ( (_DWORD)v47 )
                {
                  v51 = *(_DWORD *)(v6 + 372);
                  v52 = (*(_DWORD *)(v6 + 376) - v51) / (int)v47;
                  v47 = (unsigned int)v52;
                  if ( v52 > 0 )
                  {
                    v53 = *(_DWORD *)(v6 + 380);
                    if ( v53 >= v51 )
                    {
                      if ( v53 > *(_DWORD *)(v6 + 376) )
                      {
                        v53 = *(_DWORD *)(v6 + 376);
                      }
                    }
                    else
                    {
                      v53 = *(_DWORD *)(v6 + 372);
                    }
                    v54 = v50 * v52;
                    v55 = v53 - v51;
                    if ( v55 <= v54 )
                    {
                      v54 = v55;
                    }
                    v56 = 0;
                    v57 = v54 / v50;
                    while ( word_140273008[6 * v56] != 13 || word_140273008[6 * v56 + 1] != 48 )
                    {
                      if ( ++v56 >= 5 )
                      {
                        goto LABEL_97;
                      }
                    }
                    v57 = EngMulDiv(v57, HIDWORD(*(_QWORD *)&word_140273008[6 * v56 + 2]), v47);
LABEL_97:
                    v58 = RIMCmActiveContactsBeginNoButton((__int64 **)&v78, v6);
                    v59 = v58[2];
                    v83 = *(_OWORD *)v58;
                    v84 = v59;
                    RIMCmActiveContactsEnd((__int64)&v81, v6);
                    v78 = v81;
                    v79 = v82;
                    if ( tagLIST_TABLE_ITERATOR::operator!=((__int64)&v83, (__int64)&v78) )
                    {
                      do
                      {
                        v60 = v84;
                        if ( !(unsigned int)RIMCmIsContactSuppressed((__int64)(v84 - 2))
                          && (*((_DWORD *)v60 + 587) & 2) != 0 )
                        {
                          *((_DWORD *)v60 + 629) |= 4u;
                          *((_DWORD *)v60 + 639) = v57;
                        }
                        RIMCmActiveContactsNext(v6, (__int64 **)&v83);
                        RIMCmActiveContactsEnd((__int64)&v81, v6);
                        v78 = v81;
                        v79 = v82;
                      }
                      while ( tagLIST_TABLE_ITERATOR::operator!=((__int64)&v83, (__int64)&v78) );
                      v2 = (__int64)a2;
                    }
                  }
                }
              }
            }
            RIMAbArbitratePointerDeviceFrame(a1, v2, v47);
            RIMCompletePointerDeviceFrame(a1, v2, 0);
          }
          v9 = 0;
        }
        else
        {
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
            || WPP_GLOBAL_Control->Level < 4u )
          {
            v9 = 0;
            v38 = 0;
          }
          else
          {
            v38 = 1;
            v9 = 0;
          }
          v39 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
          if ( v38 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            v40 = W32GetUserSessionState(WPP_GLOBAL_Control, v24, v37);
            WPP_RECORDER_AND_TRACE_SF_(
              WPP_GLOBAL_Control->Logger,
              v38,
              v39,
              *(void **)(v40 + 20504),
              4u,
              1u,
              0x12u,
              (GUID *)&WPP_5bc0abda392a34c906365a746010945a_Traceguids);
          }
        }
LABEL_105:
        ReportLength = v88;
        goto LABEL_106;
      }
      if ( *(_DWORD *)(v6 + 24) != 7 )
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
          || WPP_GLOBAL_Control->Level < 4u )
        {
          v9 = 0;
          v34 = 0;
        }
        else
        {
          v34 = 1;
          v9 = 0;
        }
        v35 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
        if ( v34 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          v36 = W32GetUserSessionState(WPP_GLOBAL_Control, v24, v30);
          WPP_RECORDER_AND_TRACE_SF_(
            WPP_GLOBAL_Control->Logger,
            v34,
            v35,
            *(void **)(v36 + 20504),
            4u,
            1u,
            0x11u,
            (GUID *)&WPP_5bc0abda392a34c906365a746010945a_Traceguids);
        }
        goto LABEL_105;
      }
      rimCreateAndProcessPointerDeviceButtonOnlyFrame(a1, (const struct RIMDEV *)v2, Report, ReportLength, QuadPart);
      v9 = 0;
LABEL_106:
      InputTraceLogging::ThreadLockedPerfRegion::~ThreadLockedPerfRegion(&v80, v24);
      v76 += ReportLength;
      if ( ++v68 >= v75 )
      {
        goto LABEL_12;
      }
    }
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
      || WPP_GLOBAL_Control->Level < 4u )
    {
      v9 = 0;
      v26 = 0;
    }
    else
    {
      v26 = 1;
      v9 = 0;
    }
    v27 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v26 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v28 = W32GetUserSessionState(WPP_GLOBAL_Control, v24, v25);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v26,
        v27,
        *(void **)(v28 + 20504),
        4u,
        1u,
        0x10u,
        (GUID *)&WPP_5bc0abda392a34c906365a746010945a_Traceguids);
    }
    goto LABEL_105;
  }
  v68 = 0;
  if ( v7 / v88 )
  {
    goto LABEL_22;
  }
LABEL_12:
  v19 = (unsigned __int64)(1000000 * (*(_QWORD *)&KeQueryPerformanceCounter(0LL) - QuadPart)) % gliQpcFreq.QuadPart;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
    || WPP_GLOBAL_Control->Level < 4u )
  {
    v10 = 0;
  }
  v21 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v10 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v22 = W32GetUserSessionState(WPP_GLOBAL_Control, v19, v20);
    WPP_RECORDER_AND_TRACE_SF_i(
      WPP_GLOBAL_Control->Logger,
      v10,
      v21,
      *(void **)(v22 + 20504),
      4u,
      (__int64)PreparsedData,
      0x13u,
      (GUID *)&WPP_5bc0abda392a34c906365a746010945a_Traceguids);
  }
  InputTraceLogging::ThreadLockedPerfRegion::~ThreadLockedPerfRegion(&v77, v19);
}
