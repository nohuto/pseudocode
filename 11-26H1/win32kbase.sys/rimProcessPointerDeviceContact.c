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
  char v15; // si
  __int64 UserSessionState; // rax
  CHAR *v17; // rsi
  USHORT v18; // bx
  CHAR *v19; // r8
  __int64 v20; // rdx
  __int64 *v21; // r14
  int v22; // eax
  __int64 v23; // rdx
  __int64 v24; // rcx
  char v25; // r12
  int v26; // esi
  unsigned int v27; // ebx
  PalmTelemetry *v28; // rcx
  __int64 v29; // rdx
  __int64 v30; // rcx
  __int64 QuadPart; // r8
  int IsContactSuppressed; // r9d
  int v33; // ebx
  __int64 v34; // rcx
  __int64 v35; // rcx
  WPP_TRACE_CONTROL_BLOCK **v36; // rax
  char v37; // bl
  char v38; // di
  __int64 v39; // rax
  char v40; // bl
  char v41; // di
  char v42; // di
  char v43; // si
  __int64 v44; // rdx
  __int64 v45; // rcx
  __int64 v46; // rdx
  char v47; // r13
  __int64 v48; // rax
  char v49; // bl
  char v50; // di
  __int64 v51; // rax
  char v52; // di
  char v53; // si
  __int64 v54; // rax
  ULONG v55; // ebx
  __int64 v56; // rax
  ULONG v57; // ebx
  __int64 v58; // rax
  __int64 v60; // [rsp+28h] [rbp-71h]
  ULONG v61[2]; // [rsp+40h] [rbp-59h]
  int v62; // [rsp+70h] [rbp-29h]
  __int64 v63; // [rsp+74h] [rbp-25h] BYREF
  __int64 v64; // [rsp+7Ch] [rbp-1Dh] BYREF
  LARGE_INTEGER PerformanceCounter; // [rsp+88h] [rbp-11h]
  __int64 v66[8]; // [rsp+90h] [rbp-9h] BYREF
  int v67; // [rsp+E8h] [rbp+4Fh] BYREF
  CHAR *v68; // [rsp+F0h] [rbp+57h]

  v68 = a3;
  v8 = *(_QWORD *)(a2 + 464);
  v9 = 0;
  v10 = *(_QWORD *)(a2 + 480);
  v67 = 0;
  v13 = *(_HIDP_PREPARSED_DATA **)(v8 + 16);
  v64 = 0LL;
  v63 = 0LL;
  v66[0] = 0LL;
  PerformanceCounter = KeQueryPerformanceCounter(0LL);
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && (WPP_GLOBAL_Control->Flags[0] & 1) != 0 )
  {
    v9 = WPP_GLOBAL_Control->Level >= 4u;
  }
  v15 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v9 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    UserSessionState = W32GetUserSessionState(0LL, WPP_GLOBAL_Control);
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v9,
      v15,
      *(void **)(UserSessionState + 20504),
      4u,
      1u,
      0x14u,
      (GUID *)&WPP_5bc0abda392a34c906365a746010945a_Traceguids);
  }
  v17 = v68;
  v18 = a5;
  v19 = v68;
  *a7 = 0;
  *a8 = 0;
  v21 = rimFindOrCreateActiveContact(v10, v13, v19, a4, v18, &v67);
  if ( v21 )
  {
    if ( v67 )
    {
      if ( *(_DWORD *)(v10 + 1024) == 1 )
      {
        RIMAddToActiveDevices(a1, v10);
      }
    }
    else if ( (*((_DWORD *)v21 + 591) & 2) != 0 )
    {
      v52 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
         && WPP_GLOBAL_Control->Level >= 4u;
      v53 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v52 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v55 = *(_DWORD *)v21;
        v56 = W32GetUserSessionState(WPP_GLOBAL_Control, v20);
        WPP_RECORDER_AND_TRACE_SF_d(
          WPP_GLOBAL_Control->Logger,
          v52,
          v53,
          *(void **)(v56 + 20504),
          4u,
          1u,
          0x16u,
          (GUID *)&WPP_5bc0abda392a34c906365a746010945a_Traceguids,
          v55);
      }
      v26 = -1073741823;
      goto LABEL_46;
    }
    v22 = rimPopulateContactFrameData(
            (__int64)a1,
            a2,
            v17,
            a4,
            v18,
            a6,
            (struct tagPOINT)v21,
            a7,
            (_DWORD *)&v64 + 1,
            &v64,
            (_DWORD *)&v63 + 1,
            (int *)&v63,
            v66);
    v25 = 0;
    v62 = v22;
    v26 = v22;
    if ( v22 >= 0 )
    {
      if ( *a7 )
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
          || (v49 = 1, WPP_GLOBAL_Control->Level < 4u) )
        {
          v49 = 0;
        }
        v50 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
        if ( v49 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          v51 = W32GetUserSessionState(WPP_GLOBAL_Control, v23);
          WPP_RECORDER_AND_TRACE_SF_(
            WPP_GLOBAL_Control->Logger,
            v49,
            v50,
            *(void **)(v51 + 20504),
            4u,
            1u,
            0x18u,
            (GUID *)&WPP_5bc0abda392a34c906365a746010945a_Traceguids);
        }
      }
      else
      {
        v27 = v67;
        if ( v67 )
        {
          *((_DWORD *)v21 + 16) = *((_DWORD *)v21 + 624);
          v21[9] = v21[314];
          v21[10] = v21[309];
        }
        v28 = (PalmTelemetry *)*((_QWORD *)a1 + 131);
        if ( v28 )
        {
          PalmTelemetry::Update(v28, (struct tagHID_POINTER_DEVICE_INFO *)v10, (struct tagHPD_CONTACT *)v21, v27);
        }
        rimApplyPointerDevicePolicies(v10, (__int64)v21, v27, HIDWORD(v64), v64, HIDWORD(v63), v63, v66[0]);
        if ( (v21[4] & 0x20) != 0 )
        {
          if ( (*((_DWORD *)a1 + 21) & 4) == 0 )
          {
            HIDWORD(v64) = 0x20000;
            MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 501);
          }
          QuadPart = PerformanceCounter.QuadPart;
          *((LARGE_INTEGER *)a1 + 100) = PerformanceCounter;
        }
        else
        {
          QuadPart = PerformanceCounter.QuadPart;
        }
        v21[11] = v21[309];
        if ( !v21[7] && RIMIsPointerDownTransition(*((_DWORD *)v21 + 671), *((_DWORD *)v21 + 611)) )
        {
          v21[7] = QuadPart;
        }
        if ( !RIMAbIsDeviceArbitrationEnabled(v30, v29, QuadPart) && (v21[1] & 1) != 0 )
        {
          HIDWORD(v64) = 0x20000;
          MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 525);
        }
        IsContactSuppressed = RIMCmIsContactSuppressed((__int64)v21);
        if ( IsContactSuppressed
          && (RIMCmShouldDeliverSuppressedContact(v10, (__int64)v21)
           || (unsigned int)RIMCmShouldDeliverSuppressedContactEndState(v45, v44)) )
        {
          v33 = 1;
          goto LABEL_21;
        }
        v33 = 0;
        if ( !IsContactSuppressed
          || (unsigned int)RIMCmIsContactDeliveringPointerData((__int64)v21)
          || (unsigned int)RIMCmIsContactSuppressedByArbitrationOnly((__int64)v21) )
        {
LABEL_21:
          *((_DWORD *)v21 + 591) |= 1u;
          if ( v33 )
          {
            RIMCmMarkSuppressedContactForDelivery((__int64)v21);
          }
          goto LABEL_23;
        }
        if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
          && WPP_GLOBAL_Control->Level >= 4u )
        {
          v25 = 1;
        }
        v47 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
        if ( v25 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          v48 = W32GetUserSessionState(WPP_GLOBAL_Control, v46);
          WPP_RECORDER_AND_TRACE_SF_dDD(
            WPP_GLOBAL_Control->Logger,
            v25,
            v47,
            *(void **)(v48 + 20504),
            4u,
            v60,
            0x19u,
            (GUID *)&WPP_5bc0abda392a34c906365a746010945a_Traceguids);
          v26 = v62;
        }
      }
LABEL_23:
      *a8 = v67;
      v34 = v10;
      if ( !*a7 )
      {
        v21[6] = PerformanceCounter.QuadPart;
        *((_DWORD *)v21 + 588) = *((_DWORD *)v21 + 611);
        if ( (unsigned int)RIMIsTouchPointerDevice(v10) )
        {
          *((_DWORD *)v21 + 589) = *((_DWORD *)v21 + 632);
        }
        else if ( (unsigned int)RIMIsPenPointerDevice(v35) )
        {
          *((_DWORD *)v21 + 590) = *((_DWORD *)v21 + 632);
        }
        goto LABEL_27;
      }
LABEL_48:
      RIMCmDeactivateContact(v34, (unsigned int *)v21);
      goto LABEL_27;
    }
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (v24 = WPP_GLOBAL_Control->Flags[0], (v24 & 1) == 0)
      || (v42 = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      v42 = 0;
    }
    v43 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v42 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v57 = *(_DWORD *)v21;
      v58 = W32GetUserSessionState(v24, WPP_GLOBAL_Control);
      v61[0] = v57;
      WPP_RECORDER_AND_TRACE_SF_d(
        WPP_GLOBAL_Control->Logger,
        v42,
        v43,
        *(void **)(v58 + 20504),
        4u,
        1u,
        0x17u,
        (GUID *)&WPP_5bc0abda392a34c906365a746010945a_Traceguids,
        *(_QWORD *)v61);
    }
    v26 = v62;
LABEL_46:
    if ( !v67 )
    {
      RIMCmResetContactFrameState(v21);
      goto LABEL_27;
    }
    v34 = v10;
    goto LABEL_48;
  }
  v40 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
     && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
     && WPP_GLOBAL_Control->Level >= 4u;
  v41 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v40 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v54 = W32GetUserSessionState(WPP_GLOBAL_Control, v20);
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v40,
      v41,
      *(void **)(v54 + 20504),
      4u,
      1u,
      0x15u,
      (GUID *)&WPP_5bc0abda392a34c906365a746010945a_Traceguids);
  }
  v26 = -1073741823;
LABEL_27:
  v36 = &WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (LODWORD(v36) = WPP_GLOBAL_Control->Flags[0], ((unsigned __int8)v36 & 1) == 0)
    || (v37 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v37 = 0;
  }
  v38 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v37 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v39 = W32GetUserSessionState(WPP_GLOBAL_Control, v20);
    v61[0] = v26;
    LODWORD(v36) = WPP_RECORDER_AND_TRACE_SF_d(
                     WPP_GLOBAL_Control->Logger,
                     v37,
                     v38,
                     *(void **)(v39 + 20504),
                     4u,
                     1u,
                     0x1Au,
                     (GUID *)&WPP_5bc0abda392a34c906365a746010945a_Traceguids,
                     *(_QWORD *)v61);
  }
  return (int)v36;
}
