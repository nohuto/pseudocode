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
  _QWORD *v2; // r13
  __int64 v3; // rdx
  __int64 v4; // rax
  __int64 v5; // r14
  ULONG v6; // r15d
  CHAR *v7; // rcx
  int v8; // r12d
  char v9; // di
  char v10; // bl
  char v11; // si
  __int64 UserSessionState; // rax
  LARGE_INTEGER PerformanceCounter; // rax
  ULONG ReportLength; // esi
  __int64 v15; // rdx
  __int64 QuadPart; // rbx
  unsigned __int64 v17; // rdx
  char v18; // bl
  __int64 v19; // rax
  CHAR *Report; // r15
  __int64 v21; // rdx
  char v22; // si
  char v23; // r15
  __int64 v24; // rax
  int IsEnabledDeviceUsageNoInline; // eax
  unsigned int v26; // eax
  bool v27; // zf
  ULONG v28; // eax
  char v29; // si
  char v30; // r15
  __int64 v31; // rax
  char v32; // si
  char v33; // r15
  __int64 v34; // rax
  unsigned int v35; // esi
  unsigned int v36; // r15d
  int v37; // r13d
  USHORT x; // r12
  int v39; // eax
  int v40; // eax
  __int64 v41; // r8
  int ActiveContactsCountNoButton; // eax
  unsigned int v43; // edx
  int v44; // r11d
  int v45; // r9d
  int v46; // eax
  int v47; // ecx
  int v48; // eax
  int v49; // ecx
  int v50; // ecx
  INT v51; // r15d
  __int64 **v52; // rax
  __int64 *v53; // xmm1_8
  __int64 *v54; // rsi
  char v55; // si
  char v56; // r14
  __int64 v57; // rax
  PHIDP_PREPARSED_DATA PreparsedData; // [rsp+28h] [rbp-B1h]
  _HIDP_PREPARSED_DATA *PreparsedDataa; // [rsp+28h] [rbp-B1h]
  __int64 v60; // [rsp+50h] [rbp-89h] BYREF
  ULONG v61; // [rsp+58h] [rbp-81h] BYREF
  int v62; // [rsp+5Ch] [rbp-7Dh]
  int v63; // [rsp+60h] [rbp-79h] BYREF
  ULONG UsageValue; // [rsp+64h] [rbp-75h] BYREF
  __int64 v65; // [rsp+6Ch] [rbp-6Dh] BYREF
  int v66; // [rsp+74h] [rbp-65h]
  int v67; // [rsp+78h] [rbp-61h]
  int v68; // [rsp+7Ch] [rbp-5Dh] BYREF
  ULONG v69; // [rsp+80h] [rbp-59h]
  PCHAR v70; // [rsp+88h] [rbp-51h]
  void **v71; // [rsp+90h] [rbp-49h] BYREF
  __int128 v72; // [rsp+98h] [rbp-41h] BYREF
  __int64 v73; // [rsp+A8h] [rbp-31h]
  void **v74; // [rsp+B0h] [rbp-29h] BYREF
  __int128 v75; // [rsp+B8h] [rbp-21h] BYREF
  __int64 v76; // [rsp+C8h] [rbp-11h]
  __int128 v77; // [rsp+D0h] [rbp-9h] BYREF
  __int64 *v78; // [rsp+E0h] [rbp+7h]
  struct tagPOINT v81; // [rsp+150h] [rbp+77h] BYREF
  ULONG v82; // [rsp+158h] [rbp+7Fh]

  v2 = a2;
  InputTraceLogging::ThreadLockedPerfRegion::ThreadLockedPerfRegion(&v71, "ProcessPointerInput", 0LL);
  v4 = v2[58];
  v5 = v2[60];
  v6 = *((_DWORD *)v2 + 62);
  v7 = *(CHAR **)(v4 + 24);
  v82 = *(unsigned __int16 *)(v4 + 44);
  v70 = v7;
  v8 = 0;
  v9 = 1;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
    || (v10 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v10 = 0;
  }
  v11 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v10 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v3);
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v10,
      v11,
      *(void **)(UserSessionState + 20504),
      4u,
      1u,
      0xEu,
      (GUID *)&WPP_5bc0abda392a34c906365a746010945a_Traceguids);
  }
  if ( !*(_QWORD *)(v5 + 800) )
  {
    v81.x = 0x20000;
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 117);
  }
  PerformanceCounter = KeQueryPerformanceCounter(0LL);
  ReportLength = v82;
  HIDWORD(v15) = 0;
  QuadPart = PerformanceCounter.QuadPart;
  v69 = v6 / v82;
  if ( v6 % v82 )
  {
    if ( v6 > v82 )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
        || (v55 = 1, WPP_GLOBAL_Control->Level < 4u) )
      {
        v55 = 0;
      }
      v56 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v55 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LODWORD(v15) = v6 % v82;
        v57 = W32GetUserSessionState(WPP_GLOBAL_Control, v15);
        WPP_RECORDER_AND_TRACE_SF_DD(
          WPP_GLOBAL_Control->Logger,
          v55,
          v56,
          *(void **)(v57 + 20504),
          4u,
          1u,
          0xFu,
          (GUID *)&WPP_5bc0abda392a34c906365a746010945a_Traceguids,
          v6,
          v82);
      }
      goto LABEL_12;
    }
    v69 = 1;
    v62 = 0;
LABEL_22:
    while ( 1 )
    {
      InputTraceLogging::ThreadLockedPerfRegion::ThreadLockedPerfRegion(
        &v74,
        "ProcessPointerInputReport",
        (const struct InputTraceLogging::ThreadLockedPerfRegion *)&v71);
      Report = v70;
      v60 = 0LL;
      LOWORD(v81.x) = 0;
      v61 = 0;
      v65 = 0LL;
      v63 = 0;
      v68 = 0;
      if ( (int)rimExtractFrameInfoAndAbandonIncompleteFrame(
                  a1,
                  (__int64)v2,
                  v70,
                  ReportLength,
                  &v61,
                  (ULONG *)&v65,
                  &v63,
                  &v68,
                  (_DWORD *)&v65 + 1,
                  &v81) < 0 )
      {
        break;
      }
      if ( !v63 )
      {
        goto LABEL_60;
      }
      rimUpdatePointerDeviceFrameScanTime((__int64)v2, Report, ReportLength);
      IsEnabledDeviceUsageNoInline = Feature_TouchpadMechanicalForce__private_IsEnabledDeviceUsageNoInline();
      v21 = 0LL;
      if ( IsEnabledDeviceUsageNoInline )
      {
        v26 = *(_DWORD *)(v5 + 368) & 0xFFFDFFFF;
        *(_DWORD *)(v5 + 380) = 0;
        v27 = *(_DWORD *)(v5 + 24) == 7;
        *(_DWORD *)(v5 + 368) = v26;
        if ( v27 && (v26 & 0x10000) != 0 && (v26 & 0x4000) == 0 )
        {
          PreparsedDataa = *(_HIDP_PREPARSED_DATA **)(v2[58] + 16LL);
          UsageValue = 0;
          if ( HidP_GetUsageValue(HidP_Input, 0x20u, 0, 0x494u, &UsageValue, PreparsedDataa, Report, ReportLength) >= 0 )
          {
            v28 = UsageValue;
            *(_DWORD *)(v5 + 368) |= 0x20000u;
            *(_DWORD *)(v5 + 380) = v28;
          }
        }
      }
      if ( v61 )
      {
        if ( (unsigned int)RIMStartPointerDeviceFrame((__int64)a1, (const struct RIMDEV *)v2, QuadPart) )
        {
          if ( *(_DWORD *)(v5 + 24) == 7 )
          {
            rimProcessPointerDeviceButtonContact(a1, (__int64)v2, Report, ReportLength, 0);
          }
LABEL_60:
          RIMStoreRawDataInPointerDeviceFrame((__int64)a1, (__int64)v2, Report, ReportLength, &v60);
          v35 = v65;
          v36 = 0;
          if ( (_DWORD)v65 )
          {
            v37 = v60;
            x = v81.x;
            do
            {
              v81.x = 0;
              LODWORD(v60) = 0;
              rimProcessPointerDeviceContact(a1, (__int64)a2, v70, v82, x, v37, &v81, (int *)&v60);
              if ( HIDWORD(v65) && v81.x )
              {
                v8 = HIDWORD(v60);
                v40 = 1;
                goto LABEL_77;
              }
              v21 = 2LL;
              v39 = HIDWORD(v60);
              if ( (_DWORD)v60 )
              {
                v39 = 1;
              }
              HIDWORD(v60) = v39;
              if ( (*(_DWORD *)(v5 + 368) & 2) != 0 )
              {
                x = *(_WORD *)(*(_QWORD *)(*(_QWORD *)(v5 + 776) + 24LL) + 8LL * x + 4);
              }
              else
              {
                if ( v61 != 1 )
                {
                  v66 = 0x20000;
                  MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 283);
                }
                if ( v35 != 1 )
                {
                  v67 = 0x20000;
                  MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 284);
                }
              }
              ++v36;
            }
            while ( v36 < v35 );
            v8 = HIDWORD(v60);
          }
          v40 = v68;
LABEL_77:
          v2 = a2;
          if ( v40 )
          {
            rimProcessMissingPointerDeviceContacts((__int64)a1, a2, v8);
            if ( (unsigned int)Feature_TouchpadMechanicalForce__private_IsEnabledDeviceUsageNoInline()
              && (*(_DWORD *)(v5 + 368) & 0x20000) != 0 )
            {
              ActiveContactsCountNoButton = RIMCmGetActiveContactsCountNoButton(v5);
              v43 = *(_DWORD *)(v5 + 784);
              v44 = ActiveContactsCountNoButton;
              v41 = v43 - 1;
              if ( *(_DWORD *)(v5 + 24) != 7 )
              {
                v41 = v43;
              }
              if ( ActiveContactsCountNoButton )
              {
                if ( (_DWORD)v41 )
                {
                  v45 = *(_DWORD *)(v5 + 372);
                  v46 = (*(_DWORD *)(v5 + 376) - v45) / (int)v41;
                  v41 = (unsigned int)v46;
                  if ( v46 > 0 )
                  {
                    v47 = *(_DWORD *)(v5 + 380);
                    if ( v47 >= v45 )
                    {
                      if ( v47 > *(_DWORD *)(v5 + 376) )
                      {
                        v47 = *(_DWORD *)(v5 + 376);
                      }
                    }
                    else
                    {
                      v47 = *(_DWORD *)(v5 + 372);
                    }
                    v48 = v44 * v46;
                    v49 = v47 - v45;
                    if ( v49 <= v48 )
                    {
                      v48 = v49;
                    }
                    v50 = 0;
                    v51 = v48 / v44;
                    while ( word_140273008[6 * v50] != 13 || word_140273008[6 * v50 + 1] != 48 )
                    {
                      if ( (unsigned int)++v50 >= 5 )
                      {
                        goto LABEL_97;
                      }
                    }
                    v51 = EngMulDiv(v51, HIDWORD(*(_QWORD *)&word_140273008[6 * v50 + 2]), v41);
LABEL_97:
                    v52 = RIMCmActiveContactsBeginNoButton((__int64 **)&v72, v5);
                    v53 = v52[2];
                    v77 = *(_OWORD *)v52;
                    v78 = v53;
                    RIMCmActiveContactsEnd((__int64)&v75, v5);
                    v72 = v75;
                    v73 = v76;
                    if ( tagLIST_TABLE_ITERATOR::operator!=((__int64)&v77, (__int64)&v72) )
                    {
                      do
                      {
                        v54 = v78;
                        if ( !(unsigned int)RIMCmIsContactSuppressed((__int64)(v78 - 2))
                          && (*((_DWORD *)v54 + 587) & 2) != 0 )
                        {
                          *((_DWORD *)v54 + 629) |= 4u;
                          *((_DWORD *)v54 + 639) = v51;
                        }
                        RIMCmActiveContactsNext(v5, (__int64 **)&v77);
                        RIMCmActiveContactsEnd((__int64)&v75, v5);
                        v72 = v75;
                        v73 = v76;
                      }
                      while ( tagLIST_TABLE_ITERATOR::operator!=((__int64)&v77, (__int64)&v72) );
                      v2 = a2;
                    }
                  }
                }
              }
            }
            RIMAbArbitratePointerDeviceFrame(a1, (__int64)v2, v41);
            RIMCompletePointerDeviceFrame(a1, (__int64)v2, 0);
          }
          v8 = 0;
        }
        else
        {
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
            || WPP_GLOBAL_Control->Level < 4u )
          {
            v8 = 0;
            v32 = 0;
          }
          else
          {
            v32 = 1;
            v8 = 0;
          }
          v33 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
          if ( v32 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            v34 = W32GetUserSessionState(WPP_GLOBAL_Control, v21);
            WPP_RECORDER_AND_TRACE_SF_(
              WPP_GLOBAL_Control->Logger,
              v32,
              v33,
              *(void **)(v34 + 20504),
              4u,
              1u,
              0x12u,
              (GUID *)&WPP_5bc0abda392a34c906365a746010945a_Traceguids);
          }
        }
LABEL_105:
        ReportLength = v82;
        goto LABEL_106;
      }
      if ( *(_DWORD *)(v5 + 24) != 7 )
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
          || WPP_GLOBAL_Control->Level < 4u )
        {
          v8 = 0;
          v29 = 0;
        }
        else
        {
          v29 = 1;
          v8 = 0;
        }
        v30 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
        if ( v29 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          v31 = W32GetUserSessionState(WPP_GLOBAL_Control, v21);
          WPP_RECORDER_AND_TRACE_SF_(
            WPP_GLOBAL_Control->Logger,
            v29,
            v30,
            *(void **)(v31 + 20504),
            4u,
            1u,
            0x11u,
            (GUID *)&WPP_5bc0abda392a34c906365a746010945a_Traceguids);
        }
        goto LABEL_105;
      }
      rimCreateAndProcessPointerDeviceButtonOnlyFrame(a1, (const struct RIMDEV *)v2, Report, ReportLength, QuadPart);
      v8 = 0;
LABEL_106:
      InputTraceLogging::ThreadLockedPerfRegion::~ThreadLockedPerfRegion(&v74, v21);
      v70 += ReportLength;
      if ( ++v62 >= v69 )
      {
        goto LABEL_12;
      }
    }
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
      || WPP_GLOBAL_Control->Level < 4u )
    {
      v8 = 0;
      v22 = 0;
    }
    else
    {
      v22 = 1;
      v8 = 0;
    }
    v23 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v22 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v24 = W32GetUserSessionState(WPP_GLOBAL_Control, v21);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v22,
        v23,
        *(void **)(v24 + 20504),
        4u,
        1u,
        0x10u,
        (GUID *)&WPP_5bc0abda392a34c906365a746010945a_Traceguids);
    }
    goto LABEL_105;
  }
  v62 = 0;
  if ( v6 / v82 )
  {
    goto LABEL_22;
  }
LABEL_12:
  v17 = (unsigned __int64)(1000000 * (*(_QWORD *)&KeQueryPerformanceCounter(0LL) - QuadPart)) % gliQpcFreq.QuadPart;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
    || WPP_GLOBAL_Control->Level < 4u )
  {
    v9 = 0;
  }
  v18 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v9 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v19 = W32GetUserSessionState(WPP_GLOBAL_Control, v17);
    WPP_RECORDER_AND_TRACE_SF_i(
      WPP_GLOBAL_Control->Logger,
      v9,
      v18,
      *(void **)(v19 + 20504),
      4u,
      (__int64)PreparsedData,
      0x13u,
      (GUID *)&WPP_5bc0abda392a34c906365a746010945a_Traceguids);
  }
  InputTraceLogging::ThreadLockedPerfRegion::~ThreadLockedPerfRegion(&v71, v17);
}
