/*
 * XREFs of RIMCreatePointerDeviceInfo
 * Callers:
 *     RIMAllocateHidDesc
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@G@@U1@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@33@Z
 *     ?Win32AllocPoolZInitImpl@@YAPEAX_K0K@Z
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     ApiSetRetrieveCalibrationData
 *     GreDeleteFastMutex
 *     memset
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     RIMApiSetValidateDeviceSignature
 *     RIMAssignTouchType
 *     RIMCheckPressureUsageStatus
 *     RIMCmAllocPointerDeviceContacts
 *     RIMComputeSpecificHighMetricValue
 *     RimDeviceTypeToRimInputTypeString
 *     RIMFreePointerDevice
 *     RIMGetDeviceButtons
 *     RIMGetDeviceLocationInfo
 *     RIMGetDeviceParent
 *     RIMGetMaxCountFeatureDetails
 *     RIMGetProductString
 *     RIMGetPropertyCount
 *     RIMInitializeDeadzone
 *     RIMIsDeviceExcluded
 *     RIMIsEssentialUsage
 *     RIMIsInputUsagePresent
 *     RIMIsPenPointerDevice
 *     RIMIsRunningOnDesktop
 *     RIMIsTouchPointerDevice
 *     RIMPopulateExtendedPointerDeviceProperties
 *     RIMRetrieveNormalizationRange
 *     rimSetupPalmTelemetry
 *     RIMValidatePTPProperties
 *     WPP_RECORDER_AND_TRACE_SF_
 */

__int64 __fastcall RIMCreatePointerDeviceInfo(
        __int64 a1,
        __int64 a2,
        _HIDP_PREPARSED_DATA *a3,
        struct _HIDP_CAPS *a4,
        _DEVICE_OBJECT *a5,
        _FILE_OBJECT *a6,
        const WCHAR *a7)
{
  _HIDP_PREPARSED_DATA *v7; // rsi
  __int64 v9; // r14
  char *v11; // rax
  __int64 v12; // rbx
  _QWORD *v14; // rax
  int v15; // eax
  __int64 v16; // rdx
  char v17; // si
  char v18; // r14
  __int64 UserSessionState; // rax
  int v20; // edx
  __int64 v21; // rcx
  __int64 v22; // r8
  __int64 v23; // r9
  USAGE Usage; // cx
  int v25; // eax
  BOOL v26; // r15d
  __int64 v27; // rcx
  __int64 v28; // rdx
  __int64 v29; // rcx
  __int64 v30; // r8
  __int64 v31; // rdx
  WPP_TRACE_CONTROL_BLOCK *v32; // rcx
  char v33; // si
  char v34; // r14
  __int64 v35; // rax
  int v36; // eax
  __int64 v37; // r8
  BOOL v38; // r9d
  int v39; // r14d
  int v40; // esi
  __int64 v41; // r14
  int v42; // r8d
  int v43; // edx
  __int64 v44; // rcx
  __int64 v45; // r8
  __int64 v46; // r9
  _HIDP_PREPARSED_DATA *v47; // r14
  NTSTATUS SpecificValueCaps; // eax
  int v49; // edx
  __int64 v50; // rcx
  __int64 v51; // r8
  __int64 v52; // r9
  int v53; // edx
  __int64 v54; // rcx
  __int64 v55; // r8
  __int64 v56; // r9
  _DWORD *v57; // rax
  __int64 v58; // rcx
  _HIDP_PREPARSED_DATA *v59; // r13
  _HIDP_VALUE_CAPS *v60; // r15
  __int64 v61; // rdx
  char v62; // si
  char v63; // r13
  __int64 v64; // rax
  unsigned int v65; // r10d
  __int64 v66; // r8
  _HIDP_VALUE_CAPS *v67; // rdx
  unsigned int v68; // r9d
  __int64 v69; // rcx
  __int64 v70; // xmm0_8
  unsigned int v71; // edx
  unsigned int v72; // r13d
  __int64 v73; // r8
  USAGE v74; // cx
  __int64 v75; // r10
  __int64 v76; // r8
  __int64 v77; // r9
  __int16 UsageMin; // dx
  __int128 v79; // xmm1
  __int128 v80; // xmm0
  __m128i v81; // xmm1
  __m128i v82; // xmm5
  __int128 v83; // xmm2
  __int128 v84; // xmm3
  __int128 v85; // xmm4
  __m128i v86; // xmm5
  __int128 v87; // xmm2
  __int128 v88; // xmm3
  __int128 v89; // xmm4
  int v90; // r10d
  int v91; // eax
  struct _HIDP_CAPS *v92; // r13
  __int64 v93; // xmm0_8
  __int64 v94; // rdx
  char v95; // r12
  __int64 v96; // rax
  int v97; // edx
  const wchar_t *v98; // rax
  __int64 v99; // rcx
  __int64 v100; // r8
  __int64 v101; // r9
  unsigned __int8 *v102; // rdx
  int v103; // eax
  _HIDP_PREPARSED_DATA *v104; // r12
  int v105; // eax
  __int64 v106; // rdx
  char v107; // r12
  __int64 v108; // rax
  __int64 v109; // rdx
  __int64 v110; // xmm0_8
  int v111; // edx
  int v112; // edx
  const wchar_t *v113; // rax
  __int64 v114; // rcx
  __int64 v115; // r8
  __int64 v116; // r9
  unsigned __int8 *v117; // rdx
  int v118; // edx
  int v119; // eax
  __int64 v120; // r8
  __int64 v121; // rcx
  __int64 v122; // rdx
  __int64 *v123; // rax
  __int64 v124; // rcx
  __int64 v125; // rcx
  __int64 **v126; // rdx
  _DEVICE_OBJECT *v127; // rcx
  __int64 v128; // rdx
  char v129; // bl
  char v130; // di
  __int64 v131; // rax
  USHORT ValueCapsLength[2]; // [rsp+40h] [rbp-C0h] BYREF
  USHORT v133; // [rsp+44h] [rbp-BCh] BYREF
  int v134; // [rsp+48h] [rbp-B8h]
  _FILE_OBJECT *v135; // [rsp+50h] [rbp-B0h] BYREF
  const WCHAR *v136; // [rsp+58h] [rbp-A8h] BYREF
  USAGE v137; // [rsp+60h] [rbp-A0h]
  UNICODE_STRING v138; // [rsp+70h] [rbp-90h] BYREF
  PHIDP_PREPARSED_DATA PreparsedData; // [rsp+80h] [rbp-80h]
  const WCHAR *v140; // [rsp+88h] [rbp-78h] BYREF
  __int64 v141; // [rsp+90h] [rbp-70h]
  const WCHAR *v142; // [rsp+98h] [rbp-68h] BYREF
  int v143; // [rsp+A0h] [rbp-60h]
  int v144; // [rsp+A4h] [rbp-5Ch]
  struct _HIDP_CAPS *v145; // [rsp+A8h] [rbp-58h]
  _DEVICE_OBJECT *v146; // [rsp+B0h] [rbp-50h]
  __int128 v147; // [rsp+C0h] [rbp-40h] BYREF
  __int128 v148; // [rsp+D0h] [rbp-30h]
  __int128 v149; // [rsp+E0h] [rbp-20h]
  __m128i v150; // [rsp+F0h] [rbp-10h]
  __int64 v151; // [rsp+100h] [rbp+0h]
  _HIDP_VALUE_CAPS ValueCaps; // [rsp+110h] [rbp+10h] BYREF
  _HIDP_VALUE_CAPS v153[2]; // [rsp+160h] [rbp+60h] BYREF

  v7 = a3;
  v9 = a1;
  PreparsedData = a3;
  v141 = a1;
  v146 = a5;
  v135 = a6;
  v136 = a7;
  ValueCapsLength[0] = 0;
  v145 = a4;
  v143 = -1;
  v144 = -1;
  memset(v153, 0, sizeof(v153));
  v133 = 0;
  v134 = 0;
  memset(&ValueCaps, 0, sizeof(ValueCaps));
  v11 = (char *)Win32AllocPoolZInitImpl(256LL, 0x518uLL, 1668313938LL);
  v12 = (__int64)v11;
  if ( !v11 )
  {
    return 3221225628LL;
  }
  *((_DWORD *)v11 + 196) = 1;
  v14 = v11 + 928;
  v14[1] = v14;
  *v14 = v14;
  v15 = RIMGetProductString(v12, a5, a6, (struct RIMDEV *)a2);
  v16 = (__int64)&WPP_GLOBAL_Control;
  if ( v15 < 0 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (v16 = 1LL, (WPP_GLOBAL_Control->Flags[0] & 1) == 0)
      || (v17 = 1, WPP_GLOBAL_Control->Level < 3u) )
    {
      v17 = 0;
    }
    v18 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v17 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v16);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v17,
        v18,
        *(void **)(UserSessionState + 20504),
        3u,
        1u,
        0xEu,
        &WPP_0506f230af1236dcb1827f6a44be6f8f_Traceguids);
    }
    if ( (unsigned int)dword_1402ABF20 > 5 && tlgKeywordOn((__int64)&dword_1402ABF20, 0x400000000000LL) )
    {
      v20 = *(_DWORD *)(a2 + 48);
      v140 = L"Failed to retrieve productString";
      v142 = *(const WCHAR **)(a2 + 200);
      *(_QWORD *)&v138.Length = RimDeviceTypeToRimInputTypeString(a2, v20);
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>>(
        v21,
        byte_1402875A6,
        v22,
        v23,
        (const WCHAR **)&v138,
        &v142,
        &v140);
    }
    v7 = PreparsedData;
    v9 = v141;
  }
  if ( (int)RIMGetDeviceLocationInfo(a5, a2 + 2136) < 0 )
  {
    LODWORD(v140) = 0x20000;
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 337);
  }
  Usage = a4->Usage;
  v138 = *(UNICODE_STRING *)(v12 + 384);
  if ( !RIMIsDeviceExcluded(Usage, &v138) )
  {
    v25 = *(_DWORD *)(v9 + 84);
    v26 = 1;
    if ( (v25 & 4) != 0 )
    {
      v27 = a4->Usage;
      if ( (_WORD)v27 == 2 )
      {
        *(_DWORD *)(v12 + 24) = 5;
        rimSetupPalmTelemetry(v9);
        if ( (int)RIMInitializeDeadzone(v29, v28, v30) < 0 )
        {
          v32 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
            || (v33 = 1, WPP_GLOBAL_Control->Level < 3u) )
          {
            v33 = 0;
          }
          v34 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
          if ( v33 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            v35 = W32GetUserSessionState(WPP_GLOBAL_Control, v31);
            WPP_RECORDER_AND_TRACE_SF_(
              WPP_GLOBAL_Control->Logger,
              v33,
              v34,
              *(void **)(v35 + 20504),
              3u,
              1u,
              0xFu,
              &WPP_0506f230af1236dcb1827f6a44be6f8f_Traceguids);
          }
          *(_DWORD *)(W32GetUserSessionState(v32, v31) + 236) = 1;
        }
        goto LABEL_51;
      }
      if ( (_WORD)v27 == 1 )
      {
        *(_DWORD *)(v12 + 24) = 6;
        v26 = !RIMIsRunningOnDesktop(v27, 1LL, 2LL);
        goto LABEL_50;
      }
    }
    if ( (v25 & 0x18) == 0 || a4->Usage != 4 && a4->Usage != 5 )
    {
      if ( (v25 & 0x20) != 0 && (*(_DWORD *)(a2 + 168) & 0x10000) != 0 )
      {
        goto LABEL_51;
      }
LABEL_63:
      v39 = -1073741808;
LABEL_64:
      if ( *(_QWORD *)(v12 + 800) )
      {
        v134 = 0x20000;
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 884);
      }
      RIMFreePointerDevice(v141, v12);
      return (unsigned int)v39;
    }
    *(_DWORD *)(v12 + 24) = 1;
    v36 = RIMAssignTouchType(v12, v7);
    v38 = 0;
    v39 = v36;
    v40 = 0;
    if ( v36 == -1073741668 )
    {
      goto LABEL_167;
    }
    if ( a4->Usage == 5 )
    {
      v134 = *(_DWORD *)(v12 + 24);
      *(_DWORD *)(v12 + 24) = 7;
    }
    v41 = v141;
    v42 = *(_DWORD *)(v141 + 84);
    if ( (v42 & 4) != 0 && (unsigned int)RIMIsPenPointerDevice(v12) )
    {
      v26 = v38;
    }
    if ( (v42 & 8) != 0 && *(_DWORD *)(v12 + 24) == 7 )
    {
      v26 = v38;
    }
    if ( ((v42 & 0x10) == 0 || !(unsigned int)RIMIsTouchPointerDevice(v12)) && v26 )
    {
LABEL_50:
      if ( !v26 )
      {
        goto LABEL_51;
      }
      goto LABEL_63;
    }
    v39 = RIMGetMaxCountFeatureDetails((struct RIMDEV *)a2, v41, v12, PreparsedData, a4, v146, v135);
    if ( v39 == -1073741668 )
    {
      if ( (unsigned int)dword_1402ABF20 > 5 && tlgKeywordOn((__int64)&dword_1402ABF20, 0x400000000000LL) )
      {
        v43 = *(_DWORD *)(a2 + 48);
        *(_QWORD *)&v138.Length = L"Failed to get max count feature details";
        v136 = *(const WCHAR **)(a2 + 200);
        v135 = (_FILE_OBJECT *)RimDeviceTypeToRimInputTypeString(a2, v43);
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>>(
          v44,
          byte_1402875F2,
          v45,
          v46,
          (const WCHAR **)&v135,
          &v136,
          (const WCHAR **)&v138);
      }
      goto LABEL_64;
    }
  }
LABEL_51:
  v47 = PreparsedData;
  ValueCapsLength[0] = 1;
  if ( HidP_GetSpecificValueCaps(HidP_Input, 0xDu, 0, 0x56u, &ValueCaps, ValueCapsLength, PreparsedData) >= 0 )
  {
    if ( ValueCaps.LogicalMin >= ValueCaps.LogicalMax || ValueCaps.LogicalMin < 0 || ValueCaps.LogicalMax < 0xFFFF )
    {
      if ( (unsigned int)dword_1402ABF20 > 5 && tlgKeywordOn((__int64)&dword_1402ABF20, 0x400000000000LL) )
      {
        v53 = *(_DWORD *)(a2 + 48);
        *(_QWORD *)&v138.Length = L"Bad ScanTime minimum";
        v136 = *(const WCHAR **)(a2 + 200);
        v135 = (_FILE_OBJECT *)RimDeviceTypeToRimInputTypeString(a2, v53);
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>>(
          v54,
          byte_14028768A,
          v55,
          v56,
          (const WCHAR **)&v135,
          &v136,
          (const WCHAR **)&v138);
      }
      v39 = -1073741668;
      goto LABEL_64;
    }
    *(_DWORD *)(v12 + 368) |= 0x80u;
    *(_DWORD *)(v12 + 904) = ValueCaps.LogicalMax;
  }
  ValueCapsLength[0] = 0;
  SpecificValueCaps = HidP_GetSpecificValueCaps(HidP_Input, 0, *(_WORD *)(v12 + 792), 0, 0LL, ValueCapsLength, v47);
  v39 = SpecificValueCaps;
  if ( !SpecificValueCaps || SpecificValueCaps == -1072627705 )
  {
    v57 = (_DWORD *)(v12 + 32);
    v58 = 6LL;
    do
    {
      *v57 = -1;
      v57 += 4;
      --v58;
    }
    while ( v58 );
    v40 = 0;
    if ( (int)RIMCmAllocPointerDeviceContacts(v12, 0x78707352u) < 0 )
    {
      goto LABEL_167;
    }
    if ( (*(_DWORD *)(v12 + 368) & 2) != 0 )
    {
      v59 = PreparsedData;
      if ( *(_WORD *)(*(_QWORD *)(v12 + 776) + 8LL) )
      {
        v133 = 2;
        v39 = HidP_GetSpecificValueCaps(
                HidP_Input,
                0,
                *(_WORD *)(*(_QWORD *)(v12 + 776) + 8LL),
                0,
                v153,
                &v133,
                PreparsedData);
        if ( v39 < 0 )
        {
          v39 = -1073741668;
          goto LABEL_64;
        }
      }
    }
    else
    {
      v59 = PreparsedData;
    }
    LODWORD(v140) = ValueCapsLength[0] + v133;
    v60 = (_HIDP_VALUE_CAPS *)Win32AllocPoolZInitImpl(256LL, 72LL * (unsigned int)v140, 2020635474LL);
    v40 = 0;
    if ( !v60 )
    {
      goto LABEL_167;
    }
    v39 = HidP_GetSpecificValueCaps(HidP_Input, 0, *(_WORD *)(v12 + 792), 0, v60, ValueCapsLength, v59);
    if ( v39 < 0 )
    {
      goto LABEL_166;
    }
    if ( (*(_DWORD *)(v12 + 368) & 2) == 0 && !RIMGetPropertyCount(v12, *(_WORD *)(v12 + 792), ValueCapsLength[0], v59) )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (v61 = 1LL, (WPP_GLOBAL_Control->Flags[0] & 1) == 0)
        || (v62 = 1, WPP_GLOBAL_Control->Level < 3u) )
      {
        v62 = 0;
      }
      v63 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v62 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v64 = W32GetUserSessionState(WPP_GLOBAL_Control, v61);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v62,
          v63,
          *(void **)(v64 + 20504),
          3u,
          1u,
          0x10u,
          &WPP_0506f230af1236dcb1827f6a44be6f8f_Traceguids);
      }
    }
    v65 = (unsigned int)v140;
    if ( v133 )
    {
      v66 = ValueCapsLength[0];
      v67 = v153;
      v68 = 0;
      do
      {
        if ( (unsigned int)v66 >= v65 )
        {
          break;
        }
        v69 = v66;
        ++v68;
        v66 = (unsigned int)(v66 + 1);
        *(_OWORD *)&v60[v69].UsagePage = *(_OWORD *)&v67->UsagePage;
        *(_OWORD *)&v60[v69].HasNull = *(_OWORD *)&v67->HasNull;
        *(_OWORD *)&v60[v69].UnitsExp = *(_OWORD *)&v67->UnitsExp;
        *(_OWORD *)&v60[v69].PhysicalMin = *(_OWORD *)&v67->PhysicalMin;
        v70 = *(_QWORD *)&v67->NotRange.DesignatorIndex;
        ++v67;
        *(_QWORD *)&v60[v69].NotRange.DesignatorIndex = v70;
      }
      while ( v68 < 2 );
    }
    v71 = 0;
    v72 = 0;
    LODWORD(v142) = 0;
    while ( 1 )
    {
      v73 = 4LL;
      if ( v72 >= v65 || v71 >= 6 )
      {
        break;
      }
      if ( *(_DWORD *)(v12 + 24) == 4 && !v60[v72].HasNull )
      {
        v39 = -1073741668;
        break;
      }
      v74 = v145->Usage;
      v137 = v74;
      if ( v74 == 2 )
      {
        v74 = 1;
        v137 = 1;
      }
      if ( (unsigned int)RIMIsEssentialUsage(v60[v72].UsagePage, v60[v72].Range.UsageMin, v74) )
      {
        v75 = (unsigned int)v142;
        v76 = 60LL * (unsigned int)v142;
        v77 = 16LL * (unsigned int)v142;
        *(_WORD *)(v76 + v12 + 416) = v60[v72].UsagePage;
        *(_WORD *)(v76 + v12 + 428) = v60[v72].Range.UsageMin;
        *(_DWORD *)(60 * (v75 + 7) + v12) = v60[v72].ReportID;
        *(_WORD *)(v76 + v12 + 426) = v60[v72].LinkUsagePage;
        *(_DWORD *)(v76 + v12 + 432) = v60[v72].HasNull;
        *(_DWORD *)(v76 + v12 + 448) = v60[v72].LogicalMin;
        *(_DWORD *)(v76 + v12 + 452) = v60[v72].LogicalMax;
        *(_DWORD *)(v76 + v12 + 456) = v60[v72].PhysicalMin;
        *(_DWORD *)(v76 + v12 + 460) = v60[v72].PhysicalMax;
        *(_WORD *)(v76 + v12 + 472) = v60[v72].BitSize;
        LOWORD(v76) = v137;
        *(_DWORD *)(v12 + 16 * (v75 + 2)) = v75;
        *(_WORD *)(v77 + v12 + 28) = v60[v72].UsagePage;
        *(_WORD *)(v77 + v12 + 30) = v60[v72].Range.UsageMin;
        UsageMin = v60[v72].Range.UsageMin;
        v79 = *(_OWORD *)&v60[v72].HasNull;
        v147 = *(_OWORD *)&v60[v72].UsagePage;
        v80 = *(_OWORD *)&v60[v72].UnitsExp;
        v148 = v79;
        v81 = *(__m128i *)&v60[v72].PhysicalMin;
        v149 = v80;
        v151 = *(_QWORD *)&v60[v72].NotRange.DesignatorIndex;
        v150 = v81;
        RIMRetrieveNormalizationRange(v147, UsageMin, v76, &v147, (_QWORD *)(v12 + v77 + 36));
        LODWORD(v142) = (_DWORD)v142 + 1;
        if ( v60[v72].Range.UsageMin == 48 && v60[v72].UsagePage == 1 )
        {
          v82 = *(__m128i *)&v60[v72].PhysicalMin;
          v143 = v72;
          v83 = *(_OWORD *)&v60[v72].UsagePage;
          v84 = *(_OWORD *)&v60[v72].HasNull;
          v85 = *(_OWORD *)&v60[v72].UnitsExp;
          v151 = *(_QWORD *)&v60[v72].NotRange.DesignatorIndex;
          v147 = v83;
          v148 = v84;
          v149 = v85;
          v150 = v82;
          *(_DWORD *)(v12 + 148) = RIMComputeSpecificHighMetricValue(
                                     _mm_cvtsi128_si32(_mm_srli_si128(v82, 4)) - _mm_cvtsi128_si32(v82),
                                     (__int64)&v147)
                                 + 1;
          *(_DWORD *)(v12 + 124) = v60[v72].LogicalMin;
          *(_DWORD *)(v12 + 132) = v60[v72].LogicalMax + 1;
        }
        if ( v60[v72].Range.UsageMin == 49 && v60[v72].UsagePage == 1 )
        {
          v86 = *(__m128i *)&v60[v72].PhysicalMin;
          v144 = v72;
          v87 = *(_OWORD *)&v60[v72].UsagePage;
          v88 = *(_OWORD *)&v60[v72].HasNull;
          v89 = *(_OWORD *)&v60[v72].UnitsExp;
          v151 = *(_QWORD *)&v60[v72].NotRange.DesignatorIndex;
          v147 = v87;
          v148 = v88;
          v149 = v89;
          v150 = v86;
          *(_DWORD *)(v12 + 152) = RIMComputeSpecificHighMetricValue(
                                     _mm_cvtsi128_si32(_mm_srli_si128(v86, 4)) - _mm_cvtsi128_si32(v86),
                                     (__int64)&v147)
                                 + 1;
          *(_DWORD *)(v12 + 128) = v60[v72].LogicalMin;
          *(_DWORD *)(v12 + 136) = v60[v72].LogicalMax + 1;
        }
        RIMCheckPressureUsageStatus(v141, v12, v60[v72].UsagePage, v60[v72].Range.UsageMin, v137);
      }
      else
      {
        v90 = 1;
      }
      v71 = (unsigned int)v142;
      v72 += v90;
      v65 = (unsigned int)v140;
    }
    *(_DWORD *)(v12 + 788) = v71;
    v40 = 0;
    if ( v39 < 0 )
    {
LABEL_166:
      GreDeleteFastMutex((char *)v60);
      goto LABEL_167;
    }
    if ( v143 == -1 || v144 == -1 )
    {
      if ( (unsigned int)dword_1402ABF20 <= 5 || !tlgKeywordOn((__int64)&dword_1402ABF20, 0x400000000000LL) )
      {
        goto LABEL_162;
      }
      v118 = *(_DWORD *)(a2 + 48);
      *(_QWORD *)&v138.Length = L"coordinate usage missing";
      v136 = *(const WCHAR **)(a2 + 200);
      v113 = RimDeviceTypeToRimInputTypeString(a2, v118);
      v117 = (unsigned __int8 *)&unk_14028763E;
    }
    else
    {
      if ( v60[v143].LogicalMax != v60[v143].LogicalMin && v60[v144].LogicalMax != v60[v144].LogicalMin )
      {
        v91 = *(_DWORD *)(v12 + 24);
        v92 = v145;
        if ( v91 == 7 )
        {
          v110 = *(_QWORD *)v136;
          LODWORD(v138.Buffer) = *((_DWORD *)v136 + 2);
          *(_QWORD *)&v138.Length = v110;
          if ( (int)RIMApiSetValidateDeviceSignature(v146, v135, PreparsedData, v145, v12, &v138) < 0 )
          {
            v39 = -1073741668;
            if ( (unsigned int)dword_1402ABF20 <= 5 || !tlgKeywordOn((__int64)&dword_1402ABF20, 0x400000000000LL) )
            {
              goto LABEL_155;
            }
            v111 = *(_DWORD *)(a2 + 48);
            *(_QWORD *)&v138.Length = L"Failed to validate device signature";
            v136 = *(const WCHAR **)(a2 + 200);
            v98 = RimDeviceTypeToRimInputTypeString(a2, v111);
            v102 = (unsigned __int8 *)&unk_14028755A;
LABEL_154:
            v135 = (_FILE_OBJECT *)v98;
            _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>>(
              v99,
              v102,
              v100,
              v101,
              (const WCHAR **)&v135,
              &v136,
              (const WCHAR **)&v138);
LABEL_155:
            v40 = 0;
            goto LABEL_166;
          }
        }
        else if ( v91 != 6 && v145->Usage == 4 )
        {
          v93 = *(_QWORD *)v136;
          LODWORD(v138.Buffer) = *((_DWORD *)v136 + 2);
          *(_QWORD *)&v138.Length = v93;
          if ( (int)RIMApiSetValidateDeviceSignature(v146, v135, PreparsedData, v145, v12, &v138) < 0 )
          {
            v39 = -1073741668;
            if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control )
            {
              v94 = 1LL;
              if ( (WPP_GLOBAL_Control->Flags[0] & 1) != 0 && WPP_GLOBAL_Control->Level >= 3u )
              {
                LOBYTE(v40) = 1;
              }
            }
            v95 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
            if ( (_BYTE)v40 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              v96 = W32GetUserSessionState(WPP_GLOBAL_Control, v94);
              WPP_RECORDER_AND_TRACE_SF_(
                WPP_GLOBAL_Control->Logger,
                v40,
                v95,
                *(void **)(v96 + 20504),
                3u,
                1u,
                0x11u,
                &WPP_0506f230af1236dcb1827f6a44be6f8f_Traceguids);
            }
            if ( (unsigned int)dword_1402ABF20 <= 5 || !tlgKeywordOn((__int64)&dword_1402ABF20, 0x400000000000LL) )
            {
              goto LABEL_155;
            }
            v97 = *(_DWORD *)(a2 + 48);
            *(_QWORD *)&v138.Length = L"Failed to validate device signature";
            v136 = *(const WCHAR **)(a2 + 200);
            v98 = RimDeviceTypeToRimInputTypeString(a2, v97);
            v102 = (unsigned __int8 *)&unk_1402874C2;
            goto LABEL_154;
          }
          v103 = *(_DWORD *)(v12 + 368);
          if ( (v103 & 0x100) == 0 )
          {
            *(_DWORD *)(v12 + 368) = v103 & 0xFFFFFF7F;
          }
        }
        RIMPopulateExtendedPointerDeviceProperties(a2, v12, v73);
        v104 = PreparsedData;
        v105 = RIMGetDeviceButtons(v141, v12, PreparsedData, v92);
        v106 = 0LL;
        v39 = v105;
        if ( v105 >= 0 )
        {
          if ( *(_DWORD *)(v12 + 24) != 7 )
          {
            v138 = *(UNICODE_STRING *)(a2 + 192);
            ApiSetRetrieveCalibrationData(v12, (__int128 *)&v138);
          }
        }
        else
        {
          if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
            && WPP_GLOBAL_Control->Level >= 3u )
          {
            LOBYTE(v40) = 1;
          }
          v107 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
          if ( (_BYTE)v40 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            v108 = W32GetUserSessionState(WPP_GLOBAL_Control, 0LL);
            WPP_RECORDER_AND_TRACE_SF_(
              WPP_GLOBAL_Control->Logger,
              v40,
              v107,
              *(void **)(v108 + 20504),
              3u,
              1u,
              0x12u,
              &WPP_0506f230af1236dcb1827f6a44be6f8f_Traceguids);
          }
          v104 = PreparsedData;
        }
        v40 = 1;
        if ( v92->UsagePage == 13
          && v92->Usage == 2
          && RIMIsInputUsagePresent(v104, v106, 0x5Bu)
          && RIMIsInputUsagePresent(v104, v109, 0x91u) )
        {
          *(_DWORD *)(v12 + 368) |= 0x8000u;
        }
        goto LABEL_166;
      }
      if ( (unsigned int)dword_1402ABF20 <= 5 || !tlgKeywordOn((__int64)&dword_1402ABF20, 0x400000000000LL) )
      {
LABEL_162:
        v39 = -1073741668;
        goto LABEL_166;
      }
      v112 = *(_DWORD *)(a2 + 48);
      *(_QWORD *)&v138.Length = L"coordinate range invalid";
      v136 = *(const WCHAR **)(a2 + 200);
      v113 = RimDeviceTypeToRimInputTypeString(a2, v112);
      v117 = (unsigned __int8 *)&unk_14028750E;
    }
    v135 = (_FILE_OBJECT *)v113;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>>(
      v114,
      v117,
      v115,
      v116,
      (const WCHAR **)&v135,
      &v136,
      (const WCHAR **)&v138);
    goto LABEL_162;
  }
  v40 = 0;
  if ( (unsigned int)dword_1402ABF20 > 5 && tlgKeywordOn((__int64)&dword_1402ABF20, 0x400000000000LL) )
  {
    v49 = *(_DWORD *)(a2 + 48);
    *(_QWORD *)&v138.Length = L"Coordinate usage missing";
    v136 = *(const WCHAR **)(a2 + 200);
    v135 = (_FILE_OBJECT *)RimDeviceTypeToRimInputTypeString(a2, v49);
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>>(
      v50,
      byte_1402876D6,
      v51,
      v52,
      (const WCHAR **)&v135,
      &v136,
      (const WCHAR **)&v138);
  }
LABEL_167:
  if ( v39 < 0 )
  {
    goto LABEL_64;
  }
  if ( *(_DWORD *)(v12 + 24) == 7 )
  {
    v39 = RIMValidatePTPProperties(v134, (_DWORD *)v12, v37);
    if ( v39 < 0 )
    {
      goto LABEL_64;
    }
  }
  v119 = *(_DWORD *)(a2 + 80);
  *(_DWORD *)(a2 + 184) |= 0x80u;
  *(_DWORD *)(a2 + 80) = v119 ^ (v119 ^ v40) & 1;
  if ( (unsigned int)RIMIsTouchPointerDevice(v12) )
  {
    v121 = v141;
    *(_DWORD *)(v141 + 720) += *(_DWORD *)(v12 + 784);
    *(_DWORD *)(v12 + 368) |= 0x400u;
    if ( *(_DWORD *)(v121 + 720) > 0xA00u )
    {
      v134 = 0x20000;
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 865);
    }
  }
  *(_DWORD *)(v12 + 808) = 100;
  v122 = ((unsigned __int64)(100 * gliQpcFreq.QuadPart) * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
  v123 = (__int64 *)(v12 + 928);
  *(_QWORD *)(v12 + 816) = (v122 + ((unsigned __int64)(100 * gliQpcFreq.QuadPart - v122) >> 1)) >> 9;
  v124 = v141;
  *(_QWORD *)(a2 + 480) = v12;
  v125 = v124 + 432;
  *(_QWORD *)(v12 + 16) = a2;
  v126 = *(__int64 ***)(v125 + 8);
  if ( *v126 != (__int64 *)v125 )
  {
    __fastfail(3u);
  }
  *v123 = v125;
  *(_QWORD *)(v12 + 936) = v126;
  *v126 = v123;
  *(_QWORD *)(v125 + 8) = v123;
  v127 = v146;
  *(_QWORD *)(v12 + 800) = -1LL;
  if ( !(unsigned int)RIMGetDeviceParent(v127, a2, v120) )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
      || (v129 = 1, WPP_GLOBAL_Control->Level < 3u) )
    {
      v129 = 0;
    }
    v130 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v129 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v131 = W32GetUserSessionState(WPP_GLOBAL_Control, v128);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v129,
        v130,
        *(void **)(v131 + 20504),
        3u,
        1u,
        0x13u,
        &WPP_0506f230af1236dcb1827f6a44be6f8f_Traceguids);
    }
  }
  return (unsigned int)v39;
}
