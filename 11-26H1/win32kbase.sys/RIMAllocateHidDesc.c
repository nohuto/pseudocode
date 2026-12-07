/*
 * XREFs of RIMAllocateHidDesc
 * Callers:
 *     RIMCreateHidDesc
 * Callees:
 *     ?Win32AllocPoolZInitImpl@@YAPEAX_K0K@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     EtwTracePointerDeviceArrivalStart
 *     EtwTracePointerDeviceArrivalStop
 *     Feature_TouchpadMechanicalForce__private_IsEnabledDeviceUsageNoInline
 *     InkProcessorIsInkDevice
 *     memset
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     RIMApiSetSetUserPTPEnabledPreference
 *     RIMConfigurePointerDevice
 *     RIMCreatePointerDeviceInfo
 *     RimDeviceTypeToRimInputType
 *     RIMFreeHidDesc
 *     RIMGetButtonsSupported
 *     RIMGetDeviceFeedbackGlobalIntensityCaps
 *     RIMGetTouhpadClickForceSensitivityCaps
 *     rimIsHidInputDevice
 *     RIMIsInteractiveCtrl
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_D
 *     WPP_RECORDER_AND_TRACE_SF_DD
 *     WPP_RECORDER_AND_TRACE_SF_q
 *     WPP_RECORDER_AND_TRACE_SF_S
 */

__int64 __fastcall RIMAllocateHidDesc(
        __int64 a1,
        __int64 a2,
        _HIDP_PREPARSED_DATA *a3,
        unsigned __int16 *a4,
        _QWORD *a5,
        _DEVICE_OBJECT *a6,
        _FILE_OBJECT *a7)
{
  char v7; // bl
  char v10; // di
  __int64 UserSessionState; // rax
  char v12; // r14
  char v13; // r15
  int v14; // ebx
  int v15; // edi
  __int64 v16; // rax
  char *v17; // rax
  __int64 v18; // rdx
  __int64 v19; // r8
  __int64 v20; // r15
  char v21; // di
  char v22; // r15
  const wchar_t *v23; // rbx
  __int64 v24; // rax
  __int64 v25; // rcx
  WPP_TRACE_CONTROL_BLOCK *v26; // rdx
  char v27; // al
  __int64 v28; // r8
  __int64 v29; // rax
  char v30; // r14
  char v31; // r12
  int v32; // ebx
  __int64 v33; // rax
  _QWORD *v34; // rax
  __int64 v35; // rcx
  void *v36; // xmm0_8
  int v37; // eax
  __int64 v38; // rdx
  __int64 v39; // rcx
  __int64 v40; // r8
  WPP_TRACE_CONTROL_BLOCK *v41; // rcx
  char v42; // al
  int v43; // ebx
  int v44; // edi
  __int64 v45; // rax
  WPP_TRACE_CONTROL_BLOCK *v46; // rcx
  char v47; // al
  int v48; // ebx
  int v49; // edi
  __int64 v50; // rax
  __int64 v51; // rdx
  __int64 v52; // r8
  char v53; // r14
  _HIDP_PREPARSED_DATA *PreparsedData; // r12
  int v55; // eax
  int v56; // eax
  __int64 v57; // rax
  __int128 v58; // xmm1
  __int128 v59; // xmm0
  __int128 v60; // xmm1
  int v61; // eax
  __int64 v62; // rcx
  int (__fastcall *v63)(__int64, __int64, _QWORD); // rax
  __int64 v64; // rdx
  __int64 v65; // rcx
  unsigned int v66; // eax
  char v67; // r14
  char v68; // bl
  __int64 v69; // rax
  char v71; // bl
  __int64 v72; // rax
  __int64 v73; // [rsp+40h] [rbp-C0h]
  __int64 v74; // [rsp+48h] [rbp-B8h]
  USHORT ValueCapsLength[2]; // [rsp+50h] [rbp-B0h] BYREF
  int v76; // [rsp+54h] [rbp-ACh] BYREF
  __int64 v77; // [rsp+58h] [rbp-A8h] BYREF
  PHIDP_PREPARSED_DATA v78; // [rsp+60h] [rbp-A0h]
  PVOID v79; // [rsp+70h] [rbp-90h] BYREF
  int v80; // [rsp+78h] [rbp-88h]
  _QWORD *v81; // [rsp+80h] [rbp-80h]
  _FILE_OBJECT *v82; // [rsp+88h] [rbp-78h]
  _DEVICE_OBJECT *v83; // [rsp+90h] [rbp-70h]
  _HIDP_VALUE_CAPS ValueCaps; // [rsp+A0h] [rbp-60h] BYREF

  v77 = a1;
  v7 = 0;
  v83 = a6;
  v82 = a7;
  v78 = a3;
  v81 = a5;
  if ( !a3 )
  {
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && (WPP_GLOBAL_Control->Flags[0] & 1) != 0 )
    {
      v7 = WPP_GLOBAL_Control->Level >= 3u;
    }
    v10 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v7 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, a2, a5);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v7,
        v10,
        *(void **)(UserSessionState + 20504),
        3u,
        1u,
        0x36u,
        (GUID *)&WPP_3130e51692ac30c6ef930fb511443ae2_Traceguids);
    }
    return 0LL;
  }
  if ( !a4[2] && (*(_DWORD *)(a2 + 168) & 0x10000) == 0 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
      || (v12 = 1, WPP_GLOBAL_Control->Level < 3u) )
    {
      v12 = 0;
    }
    v13 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v12 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v14 = *a4;
      v15 = a4[1];
      v16 = W32GetUserSessionState(WPP_GLOBAL_Control, a2, a5);
      WPP_RECORDER_AND_TRACE_SF_DD(
        WPP_GLOBAL_Control->Logger,
        v12,
        v13,
        *(void **)(v16 + 20504),
        3u,
        1u,
        0x37u,
        (GUID *)&WPP_3130e51692ac30c6ef930fb511443ae2_Traceguids,
        v15,
        v14);
    }
    return 0LL;
  }
  v17 = (char *)Win32AllocPoolZInitImpl(256LL, 0x78uLL, 1147695954LL);
  v20 = (__int64)v17;
  if ( !v17 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
      || (v21 = 1, WPP_GLOBAL_Control->Level < 3u) )
    {
      v21 = 0;
    }
    v22 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v21 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v23 = *(const wchar_t **)(a2 + 200);
      v24 = W32GetUserSessionState(WPP_GLOBAL_Control, v18, v19);
      WPP_RECORDER_AND_TRACE_SF_S(
        WPP_GLOBAL_Control->Logger,
        v21,
        v22,
        *(void **)(v24 + 20504),
        3u,
        1u,
        0x38u,
        (GUID *)&WPP_3130e51692ac30c6ef930fb511443ae2_Traceguids,
        v23);
    }
    return 0LL;
  }
  *(_OWORD *)(v17 + 40) = *(_OWORD *)a4;
  *(_OWORD *)(v17 + 56) = *((_OWORD *)a4 + 1);
  *(_OWORD *)(v17 + 72) = *((_OWORD *)a4 + 2);
  *(_OWORD *)(v17 + 88) = *((_OWORD *)a4 + 3);
  if ( (unsigned int)rimIsHidInputDevice(a2, (__int64)v17) )
  {
    v79 = Win32AllocPoolZInitImpl(64LL, 10LL * *(unsigned __int16 *)(v20 + 44), 1886417746LL);
    *(_QWORD *)(v20 + 24) = v79;
    v26 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (v25 = WPP_GLOBAL_Control->Flags[0], (v25 & 1) == 0)
      || WPP_GLOBAL_Control->Level < 4u )
    {
      v28 = 0LL;
      v27 = 0;
    }
    else
    {
      v27 = 1;
      v28 = 0LL;
    }
    LOBYTE(v76) = v27;
    LOBYTE(ValueCapsLength[0]) = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v27 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v25) = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      v29 = W32GetUserSessionState(v25, WPP_GLOBAL_Control, 0LL);
      WPP_RECORDER_AND_TRACE_SF_q(
        WPP_GLOBAL_Control->Logger,
        v76,
        ValueCapsLength[0],
        *(void **)(v29 + 20504),
        4u,
        1u,
        0x39u,
        (GUID *)&WPP_3130e51692ac30c6ef930fb511443ae2_Traceguids,
        v79);
      v28 = 0LL;
    }
    if ( !*(_QWORD *)(v20 + 24) )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
        || (v30 = 1, WPP_GLOBAL_Control->Level < 3u) )
      {
        v30 = 0;
      }
      v31 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v30 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v32 = *(unsigned __int16 *)(v20 + 44);
        v33 = W32GetUserSessionState(WPP_GLOBAL_Control, v26, 0LL);
        LODWORD(v73) = v32;
        WPP_RECORDER_AND_TRACE_SF_D(
          WPP_GLOBAL_Control->Logger,
          v30,
          v31,
          *(void **)(v33 + 20504),
          3u,
          1u,
          0x3Au,
          (GUID *)&WPP_3130e51692ac30c6ef930fb511443ae2_Traceguids,
          v73);
      }
      RIMFreeHidDesc((char *)v20, (__int64)v26, v28);
      return 0LL;
    }
  }
  *(_QWORD *)(v20 + 16) = v78;
  v34 = v81;
  *(_QWORD *)(v20 + 104) = *v81;
  *(_DWORD *)(v20 + 112) = *((_DWORD *)v34 + 2);
  LOWORD(v76) = a4[1];
  if ( (_WORD)v76 == 13 && ((v35 = *a4, (_WORD)v35 == 2) || (unsigned __int16)(v35 - 4) <= 1u || (_WORD)v35 == 1) )
  {
    EtwTracePointerDeviceArrivalStart(v35);
    v36 = *(void **)(v20 + 104);
    v80 = *(_DWORD *)(v20 + 112);
    v79 = v36;
    v37 = RIMCreatePointerDeviceInfo(v77, a2, v78, (struct _HIDP_CAPS *)a4, v83, v82, (const WCHAR *)&v79);
    v39 = *a4;
    v40 = 0LL;
    if ( v37 >= 0 )
    {
      LOWORD(v39) = v39 - 4;
      if ( (unsigned __int16)v39 <= 1u )
      {
        RIMConfigurePointerDevice(v77, a2, v20);
        if ( *a4 == 5 )
        {
          if ( !*(_QWORD *)(a2 + 480) )
          {
            *(_DWORD *)ValueCapsLength = 0x20000;
            MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1282);
          }
          RIMApiSetSetUserPTPEnabledPreference(a2, v20, v77);
          PreparsedData = v78;
          v55 = RIMGetDeviceFeedbackGlobalIntensityCaps(v78, 0LL);
          *(_DWORD *)(a2 + 184) = (v55 << 10) ^ (*(_DWORD *)(a2 + 184) ^ (v55 << 10)) & 0xFFFFFBFF;
          v56 = RIMGetTouhpadClickForceSensitivityCaps(PreparsedData, 0LL);
          *(_DWORD *)(a2 + 184) = (v56 << 11) ^ (*(_DWORD *)(a2 + 184) ^ (v56 << 11)) & 0xFFFFF7FF;
          LODWORD(v77) = 0;
          v76 = 0;
          *(_DWORD *)ValueCapsLength = 0;
          RIMGetButtonsSupported(PreparsedData, &v77, &v76, ValueCapsLength);
          *(_DWORD *)(a2 + 184) = *(_DWORD *)(a2 + 184) & 0xFFFF8FFF | ((v77 & 1 | (2
                                                                                  * (v76 & 1 | (2
                                                                                              * (ValueCapsLength[0] & 1u))))) << 12);
          if ( (unsigned int)Feature_TouchpadMechanicalForce__private_IsEnabledDeviceUsageNoInline() )
          {
            ValueCapsLength[0] = 1;
            memset(&ValueCaps, 0, sizeof(ValueCaps));
            if ( HidP_GetSpecificValueCaps(HidP_Input, 0x20u, 0, 0x494u, &ValueCaps, ValueCapsLength, PreparsedData) >= 0
              && ValueCaps.LogicalMax > ValueCaps.LogicalMin )
            {
              v57 = *(_QWORD *)(a2 + 480);
              *(_DWORD *)(a2 + 184) |= 0x8000u;
              *(_DWORD *)(v57 + 368) |= 0x10000u;
              *(_DWORD *)(*(_QWORD *)(a2 + 480) + 372LL) = ValueCaps.LogicalMin;
              v39 = *(_QWORD *)(a2 + 480);
              *(_DWORD *)(v39 + 376) = ValueCaps.LogicalMax;
            }
          }
        }
      }
    }
    else if ( (_WORD)v39 != 5 || v37 == -1073741808 )
    {
LABEL_50:
      v41 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
        || (v42 = 1, WPP_GLOBAL_Control->Level < 3u) )
      {
        v42 = v40;
      }
      LOBYTE(v76) = v42;
      LOBYTE(ValueCapsLength[0]) = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v42 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v43 = a4[1];
        v44 = *a4;
        LOBYTE(v41) = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
        v45 = W32GetUserSessionState(v41, v38, v40);
        LODWORD(v73) = v44;
        WPP_RECORDER_AND_TRACE_SF_DD(
          WPP_GLOBAL_Control->Logger,
          v76,
          ValueCapsLength[0],
          *(void **)(v45 + 20504),
          3u,
          1u,
          0x3Cu,
          (GUID *)&WPP_3130e51692ac30c6ef930fb511443ae2_Traceguids,
          v73,
          v43);
        v40 = 0LL;
      }
      v46 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
        || (v47 = 1, WPP_GLOBAL_Control->Level < 4u) )
      {
        v47 = v40;
      }
      LOBYTE(v76) = v47;
      LOBYTE(ValueCapsLength[0]) = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v47 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v48 = *a4;
        v49 = a4[1];
        LOBYTE(v46) = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
        v50 = W32GetUserSessionState(v46, v38, v40);
        LODWORD(v74) = v48;
        LODWORD(v73) = v49;
        WPP_RECORDER_AND_TRACE_SF_DD(
          WPP_GLOBAL_Control->Logger,
          v76,
          ValueCapsLength[0],
          *(void **)(v50 + 20504),
          4u,
          1u,
          0x3Du,
          (GUID *)&WPP_3130e51692ac30c6ef930fb511443ae2_Traceguids,
          v73,
          v74);
        v40 = 0LL;
      }
      *(_QWORD *)(v20 + 16) = v40;
      *(_QWORD *)(a2 + 464) = v40;
      RIMFreeHidDesc((char *)v20, v38, v40);
      v53 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
         && WPP_GLOBAL_Control->Level >= 4u;
      v71 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v53 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v72 = W32GetUserSessionState(WPP_GLOBAL_Control, v51, v52);
        WPP_RECORDER_AND_TRACE_SF_q(
          WPP_GLOBAL_Control->Logger,
          v53,
          v71,
          *(void **)(v72 + 20504),
          4u,
          1u,
          0x3Eu,
          (GUID *)&WPP_3130e51692ac30c6ef930fb511443ae2_Traceguids,
          0LL);
      }
      return 0LL;
    }
    EtwTracePointerDeviceArrivalStop(v39);
    v40 = 0LL;
  }
  else
  {
    v58 = *((_OWORD *)a4 + 1);
    *(_OWORD *)&ValueCaps.UsagePage = *(_OWORD *)a4;
    v59 = *((_OWORD *)a4 + 2);
    *(_OWORD *)&ValueCaps.HasNull = v58;
    v60 = *((_OWORD *)a4 + 3);
    *(_OWORD *)&ValueCaps.UnitsExp = v59;
    *(_OWORD *)&ValueCaps.PhysicalMin = v60;
    LOBYTE(v61) = RIMIsInteractiveCtrl(&ValueCaps);
    if ( v61 )
    {
      *(_DWORD *)(a2 + 184) |= 0x100u;
    }
    else
    {
      ValueCapsLength[0] = *a4;
      v63 = *(int (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v62) + 48) + 4232LL);
      if ( v63
        && v63(v65, v64, 0LL) >= 0
        && (v66 = (unsigned int)InkProcessorIsInkDevice((unsigned __int16)v76, ValueCapsLength[0], (__int64)v81 + 6),
            v40 = 0LL,
            v66) )
      {
        *(_DWORD *)(a2 + 184) |= 0x200u;
      }
      else if ( ((unsigned int)RimDeviceTypeToRimInputType(a2, *(_DWORD *)(a2 + 48)) & *(_DWORD *)(v77 + 84)) == 0
             || *(_DWORD *)(v77 + 88) != (_DWORD)v40 && (*(_DWORD *)(a2 + 168) & 0x10000) == 0 )
      {
        goto LABEL_50;
      }
    }
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
    || (v67 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v67 = v40;
  }
  v68 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v67 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v69 = W32GetUserSessionState(WPP_GLOBAL_Control, v38, v40);
    WPP_RECORDER_AND_TRACE_SF_q(
      WPP_GLOBAL_Control->Logger,
      v67,
      v68,
      *(void **)(v69 + 20504),
      4u,
      1u,
      0x3Bu,
      (GUID *)&WPP_3130e51692ac30c6ef930fb511443ae2_Traceguids,
      v20);
  }
  return v20;
}
