/*
 * XREFs of rimProcessPointerDeviceContact
 * Callers:
 *     rimDoProcessAnyPointerDeviceInput
 * Callees:
 *     ?Update@PalmTelemetry@@QEAAXPEAUtagHID_POINTER_DEVICE_INFO@@PEAUtagHPD_CONTACT@@H@Z
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     RIMAbIsDeviceArbitrationEnabled
 *     RIMAddToActiveDevices
 *     rimApplyPointerDevicePolicies
 *     RIMCmDeactivateContact
 *     RIMCmIsContactDeliveringPointerData
 *     RIMCmIsContactSuppressed
 *     RIMCmIsContactSuppressedByArbitrationOnly
 *     RIMCmMarkSuppressedContactForDelivery
 *     RIMCmResetContactFrameState
 *     RIMCmShouldDeliverSuppressedContact
 *     RIMCmShouldDeliverSuppressedContactEndState
 *     rimFindOrCreateActiveContact
 *     RIMIsPenPointerDevice
 *     RIMIsPointerDownTransition
 *     RIMIsTouchPointerDevice
 *     rimPopulateContactFrameData
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_d
 *     WPP_RECORDER_AND_TRACE_SF_dDD
 */

int __fastcall rimProcessPointerDeviceContact(
        struct RawInputManagerObject *a1,
        __int64 a2,
        CHAR *a3,
        ULONG a4,
        USHORT a5,
        int a6,
        _DWORD *a7,
        int *a8)
{
  __int64 v8; // rax
  char v9; // bl
  __int64 v10; // r15
  _HIDP_PREPARSED_DATA *v13; // r14
  LARGE_INTEGER v15; // r8
  char v16; // si
  __int64 v17; // rax
  CHAR *v18; // rsi
  USHORT v19; // bx
  CHAR *v20; // r8
  __int64 v21; // rdx
  __int64 v22; // r8
  __int64 *v23; // r14
  int v24; // eax
  __int64 v25; // rdx
  __int64 v26; // rcx
  __int64 v27; // r8
  char v28; // r12
  int v29; // esi
  unsigned int v30; // ebx
  PalmTelemetry *v31; // rcx
  __int64 v32; // rdx
  __int64 v33; // rcx
  __int64 QuadPart; // r8
  int IsContactSuppressed; // r9d
  int v36; // ebx
  __int64 v37; // rcx
  __int64 v38; // rcx
  WPP_TRACE_CONTROL_BLOCK **v39; // rax
  char v40; // bl
  char v41; // di
  __int64 v42; // rax
  char v43; // bl
  char v44; // di
  char v45; // di
  char v46; // si
  __int64 v47; // rdx
  __int64 v48; // rcx
  __int64 v49; // rdx
  __int64 v50; // r8
  char v51; // r13
  __int64 v52; // rax
  char v53; // bl
  char v54; // di
  __int64 v55; // rax
  char v56; // di
  char v57; // si
  __int64 v58; // rax
  ULONG v59; // ebx
  __int64 UserSessionState; // rax
  ULONG v61; // ebx
  __int64 v62; // rax
  __int64 v64; // [rsp+28h] [rbp-71h]
  ULONG v65[2]; // [rsp+40h] [rbp-59h]
  int v66; // [rsp+70h] [rbp-29h]
  __int64 v67; // [rsp+74h] [rbp-25h] BYREF
  __int64 v68; // [rsp+7Ch] [rbp-1Dh] BYREF
  LARGE_INTEGER PerformanceCounter; // [rsp+88h] [rbp-11h]
  __int64 v70[8]; // [rsp+90h] [rbp-9h] BYREF
  int v71; // [rsp+E8h] [rbp+4Fh] BYREF
  CHAR *v72; // [rsp+F0h] [rbp+57h]

  v72 = a3;
  v8 = *(_QWORD *)(a2 + 464);
  v9 = 0;
  v10 = *(_QWORD *)(a2 + 480);
  v71 = 0;
  v13 = *(_HIDP_PREPARSED_DATA **)(v8 + 16);
  v68 = 0LL;
  v67 = 0LL;
  v70[0] = 0LL;
  PerformanceCounter = KeQueryPerformanceCounter(0LL);
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && (WPP_GLOBAL_Control->Flags[0] & 1) != 0 )
  {
    v9 = WPP_GLOBAL_Control->Level >= 4u;
  }
  v16 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v9 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v17 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))W32GetUserSessionState)(
            0LL,
            WPP_GLOBAL_Control,
            (LARGE_INTEGER)v15.QuadPart);
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v9,
      v16,
      *(void **)(v17 + 20504),
      4u,
      1u,
      0x14u,
      (GUID *)&WPP_5bc0abda392a34c906365a746010945a_Traceguids);
  }
  v18 = v72;
  v19 = a5;
  v20 = v72;
  *a7 = 0;
  *a8 = 0;
  v23 = rimFindOrCreateActiveContact(v10, v13, v20, a4, v19, &v71);
  if ( v23 )
  {
    if ( v71 )
    {
      if ( *(_DWORD *)(v10 + 1024) == 1 )
      {
        RIMAddToActiveDevices(a1, v10);
      }
    }
    else if ( (*((_DWORD *)v23 + 591) & 2) != 0 )
    {
      v56 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
         && WPP_GLOBAL_Control->Level >= 4u;
      v57 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v56 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v59 = *(_DWORD *)v23;
        UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v21, v22);
        WPP_RECORDER_AND_TRACE_SF_d(
          WPP_GLOBAL_Control->Logger,
          v56,
          v57,
          *(void **)(UserSessionState + 20504),
          4u,
          1u,
          0x16u,
          (GUID *)&WPP_5bc0abda392a34c906365a746010945a_Traceguids,
          v59);
      }
      v29 = -1073741823;
      goto LABEL_46;
    }
    v24 = rimPopulateContactFrameData(
            (__int64)a1,
            a2,
            v18,
            a4,
            v19,
            a6,
            (struct tagPOINT)v23,
            a7,
            (_DWORD *)&v68 + 1,
            &v68,
            (_DWORD *)&v67 + 1,
            (int *)&v67,
            v70);
    v28 = 0;
    v66 = v24;
    v29 = v24;
    if ( v24 >= 0 )
    {
      if ( *a7 )
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
          || (v53 = 1, WPP_GLOBAL_Control->Level < 4u) )
        {
          v53 = 0;
        }
        v54 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
        if ( v53 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          v55 = W32GetUserSessionState(WPP_GLOBAL_Control, v25, v27);
          WPP_RECORDER_AND_TRACE_SF_(
            WPP_GLOBAL_Control->Logger,
            v53,
            v54,
            *(void **)(v55 + 20504),
            4u,
            1u,
            0x18u,
            (GUID *)&WPP_5bc0abda392a34c906365a746010945a_Traceguids);
        }
      }
      else
      {
        v30 = v71;
        if ( v71 )
        {
          *((_DWORD *)v23 + 16) = *((_DWORD *)v23 + 624);
          v23[9] = v23[314];
          v23[10] = v23[309];
        }
        v31 = (PalmTelemetry *)*((_QWORD *)a1 + 131);
        if ( v31 )
        {
          PalmTelemetry::Update(v31, (struct tagHID_POINTER_DEVICE_INFO *)v10, (struct tagHPD_CONTACT *)v23, v30);
        }
        rimApplyPointerDevicePolicies(v10, (__int64)v23, v30, HIDWORD(v68), v68, HIDWORD(v67), v67, v70[0]);
        if ( (v23[4] & 0x20) != 0 )
        {
          if ( (*((_DWORD *)a1 + 21) & 4) == 0 )
          {
            HIDWORD(v68) = 0x20000;
            MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 501);
          }
          QuadPart = PerformanceCounter.QuadPart;
          *((LARGE_INTEGER *)a1 + 100) = PerformanceCounter;
        }
        else
        {
          QuadPart = PerformanceCounter.QuadPart;
        }
        v23[11] = v23[309];
        if ( !v23[7] && RIMIsPointerDownTransition(*((_DWORD *)v23 + 671), *((_DWORD *)v23 + 611)) )
        {
          v23[7] = QuadPart;
        }
        if ( !RIMAbIsDeviceArbitrationEnabled(v33, v32, QuadPart) && (v23[1] & 1) != 0 )
        {
          HIDWORD(v68) = 0x20000;
          MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 525);
        }
        IsContactSuppressed = RIMCmIsContactSuppressed((__int64)v23);
        if ( IsContactSuppressed
          && (RIMCmShouldDeliverSuppressedContact(v10, (__int64)v23)
           || (unsigned int)RIMCmShouldDeliverSuppressedContactEndState(v48, v47)) )
        {
          v36 = 1;
          goto LABEL_21;
        }
        v36 = 0;
        if ( !IsContactSuppressed
          || (unsigned int)RIMCmIsContactDeliveringPointerData((__int64)v23)
          || (unsigned int)RIMCmIsContactSuppressedByArbitrationOnly((__int64)v23) )
        {
LABEL_21:
          *((_DWORD *)v23 + 591) |= 1u;
          if ( v36 )
          {
            RIMCmMarkSuppressedContactForDelivery((__int64)v23);
          }
          goto LABEL_23;
        }
        if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
          && WPP_GLOBAL_Control->Level >= 4u )
        {
          v28 = 1;
        }
        v51 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
        if ( v28 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          v52 = W32GetUserSessionState(WPP_GLOBAL_Control, v49, v50);
          WPP_RECORDER_AND_TRACE_SF_dDD(
            WPP_GLOBAL_Control->Logger,
            v28,
            v51,
            *(void **)(v52 + 20504),
            4u,
            v64,
            0x19u,
            (GUID *)&WPP_5bc0abda392a34c906365a746010945a_Traceguids);
          v29 = v66;
        }
      }
LABEL_23:
      *a8 = v71;
      v37 = v10;
      if ( !*a7 )
      {
        v23[6] = PerformanceCounter.QuadPart;
        *((_DWORD *)v23 + 588) = *((_DWORD *)v23 + 611);
        if ( (unsigned int)RIMIsTouchPointerDevice(v10) )
        {
          *((_DWORD *)v23 + 589) = *((_DWORD *)v23 + 632);
        }
        else if ( (unsigned int)RIMIsPenPointerDevice(v38) )
        {
          *((_DWORD *)v23 + 590) = *((_DWORD *)v23 + 632);
        }
        goto LABEL_27;
      }
LABEL_48:
      RIMCmDeactivateContact(v37, (unsigned int *)v23);
      goto LABEL_27;
    }
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (v26 = WPP_GLOBAL_Control->Flags[0], (v26 & 1) == 0)
      || (v45 = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      v45 = 0;
    }
    v46 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v45 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v61 = *(_DWORD *)v23;
      v62 = W32GetUserSessionState(v26, WPP_GLOBAL_Control, v27);
      v65[0] = v61;
      WPP_RECORDER_AND_TRACE_SF_d(
        WPP_GLOBAL_Control->Logger,
        v45,
        v46,
        *(void **)(v62 + 20504),
        4u,
        1u,
        0x17u,
        (GUID *)&WPP_5bc0abda392a34c906365a746010945a_Traceguids,
        *(_QWORD *)v65);
    }
    v29 = v66;
LABEL_46:
    if ( !v71 )
    {
      RIMCmResetContactFrameState(v23);
      goto LABEL_27;
    }
    v37 = v10;
    goto LABEL_48;
  }
  v43 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
     && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
     && WPP_GLOBAL_Control->Level >= 4u;
  v44 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v43 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v58 = W32GetUserSessionState(WPP_GLOBAL_Control, v21, v22);
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v43,
      v44,
      *(void **)(v58 + 20504),
      4u,
      1u,
      0x15u,
      (GUID *)&WPP_5bc0abda392a34c906365a746010945a_Traceguids);
  }
  v29 = -1073741823;
LABEL_27:
  v39 = &WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (LODWORD(v39) = WPP_GLOBAL_Control->Flags[0], ((unsigned __int8)v39 & 1) == 0)
    || (v40 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v40 = 0;
  }
  v41 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v40 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v42 = W32GetUserSessionState(WPP_GLOBAL_Control, v21, v22);
    v65[0] = v29;
    LODWORD(v39) = WPP_RECORDER_AND_TRACE_SF_d(
                     WPP_GLOBAL_Control->Logger,
                     v40,
                     v41,
                     *(void **)(v42 + 20504),
                     4u,
                     1u,
                     0x1Au,
                     (GUID *)&WPP_5bc0abda392a34c906365a746010945a_Traceguids,
                     *(_QWORD *)v65);
  }
  return (int)v39;
}
