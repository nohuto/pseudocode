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
  __int16 Usage; // cx
  int v25; // eax
  BOOL v26; // r15d
  __int64 v27; // rcx
  __int64 v28; // rdx
  __int64 v29; // rcx
  __int64 v30; // r8
  __int64 v31; // rdx
  __int64 v32; // r8
  WPP_TRACE_CONTROL_BLOCK *v33; // rcx
  char v34; // si
  char v35; // r14
  __int64 v36; // rax
  int v37; // eax
  __int64 v38; // r8
  BOOL v39; // r9d
  int v40; // r14d
  int v41; // esi
  __int64 v42; // r14
  int v43; // r8d
  int v44; // edx
  __int64 v45; // rcx
  __int64 v46; // r8
  __int64 v47; // r9
  _HIDP_PREPARSED_DATA *v48; // r14
  NTSTATUS SpecificValueCaps; // eax
  int v50; // edx
  __int64 v51; // rcx
  __int64 v52; // r8
  __int64 v53; // r9
  int v54; // edx
  __int64 v55; // rcx
  __int64 v56; // r8
  __int64 v57; // r9
  _DWORD *v58; // rax
  __int64 v59; // rcx
  _HIDP_PREPARSED_DATA *v60; // r13
  _HIDP_VALUE_CAPS *v61; // r15
  __int64 v62; // rdx
  __int64 v63; // r8
  char v64; // si
  char v65; // r13
  __int64 v66; // rax
  unsigned int v67; // r10d
  __int64 v68; // r8
  _HIDP_VALUE_CAPS *v69; // rdx
  unsigned int v70; // r9d
  __int64 v71; // rcx
  __int64 v72; // xmm0_8
  unsigned int v73; // edx
  unsigned int v74; // r13d
  __int64 v75; // r8
  USAGE v76; // cx
  __int64 v77; // r10
  __int64 v78; // r8
  __int64 v79; // r9
  __int16 UsageMin; // dx
  __int128 v81; // xmm1
  __int128 v82; // xmm0
  __m128i v83; // xmm1
  __m128i v84; // xmm5
  __int128 v85; // xmm2
  __int128 v86; // xmm3
  __int128 v87; // xmm4
  __m128i v88; // xmm5
  __int128 v89; // xmm2
  __int128 v90; // xmm3
  __int128 v91; // xmm4
  int v92; // r10d
  int v93; // eax
  struct _HIDP_CAPS *v94; // r13
  __int64 v95; // xmm0_8
  __int64 v96; // rdx
  char v97; // r12
  __int64 v98; // rax
  int v99; // edx
  const wchar_t *v100; // rax
  __int64 v101; // rcx
  __int64 v102; // r8
  __int64 v103; // r9
  unsigned __int8 *v104; // rdx
  int v105; // eax
  _HIDP_PREPARSED_DATA *v106; // r12
  int v107; // eax
  __int64 v108; // r8
  __int64 v109; // rdx
  char v110; // r12
  __int64 v111; // rax
  __int64 v112; // rdx
  __int64 v113; // xmm0_8
  int v114; // edx
  int v115; // edx
  const wchar_t *v116; // rax
  __int64 v117; // rcx
  __int64 v118; // r8
  __int64 v119; // r9
  unsigned __int8 *v120; // rdx
  int v121; // edx
  int v122; // eax
  __int64 v123; // r8
  __int64 v124; // rcx
  __int64 v125; // rdx
  __int64 *v126; // rax
  __int64 v127; // rcx
  __int64 v128; // rcx
  __int64 **v129; // rdx
  _DEVICE_OBJECT *v130; // rcx
  __int64 v131; // rdx
  __int64 v132; // r8
  char v133; // bl
  char v134; // di
  __int64 v135; // rax
  USHORT ValueCapsLength[2]; // [rsp+40h] [rbp-C0h] BYREF
  USHORT v137; // [rsp+44h] [rbp-BCh] BYREF
  int v138; // [rsp+48h] [rbp-B8h]
  _FILE_OBJECT *v139; // [rsp+50h] [rbp-B0h] BYREF
  const WCHAR *v140; // [rsp+58h] [rbp-A8h] BYREF
  USAGE v141; // [rsp+60h] [rbp-A0h]
  UNICODE_STRING v142; // [rsp+70h] [rbp-90h] BYREF
  PHIDP_PREPARSED_DATA PreparsedData; // [rsp+80h] [rbp-80h]
  const WCHAR *v144; // [rsp+88h] [rbp-78h] BYREF
  __int64 v145; // [rsp+90h] [rbp-70h]
  const WCHAR *v146; // [rsp+98h] [rbp-68h] BYREF
  int v147; // [rsp+A0h] [rbp-60h]
  int v148; // [rsp+A4h] [rbp-5Ch]
  struct _HIDP_CAPS *v149; // [rsp+A8h] [rbp-58h]
  _DEVICE_OBJECT *v150; // [rsp+B0h] [rbp-50h]
  __int128 v151; // [rsp+C0h] [rbp-40h] BYREF
  __int128 v152; // [rsp+D0h] [rbp-30h]
  __int128 v153; // [rsp+E0h] [rbp-20h]
  __m128i v154; // [rsp+F0h] [rbp-10h]
  __int64 v155; // [rsp+100h] [rbp+0h]
  _HIDP_VALUE_CAPS ValueCaps; // [rsp+110h] [rbp+10h] BYREF
  _HIDP_VALUE_CAPS v157[2]; // [rsp+160h] [rbp+60h] BYREF

  v7 = a3;
  v9 = a1;
  PreparsedData = a3;
  v145 = a1;
  v150 = a5;
  v139 = a6;
  v140 = a7;
  ValueCapsLength[0] = 0;
  v149 = a4;
  v147 = -1;
  v148 = -1;
  memset(v157, 0, sizeof(v157));
  v137 = 0;
  v138 = 0;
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
      UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v16, &WPP_RECORDER_INITIALIZED);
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
      v144 = L"Failed to retrieve productString";
      v146 = *(const WCHAR **)(a2 + 200);
      *(_QWORD *)&v142.Length = RimDeviceTypeToRimInputTypeString(a2, v20);
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>>(
        v21,
        byte_1402875A6,
        v22,
        v23,
        (const WCHAR **)&v142,
        &v146,
        &v144);
    }
    v7 = PreparsedData;
    v9 = v145;
  }
  if ( (int)RIMGetDeviceLocationInfo(a5, a2 + 2136) < 0 )
  {
    LODWORD(v144) = 0x20000;
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 337);
  }
  Usage = a4->Usage;
  v142 = *(UNICODE_STRING *)(v12 + 384);
  if ( !RIMIsDeviceExcluded(Usage, &v142) )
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
          v33 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
            || (v34 = 1, WPP_GLOBAL_Control->Level < 3u) )
          {
            v34 = 0;
          }
          v35 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
          if ( v34 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            v36 = W32GetUserSessionState(WPP_GLOBAL_Control, v31, v32);
            WPP_RECORDER_AND_TRACE_SF_(
              WPP_GLOBAL_Control->Logger,
              v34,
              v35,
              *(void **)(v36 + 20504),
              3u,
              1u,
              0xFu,
              &WPP_0506f230af1236dcb1827f6a44be6f8f_Traceguids);
          }
          *(_DWORD *)(W32GetUserSessionState(v33, v31, v32) + 236) = 1;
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
      v40 = -1073741808;
LABEL_64:
      if ( *(_QWORD *)(v12 + 800) )
      {
        v138 = 0x20000;
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 884);
      }
      RIMFreePointerDevice(v145, v12);
      return (unsigned int)v40;
    }
    *(_DWORD *)(v12 + 24) = 1;
    v37 = RIMAssignTouchType(v12, v7);
    v39 = 0;
    v40 = v37;
    v41 = 0;
    if ( v37 == -1073741668 )
    {
      goto LABEL_167;
    }
    if ( a4->Usage == 5 )
    {
      v138 = *(_DWORD *)(v12 + 24);
      *(_DWORD *)(v12 + 24) = 7;
    }
    v42 = v145;
    v43 = *(_DWORD *)(v145 + 84);
    if ( (v43 & 4) != 0 && (unsigned int)RIMIsPenPointerDevice(v12) )
    {
      v26 = v39;
    }
    if ( (v43 & 8) != 0 && *(_DWORD *)(v12 + 24) == 7 )
    {
      v26 = v39;
    }
    if ( ((v43 & 0x10) == 0 || !(unsigned int)RIMIsTouchPointerDevice(v12)) && v26 )
    {
LABEL_50:
      if ( !v26 )
      {
        goto LABEL_51;
      }
      goto LABEL_63;
    }
    v40 = RIMGetMaxCountFeatureDetails((struct RIMDEV *)a2, v42, v12, PreparsedData, a4, v150, v139);
    if ( v40 == -1073741668 )
    {
      if ( (unsigned int)dword_1402ABF20 > 5 && tlgKeywordOn((__int64)&dword_1402ABF20, 0x400000000000LL) )
      {
        v44 = *(_DWORD *)(a2 + 48);
        *(_QWORD *)&v142.Length = L"Failed to get max count feature details";
        v140 = *(const WCHAR **)(a2 + 200);
        v139 = (_FILE_OBJECT *)RimDeviceTypeToRimInputTypeString(a2, v44);
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>>(
          v45,
          byte_1402875F2,
          v46,
          v47,
          (const WCHAR **)&v139,
          &v140,
          (const WCHAR **)&v142);
      }
      goto LABEL_64;
    }
  }
LABEL_51:
  v48 = PreparsedData;
  ValueCapsLength[0] = 1;
  if ( HidP_GetSpecificValueCaps(HidP_Input, 0xDu, 0, 0x56u, &ValueCaps, ValueCapsLength, PreparsedData) >= 0 )
  {
    if ( ValueCaps.LogicalMin >= ValueCaps.LogicalMax || ValueCaps.LogicalMin < 0 || ValueCaps.LogicalMax < 0xFFFF )
    {
      if ( (unsigned int)dword_1402ABF20 > 5 && tlgKeywordOn((__int64)&dword_1402ABF20, 0x400000000000LL) )
      {
        v54 = *(_DWORD *)(a2 + 48);
        *(_QWORD *)&v142.Length = L"Bad ScanTime minimum";
        v140 = *(const WCHAR **)(a2 + 200);
        v139 = (_FILE_OBJECT *)RimDeviceTypeToRimInputTypeString(a2, v54);
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>>(
          v55,
          byte_14028768A,
          v56,
          v57,
          (const WCHAR **)&v139,
          &v140,
          (const WCHAR **)&v142);
      }
      v40 = -1073741668;
      goto LABEL_64;
    }
    *(_DWORD *)(v12 + 368) |= 0x80u;
    *(_DWORD *)(v12 + 904) = ValueCaps.LogicalMax;
  }
  ValueCapsLength[0] = 0;
  SpecificValueCaps = HidP_GetSpecificValueCaps(HidP_Input, 0, *(_WORD *)(v12 + 792), 0, 0LL, ValueCapsLength, v48);
  v40 = SpecificValueCaps;
  if ( !SpecificValueCaps || SpecificValueCaps == -1072627705 )
  {
    v58 = (_DWORD *)(v12 + 32);
    v59 = 6LL;
    do
    {
      *v58 = -1;
      v58 += 4;
      --v59;
    }
    while ( v59 );
    v41 = 0;
    if ( (int)RIMCmAllocPointerDeviceContacts(v12, 0x78707352u) < 0 )
    {
      goto LABEL_167;
    }
    if ( (*(_DWORD *)(v12 + 368) & 2) != 0 )
    {
      v60 = PreparsedData;
      if ( *(_WORD *)(*(_QWORD *)(v12 + 776) + 8LL) )
      {
        v137 = 2;
        v40 = HidP_GetSpecificValueCaps(
                HidP_Input,
                0,
                *(_WORD *)(*(_QWORD *)(v12 + 776) + 8LL),
                0,
                v157,
                &v137,
                PreparsedData);
        if ( v40 < 0 )
        {
          v40 = -1073741668;
          goto LABEL_64;
        }
      }
    }
    else
    {
      v60 = PreparsedData;
    }
    LODWORD(v144) = ValueCapsLength[0] + v137;
    v61 = (_HIDP_VALUE_CAPS *)Win32AllocPoolZInitImpl(256LL, 72LL * (unsigned int)v144, 2020635474LL);
    v41 = 0;
    if ( !v61 )
    {
      goto LABEL_167;
    }
    v40 = HidP_GetSpecificValueCaps(HidP_Input, 0, *(_WORD *)(v12 + 792), 0, v61, ValueCapsLength, v60);
    if ( v40 < 0 )
    {
      goto LABEL_166;
    }
    if ( (*(_DWORD *)(v12 + 368) & 2) == 0 && !RIMGetPropertyCount(v12, *(_WORD *)(v12 + 792), ValueCapsLength[0], v60) )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (v62 = 1LL, (WPP_GLOBAL_Control->Flags[0] & 1) == 0)
        || (v64 = 1, WPP_GLOBAL_Control->Level < 3u) )
      {
        v64 = 0;
      }
      v65 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v64 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v66 = W32GetUserSessionState(WPP_GLOBAL_Control, v62, v63);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v64,
          v65,
          *(void **)(v66 + 20504),
          3u,
          1u,
          0x10u,
          &WPP_0506f230af1236dcb1827f6a44be6f8f_Traceguids);
      }
    }
    v67 = (unsigned int)v144;
    if ( v137 )
    {
      v68 = ValueCapsLength[0];
      v69 = v157;
      v70 = 0;
      do
      {
        if ( (unsigned int)v68 >= v67 )
        {
          break;
        }
        v71 = v68;
        ++v70;
        v68 = (unsigned int)(v68 + 1);
        *(_OWORD *)&v61[v71].UsagePage = *(_OWORD *)&v69->UsagePage;
        *(_OWORD *)&v61[v71].HasNull = *(_OWORD *)&v69->HasNull;
        *(_OWORD *)&v61[v71].UnitsExp = *(_OWORD *)&v69->UnitsExp;
        *(_OWORD *)&v61[v71].PhysicalMin = *(_OWORD *)&v69->PhysicalMin;
        v72 = *(_QWORD *)&v69->NotRange.DesignatorIndex;
        ++v69;
        *(_QWORD *)&v61[v71].NotRange.DesignatorIndex = v72;
      }
      while ( v70 < 2 );
    }
    v73 = 0;
    v74 = 0;
    LODWORD(v146) = 0;
    while ( 1 )
    {
      v75 = 4LL;
      if ( v74 >= v67 || v73 >= 6 )
      {
        break;
      }
      if ( *(_DWORD *)(v12 + 24) == 4 && !v61[v74].HasNull )
      {
        v40 = -1073741668;
        break;
      }
      v76 = v149->Usage;
      v141 = v76;
      if ( v76 == 2 )
      {
        v76 = 1;
        v141 = 1;
      }
      if ( (unsigned int)RIMIsEssentialUsage(v61[v74].UsagePage, v61[v74].Range.UsageMin, v76) )
      {
        v77 = (unsigned int)v146;
        v78 = 60LL * (unsigned int)v146;
        v79 = 16LL * (unsigned int)v146;
        *(_WORD *)(v78 + v12 + 416) = v61[v74].UsagePage;
        *(_WORD *)(v78 + v12 + 428) = v61[v74].Range.UsageMin;
        *(_DWORD *)(60 * (v77 + 7) + v12) = v61[v74].ReportID;
        *(_WORD *)(v78 + v12 + 426) = v61[v74].LinkUsagePage;
        *(_DWORD *)(v78 + v12 + 432) = v61[v74].HasNull;
        *(_DWORD *)(v78 + v12 + 448) = v61[v74].LogicalMin;
        *(_DWORD *)(v78 + v12 + 452) = v61[v74].LogicalMax;
        *(_DWORD *)(v78 + v12 + 456) = v61[v74].PhysicalMin;
        *(_DWORD *)(v78 + v12 + 460) = v61[v74].PhysicalMax;
        *(_WORD *)(v78 + v12 + 472) = v61[v74].BitSize;
        LOWORD(v78) = v141;
        *(_DWORD *)(v12 + 16 * (v77 + 2)) = v77;
        *(_WORD *)(v79 + v12 + 28) = v61[v74].UsagePage;
        *(_WORD *)(v79 + v12 + 30) = v61[v74].Range.UsageMin;
        UsageMin = v61[v74].Range.UsageMin;
        v81 = *(_OWORD *)&v61[v74].HasNull;
        v151 = *(_OWORD *)&v61[v74].UsagePage;
        v82 = *(_OWORD *)&v61[v74].UnitsExp;
        v152 = v81;
        v83 = *(__m128i *)&v61[v74].PhysicalMin;
        v153 = v82;
        v155 = *(_QWORD *)&v61[v74].NotRange.DesignatorIndex;
        v154 = v83;
        RIMRetrieveNormalizationRange(v151, UsageMin, v78, &v151, (_QWORD *)(v12 + v79 + 36));
        LODWORD(v146) = (_DWORD)v146 + 1;
        if ( v61[v74].Range.UsageMin == 48 && v61[v74].UsagePage == 1 )
        {
          v84 = *(__m128i *)&v61[v74].PhysicalMin;
          v147 = v74;
          v85 = *(_OWORD *)&v61[v74].UsagePage;
          v86 = *(_OWORD *)&v61[v74].HasNull;
          v87 = *(_OWORD *)&v61[v74].UnitsExp;
          v155 = *(_QWORD *)&v61[v74].NotRange.DesignatorIndex;
          v151 = v85;
          v152 = v86;
          v153 = v87;
          v154 = v84;
          *(_DWORD *)(v12 + 148) = RIMComputeSpecificHighMetricValue(
                                     _mm_cvtsi128_si32(_mm_srli_si128(v84, 4)) - _mm_cvtsi128_si32(v84),
                                     (__int64)&v151)
                                 + 1;
          *(_DWORD *)(v12 + 124) = v61[v74].LogicalMin;
          *(_DWORD *)(v12 + 132) = v61[v74].LogicalMax + 1;
        }
        if ( v61[v74].Range.UsageMin == 49 && v61[v74].UsagePage == 1 )
        {
          v88 = *(__m128i *)&v61[v74].PhysicalMin;
          v148 = v74;
          v89 = *(_OWORD *)&v61[v74].UsagePage;
          v90 = *(_OWORD *)&v61[v74].HasNull;
          v91 = *(_OWORD *)&v61[v74].UnitsExp;
          v155 = *(_QWORD *)&v61[v74].NotRange.DesignatorIndex;
          v151 = v89;
          v152 = v90;
          v153 = v91;
          v154 = v88;
          *(_DWORD *)(v12 + 152) = RIMComputeSpecificHighMetricValue(
                                     _mm_cvtsi128_si32(_mm_srli_si128(v88, 4)) - _mm_cvtsi128_si32(v88),
                                     (__int64)&v151)
                                 + 1;
          *(_DWORD *)(v12 + 128) = v61[v74].LogicalMin;
          *(_DWORD *)(v12 + 136) = v61[v74].LogicalMax + 1;
        }
        RIMCheckPressureUsageStatus(v145, v12, v61[v74].UsagePage, v61[v74].Range.UsageMin, v141);
      }
      else
      {
        v92 = 1;
      }
      v73 = (unsigned int)v146;
      v74 += v92;
      v67 = (unsigned int)v144;
    }
    *(_DWORD *)(v12 + 788) = v73;
    v41 = 0;
    if ( v40 < 0 )
    {
LABEL_166:
      GreDeleteFastMutex((char *)v61);
      goto LABEL_167;
    }
    if ( v147 == -1 || v148 == -1 )
    {
      if ( (unsigned int)dword_1402ABF20 <= 5 || !tlgKeywordOn((__int64)&dword_1402ABF20, 0x400000000000LL) )
      {
        goto LABEL_162;
      }
      v121 = *(_DWORD *)(a2 + 48);
      *(_QWORD *)&v142.Length = L"coordinate usage missing";
      v140 = *(const WCHAR **)(a2 + 200);
      v116 = RimDeviceTypeToRimInputTypeString(a2, v121);
      v120 = (unsigned __int8 *)&unk_14028763E;
    }
    else
    {
      if ( v61[v147].LogicalMax != v61[v147].LogicalMin && v61[v148].LogicalMax != v61[v148].LogicalMin )
      {
        v93 = *(_DWORD *)(v12 + 24);
        v94 = v149;
        if ( v93 == 7 )
        {
          v113 = *(_QWORD *)v140;
          LODWORD(v142.Buffer) = *((_DWORD *)v140 + 2);
          *(_QWORD *)&v142.Length = v113;
          if ( (int)RIMApiSetValidateDeviceSignature(v150, v139, PreparsedData, v149, v12, (__int64 *)&v142) < 0 )
          {
            v40 = -1073741668;
            if ( (unsigned int)dword_1402ABF20 <= 5 || !tlgKeywordOn((__int64)&dword_1402ABF20, 0x400000000000LL) )
            {
              goto LABEL_155;
            }
            v114 = *(_DWORD *)(a2 + 48);
            *(_QWORD *)&v142.Length = L"Failed to validate device signature";
            v140 = *(const WCHAR **)(a2 + 200);
            v100 = RimDeviceTypeToRimInputTypeString(a2, v114);
            v104 = (unsigned __int8 *)&unk_14028755A;
LABEL_154:
            v139 = (_FILE_OBJECT *)v100;
            _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>>(
              v101,
              v104,
              v102,
              v103,
              (const WCHAR **)&v139,
              &v140,
              (const WCHAR **)&v142);
LABEL_155:
            v41 = 0;
            goto LABEL_166;
          }
        }
        else if ( v93 != 6 && v149->Usage == 4 )
        {
          v95 = *(_QWORD *)v140;
          LODWORD(v142.Buffer) = *((_DWORD *)v140 + 2);
          *(_QWORD *)&v142.Length = v95;
          if ( (int)RIMApiSetValidateDeviceSignature(v150, v139, PreparsedData, v149, v12, (__int64 *)&v142) < 0 )
          {
            v40 = -1073741668;
            if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control )
            {
              v96 = 1LL;
              if ( (WPP_GLOBAL_Control->Flags[0] & 1) != 0 && WPP_GLOBAL_Control->Level >= 3u )
              {
                LOBYTE(v41) = 1;
              }
            }
            v97 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
            if ( (_BYTE)v41 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              v98 = W32GetUserSessionState(WPP_GLOBAL_Control, v96, v75);
              WPP_RECORDER_AND_TRACE_SF_(
                WPP_GLOBAL_Control->Logger,
                v41,
                v97,
                *(void **)(v98 + 20504),
                3u,
                1u,
                0x11u,
                &WPP_0506f230af1236dcb1827f6a44be6f8f_Traceguids);
            }
            if ( (unsigned int)dword_1402ABF20 <= 5 || !tlgKeywordOn((__int64)&dword_1402ABF20, 0x400000000000LL) )
            {
              goto LABEL_155;
            }
            v99 = *(_DWORD *)(a2 + 48);
            *(_QWORD *)&v142.Length = L"Failed to validate device signature";
            v140 = *(const WCHAR **)(a2 + 200);
            v100 = RimDeviceTypeToRimInputTypeString(a2, v99);
            v104 = (unsigned __int8 *)&unk_1402874C2;
            goto LABEL_154;
          }
          v105 = *(_DWORD *)(v12 + 368);
          if ( (v105 & 0x100) == 0 )
          {
            *(_DWORD *)(v12 + 368) = v105 & 0xFFFFFF7F;
          }
        }
        RIMPopulateExtendedPointerDeviceProperties(a2, v12, v75);
        v106 = PreparsedData;
        v107 = RIMGetDeviceButtons(v145, v12, PreparsedData, v94);
        v109 = 0LL;
        v40 = v107;
        if ( v107 >= 0 )
        {
          if ( *(_DWORD *)(v12 + 24) != 7 )
          {
            v142 = *(UNICODE_STRING *)(a2 + 192);
            ApiSetRetrieveCalibrationData(v12, (__int128 *)&v142);
          }
        }
        else
        {
          if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control )
          {
            v108 = 1LL;
            if ( (WPP_GLOBAL_Control->Flags[0] & 1) != 0 && WPP_GLOBAL_Control->Level >= 3u )
            {
              LOBYTE(v41) = 1;
            }
          }
          v110 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
          if ( (_BYTE)v41 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            v111 = W32GetUserSessionState(WPP_GLOBAL_Control, 0LL, v108);
            WPP_RECORDER_AND_TRACE_SF_(
              WPP_GLOBAL_Control->Logger,
              v41,
              v110,
              *(void **)(v111 + 20504),
              3u,
              1u,
              0x12u,
              &WPP_0506f230af1236dcb1827f6a44be6f8f_Traceguids);
          }
          v106 = PreparsedData;
        }
        v41 = 1;
        if ( v94->UsagePage == 13
          && v94->Usage == 2
          && RIMIsInputUsagePresent(v106, v109, 0x5Bu)
          && RIMIsInputUsagePresent(v106, v112, 0x91u) )
        {
          *(_DWORD *)(v12 + 368) |= 0x8000u;
        }
        goto LABEL_166;
      }
      if ( (unsigned int)dword_1402ABF20 <= 5 || !tlgKeywordOn((__int64)&dword_1402ABF20, 0x400000000000LL) )
      {
LABEL_162:
        v40 = -1073741668;
        goto LABEL_166;
      }
      v115 = *(_DWORD *)(a2 + 48);
      *(_QWORD *)&v142.Length = L"coordinate range invalid";
      v140 = *(const WCHAR **)(a2 + 200);
      v116 = RimDeviceTypeToRimInputTypeString(a2, v115);
      v120 = (unsigned __int8 *)&unk_14028750E;
    }
    v139 = (_FILE_OBJECT *)v116;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>>(
      v117,
      v120,
      v118,
      v119,
      (const WCHAR **)&v139,
      &v140,
      (const WCHAR **)&v142);
    goto LABEL_162;
  }
  v41 = 0;
  if ( (unsigned int)dword_1402ABF20 > 5 && tlgKeywordOn((__int64)&dword_1402ABF20, 0x400000000000LL) )
  {
    v50 = *(_DWORD *)(a2 + 48);
    *(_QWORD *)&v142.Length = L"Coordinate usage missing";
    v140 = *(const WCHAR **)(a2 + 200);
    v139 = (_FILE_OBJECT *)RimDeviceTypeToRimInputTypeString(a2, v50);
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>>(
      v51,
      byte_1402876D6,
      v52,
      v53,
      (const WCHAR **)&v139,
      &v140,
      (const WCHAR **)&v142);
  }
LABEL_167:
  if ( v40 < 0 )
  {
    goto LABEL_64;
  }
  if ( *(_DWORD *)(v12 + 24) == 7 )
  {
    v40 = RIMValidatePTPProperties(v138, (_DWORD *)v12, v38);
    if ( v40 < 0 )
    {
      goto LABEL_64;
    }
  }
  v122 = *(_DWORD *)(a2 + 80);
  *(_DWORD *)(a2 + 184) |= 0x80u;
  *(_DWORD *)(a2 + 80) = v122 ^ (v122 ^ v41) & 1;
  if ( (unsigned int)RIMIsTouchPointerDevice(v12) )
  {
    v124 = v145;
    *(_DWORD *)(v145 + 720) += *(_DWORD *)(v12 + 784);
    *(_DWORD *)(v12 + 368) |= 0x400u;
    if ( *(_DWORD *)(v124 + 720) > 0xA00u )
    {
      v138 = 0x20000;
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 865);
    }
  }
  *(_DWORD *)(v12 + 808) = 100;
  v125 = ((unsigned __int64)(100 * gliQpcFreq.QuadPart) * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
  v126 = (__int64 *)(v12 + 928);
  *(_QWORD *)(v12 + 816) = (v125 + ((unsigned __int64)(100 * gliQpcFreq.QuadPart - v125) >> 1)) >> 9;
  v127 = v145;
  *(_QWORD *)(a2 + 480) = v12;
  v128 = v127 + 432;
  *(_QWORD *)(v12 + 16) = a2;
  v129 = *(__int64 ***)(v128 + 8);
  if ( *v129 != (__int64 *)v128 )
  {
    __fastfail(3u);
  }
  *v126 = v128;
  *(_QWORD *)(v12 + 936) = v129;
  *v129 = v126;
  *(_QWORD *)(v128 + 8) = v126;
  v130 = v150;
  *(_QWORD *)(v12 + 800) = -1LL;
  if ( !(unsigned int)RIMGetDeviceParent(v130, a2, v123) )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
      || (v133 = 1, WPP_GLOBAL_Control->Level < 3u) )
    {
      v133 = 0;
    }
    v134 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v133 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v135 = W32GetUserSessionState(WPP_GLOBAL_Control, v131, v132);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v133,
        v134,
        *(void **)(v135 + 20504),
        3u,
        1u,
        0x13u,
        &WPP_0506f230af1236dcb1827f6a44be6f8f_Traceguids);
    }
  }
  return (unsigned int)v40;
}
