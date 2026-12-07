/*
 * XREFs of ?ProcessInput@DelayZonePalmRejection@@QEAA_NPEAX@Z
 * Callers:
 *     ?ProcessDelayZonePalmRejection@CTouchProcessor@@AEAA_NPEAUCPointerInputFrame@@@Z
 * Callees:
 *     ?DispatchBufferedInputFrames@DelayZonePalmRejection@@QEAAXXZ
 *     ?GetPointerInfo@CTouchProcessor@@QEAAPEBUtagPOINTER_INFO@@PEBUCPointerInputFrame@@K@Z
 *     ?HandleDelayZonePalmRejectionTimer@CHidInput@@QEAAX_NK@Z
 *     ?HitTestRejectionRegion@DelayZonePalmRejection@@AEAA_NPEAXUtagPOINT@@1PEA_NPEAUCDelayZonePanelTelemetryData@@@Z
 *     ?LockTouchDeviceHandle@DelayZonePalmRejection@@AEAAXXZ
 *     ?SuppressDeadzoneContacts@DelayZonePalmRejection@@AEAAXAEBUDEVICE_OUTPUT_CONFIG@@AEBUtagPOINTER_INFO@@@Z
 *     ?UpdateInputPalmRejectStateInfo@DelayZoneTelemetry@@QEAAXW4CPalmRejectState@@W4CDelayZoneTelemetryFrame@@W4CDelayZoneTelemetryUpdateState@@K@Z
 *     ?UpdatePointerAndDelayZoneInfo@DelayZoneTelemetry@@QEAAXW4CDelayZoneTelemetryContactArea@@UCDelayZonePanelTelemetryData@@PEBUtagPOINTER_INFO@@K@Z
 *     __security_check_cookie
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_DD
 *     WPP_RECORDER_AND_TRACE_SF_dqd
 *     WPP_RECORDER_AND_TRACE_SF_dqddd
 *     WPP_RECORDER_AND_TRACE_SF_L
 */

unsigned __int8 __fastcall DelayZonePalmRejection::ProcessInput(
        DelayZonePalmRejection *this,
        signed __int64 a2,
        __int64 a3,
        __int64 a4)
{
  BOOL v4; // r12d
  const struct CPointerInputFrame *v5; // rbx
  int v6; // esi
  char v7; // r15
  unsigned int v8; // eax
  DelayZonePalmRejection *v9; // r14
  unsigned __int8 v10; // r13
  unsigned int v11; // edi
  __int64 UserSessionState; // rax
  const struct tagPOINTER_INFO *PointerInfo; // rax
  struct tagPOINTER_INFO *v14; // rdi
  POINTER_INPUT_TYPE pointerType; // eax
  __int64 v16; // rax
  POINTER_FLAGS pointerFlags; // eax
  int v18; // eax
  char v19; // si
  char v20; // r12
  __int64 v21; // rbx
  __int64 v22; // rax
  int v23; // esi
  int v24; // esi
  char v25; // r12
  __int64 v26; // rbx
  __int64 v27; // rax
  __int64 v28; // rax
  POINTER_FLAGS v29; // eax
  POINT ptHimetricLocationRaw; // r9
  POINT ptPixelLocationRaw; // r8
  HANDLE sourceDevice; // rdx
  char v33; // r12
  __int64 v34; // rdi
  __int64 v35; // rax
  int v36; // esi
  char v37; // r12
  __int64 v38; // rbx
  __int64 v39; // rax
  char v40; // bl
  char v41; // di
  __int64 v42; // rax
  __int64 v43; // rcx
  __int64 v44; // rcx
  unsigned int v45; // ecx
  LONGLONG v46; // r12
  char v47; // bl
  char v48; // di
  __int64 v49; // rax
  __int64 v50; // rax
  __int64 v51; // rdx
  __int64 v52; // r8
  DelayZoneTelemetry *v53; // rcx
  int v54; // edx
  __int64 v55; // rax
  int v56; // r8d
  __int64 v57; // rax
  __int64 v58; // rdx
  __int64 v59; // r8
  char v60; // di
  int v61; // ebx
  __int64 v62; // rax
  bool *v64; // [rsp+28h] [rbp-E0h]
  struct CDelayZonePanelTelemetryData *v65; // [rsp+30h] [rbp-D8h]
  __int64 v66; // [rsp+38h] [rbp-D0h]
  __int64 v67; // [rsp+40h] [rbp-C8h]
  __int64 v68; // [rsp+50h] [rbp-B8h]
  bool v69[4]; // [rsp+78h] [rbp-90h] BYREF
  char v70; // [rsp+7Ch] [rbp-8Ch]
  char v71; // [rsp+7Dh] [rbp-8Bh]
  char v72; // [rsp+7Eh] [rbp-8Ah]
  int v73; // [rsp+80h] [rbp-88h]
  BOOL v74; // [rsp+84h] [rbp-84h]
  BOOL v75; // [rsp+88h] [rbp-80h]
  signed __int64 v76; // [rsp+90h] [rbp-78h]
  unsigned int v77; // [rsp+98h] [rbp-70h]
  const struct tagPOINTER_INFO *v78; // [rsp+A0h] [rbp-68h]
  int v79; // [rsp+A8h] [rbp-60h]
  unsigned int v80; // [rsp+ACh] [rbp-5Ch]
  LARGE_INTEGER PerformanceCounter; // [rsp+B0h] [rbp-58h]
  struct tagPOINTER_INFO *v82; // [rsp+B8h] [rbp-50h]
  struct tagRECT v83; // [rsp+C8h] [rbp-40h] BYREF
  struct tagRECT v84; // [rsp+D8h] [rbp-30h]
  struct tagRECT v85[2]; // [rsp+E8h] [rbp-20h] BYREF

  v76 = a2;
  v5 = (const struct CPointerInputFrame *)a2;
  PerformanceCounter.QuadPart = 0LL;
  LOBYTE(a2) = 0;
  v69[1] = 0;
  LOBYTE(v4) = 0;
  v69[3] = 0;
  v6 = 0;
  v71 = 0;
  v7 = 1;
  v82 = 0LL;
  v8 = *((_DWORD *)v5 + 12);
  v9 = this;
  v80 = v8;
  v10 = 1;
  v69[0] = 0;
  v11 = 0;
  v74 = v4;
  LOBYTE(v75) = 0;
  v73 = 0;
  while ( 1 )
  {
    v77 = v11;
    if ( v11 >= v8 )
    {
      break;
    }
    UserSessionState = W32GetUserSessionState(this, a2, a3);
    PointerInfo = CTouchProcessor::GetPointerInfo(*(PERESOURCE **)(UserSessionState + 3248), v5, v11);
    v78 = PointerInfo;
    v14 = (struct tagPOINTER_INFO *)PointerInfo;
    if ( PointerInfo )
    {
      pointerType = PointerInfo->pointerType;
      if ( pointerType == 3 )
      {
        v16 = *((_QWORD *)v9 + 4);
        if ( !v16 )
        {
          v16 = *((_QWORD *)v5 + 8);
          *((_QWORD *)v9 + 4) = v16;
        }
        if ( *((_QWORD *)v5 + 8) != v16 )
        {
          goto LABEL_127;
        }
        v69[1] = 1;
        *((LARGE_INTEGER *)v9 + 6) = KeQueryPerformanceCounter(0LL);
        pointerFlags = v14->pointerFlags;
        if ( (pointerFlags & 1) != 0 )
        {
          v18 = *((_DWORD *)v9 + 11);
          if ( !v18 )
          {
            v69[3] = 1;
            v82 = v14;
          }
          v79 = v18 + 1;
          *((_DWORD *)v9 + 11) = v18 + 1;
          v19 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
             && (WPP_GLOBAL_Control->Flags[0] & 8) != 0
             && WPP_GLOBAL_Control->Level >= 4u;
          v20 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
          if ( v19 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            v21 = *((_QWORD *)v9 + 4);
            v22 = W32GetUserSessionState(WPP_GLOBAL_Control, a2, a3);
            HIDWORD(v68) = HIDWORD(v21);
            WPP_RECORDER_AND_TRACE_SF_dqd(
              WPP_GLOBAL_Control->Logger,
              v19,
              v20,
              *(void **)(v22 + 70512),
              4u,
              (__int64)v65,
              0xDu,
              (GUID *)&WPP_75a6a4f1645a3c8ead19a08cf6b1534d_Traceguids);
            v14 = (struct tagPOINTER_INFO *)v78;
            v5 = (const struct CPointerInputFrame *)v76;
          }
          this = (DelayZonePalmRejection *)*((_QWORD *)v9 + 15);
          if ( this )
          {
            v23 = v73;
            v83 = 0LL;
            v84 = 0LL;
            DelayZoneTelemetry::UpdatePointerAndDelayZoneInfo(this, -1, &v83, (POINT *)v14, v73);
            v73 = v23 + 1;
          }
        }
        else if ( (pointerFlags & 2) == 0 )
        {
          v24 = *((_DWORD *)v9 + 11);
          if ( v24 )
          {
            *((_DWORD *)v9 + 11) = v24 - 1;
          }
          this = (DelayZonePalmRejection *)WPP_GLOBAL_Control;
          v25 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
             && (WPP_GLOBAL_Control->Flags[0] & 8) != 0
             && WPP_GLOBAL_Control->Level >= 4u;
          v69[2] = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
          if ( v25 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            v26 = *((_QWORD *)v9 + 4);
            v27 = W32GetUserSessionState(WPP_GLOBAL_Control, a2, a3);
            HIDWORD(v68) = HIDWORD(v26);
            WPP_RECORDER_AND_TRACE_SF_dqd(
              WPP_GLOBAL_Control->Logger,
              v25,
              v69[2],
              *(void **)(v27 + 70512),
              4u,
              (__int64)v65,
              0xEu,
              (GUID *)&WPP_75a6a4f1645a3c8ead19a08cf6b1534d_Traceguids);
            v14 = (struct tagPOINTER_INFO *)v78;
            v5 = (const struct CPointerInputFrame *)v76;
          }
        }
        if ( (v14->pointerFlags & 0x8000) != 0 )
        {
          v71 = 1;
        }
      }
      else
      {
        if ( pointerType != 2 )
        {
          goto LABEL_127;
        }
        v28 = *((_QWORD *)v9 + 2);
        if ( !v28 )
        {
          v28 = *((_QWORD *)v5 + 8);
          *((_QWORD *)v9 + 2) = v28;
        }
        if ( *((_QWORD *)v5 + 8) != v28 )
        {
          goto LABEL_127;
        }
        v69[0] = 1;
        PerformanceCounter = KeQueryPerformanceCounter(0LL);
        v29 = v14->pointerFlags;
        if ( (v29 & 0x10000) != 0 )
        {
          ++*((_DWORD *)v9 + 10);
          ptHimetricLocationRaw = v14->ptHimetricLocationRaw;
          ptPixelLocationRaw = v14->ptPixelLocationRaw;
          sourceDevice = v14->sourceDevice;
          v69[2] = 0;
          v83 = 0LL;
          v84 = 0LL;
          LOBYTE(a2) = DelayZonePalmRejection::HitTestRejectionRegion(
                         v9,
                         sourceDevice,
                         ptPixelLocationRaw,
                         ptHimetricLocationRaw,
                         &v69[2],
                         (struct CDelayZonePanelTelemetryData *)&v83);
          v70 = a2;
          if ( !v75 )
          {
            v75 = (_BYTE)a2 != 0;
          }
          if ( !v4 )
          {
            v74 = (_BYTE)a2 == 0;
          }
          v33 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
             && (WPP_GLOBAL_Control->Flags[0] & 8) != 0
             && WPP_GLOBAL_Control->Level >= 4u;
          v72 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
          if ( v33 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            v34 = *((_QWORD *)v9 + 2);
            v35 = W32GetUserSessionState(WPP_GLOBAL_Control, a2, a3);
            HIDWORD(v68) = HIDWORD(v34);
            WPP_RECORDER_AND_TRACE_SF_dqddd(
              WPP_GLOBAL_Control->Logger,
              v33,
              v72,
              *(void **)(v35 + 70512),
              (__int64)v64,
              (__int64)v65,
              v66,
              v67);
            LOBYTE(a2) = v70;
            v14 = (struct tagPOINTER_INFO *)v78;
            v5 = (const struct CPointerInputFrame *)v76;
            v6 = v73;
          }
          this = (DelayZonePalmRejection *)*((_QWORD *)v9 + 15);
          if ( this && (_BYTE)a2 )
          {
            v85[0] = v83;
            v85[1] = v84;
            DelayZoneTelemetry::UpdatePointerAndDelayZoneInfo(this, v69[2], v85, (POINT *)v14, v6);
            v73 = v6 + 1;
          }
        }
        else if ( (v29 & 0x40000) != 0 )
        {
          v36 = *((_DWORD *)v9 + 10);
          if ( v36 )
          {
            *((_DWORD *)v9 + 10) = v36 - 1;
          }
          this = (DelayZonePalmRejection *)WPP_GLOBAL_Control;
          v37 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
             && (WPP_GLOBAL_Control->Flags[0] & 8) != 0
             && WPP_GLOBAL_Control->Level >= 4u;
          v70 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
          if ( v37 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            v38 = *((_QWORD *)v9 + 2);
            v39 = W32GetUserSessionState(WPP_GLOBAL_Control, a2, a3);
            HIDWORD(v68) = HIDWORD(v38);
            WPP_RECORDER_AND_TRACE_SF_dqd(
              WPP_GLOBAL_Control->Logger,
              v37,
              v70,
              *(void **)(v39 + 70512),
              4u,
              (__int64)v65,
              0x10u,
              (GUID *)&WPP_75a6a4f1645a3c8ead19a08cf6b1534d_Traceguids);
            v5 = (const struct CPointerInputFrame *)v76;
          }
        }
      }
      v6 = v73;
      LOBYTE(v4) = v74;
    }
    v8 = v80;
    v11 = v77 + 1;
  }
  if ( *(_BYTE *)v9 )
  {
    LOBYTE(a2) = v69[0];
    if ( !v69[0] )
    {
      goto LABEL_78;
    }
    v45 = *((_DWORD *)v9 + 27);
    if ( !v45 )
    {
      goto LABEL_78;
    }
    v46 = PerformanceCounter.QuadPart - *((_QWORD *)v9 + 6);
    a2 = (unsigned __int64)(1000 * v46) % gliQpcFreq.QuadPart;
    if ( (unsigned int)((unsigned __int64)(1000 * v46) / gliQpcFreq.QuadPart) > v45 )
    {
      *(_BYTE *)v9 = 0;
      v47 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control->Flags[0] & 8) != 0
         && WPP_GLOBAL_Control->Level >= 4u;
      v48 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v47 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v49 = W32GetUserSessionState(WPP_GLOBAL_Control, a2, a3);
        WPP_RECORDER_AND_TRACE_SF_L(
          WPP_GLOBAL_Control->Logger,
          v47,
          v48,
          *(void **)(v49 + 70512),
          4u,
          (__int64)v65,
          0x12u,
          (GUID *)&WPP_75a6a4f1645a3c8ead19a08cf6b1534d_Traceguids);
      }
      v5 = (const struct CPointerInputFrame *)v76;
    }
    v6 = v73;
    LOBYTE(v4) = v74;
LABEL_77:
    LOBYTE(a2) = v69[0];
LABEL_78:
    LOBYTE(a3) = v69[1];
    goto LABEL_79;
  }
  LOBYTE(a3) = v69[1];
  if ( v69[1] )
  {
    *(_BYTE *)v9 = 1;
    v40 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 8) != 0
       && WPP_GLOBAL_Control->Level >= 4u;
    v41 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v40 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v42 = W32GetUserSessionState(WPP_GLOBAL_Control, a2, a3);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v40,
        v41,
        *(void **)(v42 + 70512),
        4u,
        4u,
        0x11u,
        (GUID *)&WPP_75a6a4f1645a3c8ead19a08cf6b1534d_Traceguids);
      v5 = (const struct CPointerInputFrame *)v76;
      goto LABEL_77;
    }
    v5 = (const struct CPointerInputFrame *)v76;
  }
  LOBYTE(a2) = v69[0];
LABEL_79:
  v43 = *((unsigned int *)v9 + 1);
  if ( !(_DWORD)v43 )
  {
    if ( *(_BYTE *)v9 )
    {
      if ( (_BYTE)a3 && v69[3] )
      {
        v53 = (DelayZoneTelemetry *)*((_QWORD *)v9 + 15);
        *((_DWORD *)v9 + 1) = 2;
        if ( !v53 )
        {
          goto LABEL_127;
        }
        v54 = 2;
        goto LABEL_120;
      }
      if ( (_BYTE)a2 && v75 )
      {
        v57 = W32GetUserSessionState(v43, a2, a3);
        CHidInput::HandleDelayZonePalmRejectionTimer(*(CHidInput **)(v57 + 17880), 0, *((_DWORD *)v9 + 25));
        *((_BYTE *)v9 + 8) = 1;
        *((_QWORD *)v9 + 7) = v5;
        *((_QWORD *)v9 + 8) = v5;
        DelayZonePalmRejection::LockTouchDeviceHandle(v9, v58, v59);
        v53 = (DelayZoneTelemetry *)*((_QWORD *)v9 + 15);
        v10 = 0;
        *((_DWORD *)v9 + 1) = 1;
        if ( !v53 )
        {
          goto LABEL_127;
        }
        v56 = 0;
        v54 = 1;
        goto LABEL_121;
      }
    }
    *((_DWORD *)v9 + 1) = 2;
    goto LABEL_127;
  }
  v44 = (unsigned int)(v43 - 1);
  if ( (_DWORD)v44 )
  {
    if ( (_DWORD)v44 == 1 && !*((_DWORD *)v9 + 11) && !*((_DWORD *)v9 + 10) && !v71 )
    {
      *((_QWORD *)v9 + 4) = 0LL;
      *((_QWORD *)v9 + 2) = 0LL;
      *((_DWORD *)v9 + 1) = 0;
    }
    goto LABEL_127;
  }
  if ( (_BYTE)a3 && v69[3] )
  {
    if ( *((_BYTE *)v9 + 8) == 1 )
    {
      v50 = W32GetUserSessionState(v44, a2, a3);
      CHidInput::HandleDelayZonePalmRejectionTimer(*(CHidInput **)(v50 + 17880), 1, 0);
      *((_BYTE *)v9 + 8) = 0;
    }
    DelayZonePalmRejection::SuppressDeadzoneContacts(
      v9,
      (const struct DEVICE_OUTPUT_CONFIG *)(*((_QWORD *)v5 + 32) + 156LL),
      v82);
    DelayZonePalmRejection::DispatchBufferedInputFrames(v9, v51, v52);
    v53 = (DelayZoneTelemetry *)*((_QWORD *)v9 + 15);
    if ( v53 )
    {
      v54 = *((_DWORD *)v9 + 1);
LABEL_120:
      v56 = 1;
      goto LABEL_121;
    }
  }
  else if ( (_BYTE)a2 )
  {
    if ( v4 )
    {
      if ( *((_BYTE *)v9 + 8) == 1 )
      {
        v55 = W32GetUserSessionState(v44, a2, a3);
        CHidInput::HandleDelayZonePalmRejectionTimer(*(CHidInput **)(v55 + 17880), 1, 0);
        *((_BYTE *)v9 + 8) = 0;
      }
      DelayZonePalmRejection::DispatchBufferedInputFrames(v9, a2, a3);
    }
    else
    {
      *((_QWORD *)v9 + 8) = v5;
      v10 = 0;
    }
    v53 = (DelayZoneTelemetry *)*((_QWORD *)v9 + 15);
    if ( v53 )
    {
      v54 = *((_DWORD *)v9 + 1);
      v56 = 0;
LABEL_121:
      DelayZoneTelemetry::UpdateInputPalmRejectStateInfo(v53, v54, v56, a4, v6);
    }
  }
LABEL_127:
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
    || WPP_GLOBAL_Control->Level < 4u )
  {
    v7 = 0;
  }
  v60 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v7 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v61 = *((_DWORD *)v9 + 1);
    v62 = W32GetUserSessionState(WPP_GLOBAL_Control, a2, a3);
    LODWORD(v68) = v10;
    WPP_RECORDER_AND_TRACE_SF_DD(
      WPP_GLOBAL_Control->Logger,
      v7,
      v60,
      *(void **)(v62 + 70512),
      4u,
      4u,
      0x13u,
      (GUID *)&WPP_75a6a4f1645a3c8ead19a08cf6b1534d_Traceguids,
      v61,
      v68);
  }
  return v10;
}
