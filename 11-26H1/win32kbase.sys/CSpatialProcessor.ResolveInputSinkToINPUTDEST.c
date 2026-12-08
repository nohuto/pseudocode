/*
 * XREFs of ?ResolveInputSinkToINPUTDEST@CSpatialProcessor@@KA_NPEAXKPEAUtagINPUTDEST@@@Z
 * Callers:
 *     ?PostMouseInputMessage@CMouseProcessor@@QEAA_N_KW4_POST_MOUSE_INPUT_MESSAGE_OPTIONS@@PEAXPEAU_mouseCursorEvent@@@Z
 *     ?ResolveDcompHitTestResultToInputDest@CSpatialProcessor@@CA?AVCInputDest@@AEBU_InputHitTestResult@@K_K@Z
 *     ?SetManipulationInputTarget@CTouchProcessor@@QEAAHIIPEAIPEAXPEAUTELEMETRY_POINTER_FRAME_TIMES@@H@Z
 * Callees:
 *     ?GetFromPointerType@@YA?AW4CompositionInputType@@K@Z
 *     ?GetWindowForInputType@CompositionInputObject@@QEBAJW4CompositionInputType@@PEAPEAUHWND__@@@Z
 *     ?QueryInputQueueForInputType@CompositionInputObject@@QEBAJW4CompositionInputType@@PEAUCOMPOSITION_INPUT_QUEUE@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     _HMPheFromObject
 *     HMValidateHandleNoSecure
 *     memset
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_d
 *     WPP_RECORDER_AND_TRACE_SF_dq
 *     WPP_RECORDER_AND_TRACE_SF_q
 *     WPP_RECORDER_AND_TRACE_SF_qq
 *     WPP_RECORDER_AND_TRACE_SF_qqd
 */

bool __fastcall CSpatialProcessor::ResolveInputSinkToINPUTDEST(HANDLE Handle, int a2, struct tagINPUTDEST *a3)
{
  struct tagINPUTDEST *v4; // r12
  HANDLE v5; // rsi
  __int128 v6; // xmm1
  __int128 v7; // xmm0
  __int128 v8; // xmm1
  __int128 v9; // xmm0
  __int128 v10; // xmm1
  __int128 v11; // xmm0
  __int64 v12; // rdx
  __int64 v13; // r8
  char v14; // di
  unsigned __int64 *v15; // r13
  NTSTATUS v16; // ebx
  unsigned __int64 *v17; // rsi
  char v18; // bl
  char v20; // bl
  char v21; // si
  __int64 v22; // rax
  __int64 v23; // rdx
  char v24; // bl
  char v25; // si
  __int64 v26; // rax
  int v27; // esi
  _DWORD *v28; // rax
  __int64 v29; // rdx
  __int64 v30; // r8
  _DWORD *v31; // rbx
  __int64 v32; // rdx
  __int64 v33; // r8
  _DWORD *v34; // r13
  char v35; // r12
  void *v36; // r9
  unsigned __int64 *v37; // rdx
  unsigned __int64 v38; // rbx
  char v39; // r12
  __int64 v40; // rax
  unsigned int v41; // ebx
  __int64 v42; // r12
  char v43; // si
  __int64 v44; // rax
  __int128 v45; // xmm1
  __int128 v46; // xmm0
  __int128 v47; // xmm1
  __int128 v48; // xmm0
  __int128 v49; // xmm1
  __int128 v50; // xmm0
  __int64 UserSessionState; // rax
  char v52; // bl
  char v53; // si
  __int64 v54; // rax
  char v55; // bl
  char v56; // si
  __int64 v57; // rax
  char v58; // r12
  char v59; // r13
  __int64 v60; // rdx
  __int64 v61; // rcx
  void *v62; // r9
  char v63; // r12
  void *v64; // r9
  char v65; // bl
  char v66; // r12
  __int64 v67; // rax
  char v68; // bl
  __int64 v69; // rax
  PVOID *Object; // [rsp+20h] [rbp-E0h]
  POBJECT_HANDLE_INFORMATION HandleInformation; // [rsp+28h] [rbp-D8h]
  __int64 v72; // [rsp+30h] [rbp-D0h]
  __int64 v73; // [rsp+38h] [rbp-C8h]
  __int64 v74; // [rsp+40h] [rbp-C0h]
  char v75; // [rsp+60h] [rbp-A0h]
  char v76; // [rsp+60h] [rbp-A0h]
  char v77; // [rsp+60h] [rbp-A0h]
  int v78; // [rsp+64h] [rbp-9Ch]
  unsigned __int64 *v79; // [rsp+68h] [rbp-98h]
  __int64 v80; // [rsp+70h] [rbp-90h] BYREF
  HANDLE v81; // [rsp+78h] [rbp-88h]
  PVOID v82; // [rsp+80h] [rbp-80h] BYREF
  struct tagINPUTDEST *v83; // [rsp+88h] [rbp-78h]
  _OWORD v84[7]; // [rsp+90h] [rbp-70h] BYREF
  __int128 v85; // [rsp+100h] [rbp+0h] BYREF
  __int128 v86; // [rsp+110h] [rbp+10h]
  __int128 v87; // [rsp+120h] [rbp+20h]
  __int64 v88; // [rsp+130h] [rbp+30h]

  v83 = a3;
  v81 = Handle;
  v4 = a3;
  v5 = Handle;
  memset(v84, 0, sizeof(v84));
  v6 = v84[1];
  *(_OWORD *)v4 = v84[0];
  v7 = v84[2];
  *((_OWORD *)v4 + 1) = v6;
  v8 = v84[3];
  *((_OWORD *)v4 + 2) = v7;
  v9 = v84[4];
  *((_OWORD *)v4 + 3) = v8;
  v10 = v84[5];
  *((_OWORD *)v4 + 4) = v9;
  v11 = v84[6];
  *((_OWORD *)v4 + 5) = v10;
  *((_OWORD *)v4 + 6) = v11;
  v78 = GetFromPointerType(a2, v12, v13);
  if ( v78 )
  {
    v14 = 1;
    v82 = 0LL;
    v15 = 0LL;
    v16 = ObReferenceObjectByHandle(v5, 1u, ExCompositionObjectType, 1, &v82, 0LL);
    if ( v16 < 0 )
    {
      goto LABEL_8;
    }
    v17 = (unsigned __int64 *)v82;
    if ( (***((unsigned __int8 (__fastcall ****)(_QWORD))v82 + 1))(*((_QWORD *)v82 + 1)) )
    {
      v15 = v17;
      if ( (*(unsigned int (__fastcall **)(unsigned __int64))(*(_QWORD *)v17[1] + 16LL))(v17[1]) != 2 )
      {
        v16 = STATUS_OBJECT_TYPE_MISMATCH;
        v15 = 0LL;
      }
      if ( v16 >= 0 )
      {
        goto LABEL_7;
      }
    }
    else
    {
      v16 = STATUS_INVALID_HANDLE;
    }
    ObfDereferenceObject(v17);
LABEL_7:
    v5 = v81;
LABEL_8:
    if ( v16 < 0 )
    {
      v15 = 0LL;
    }
    v79 = v15;
    if ( v16 < 0 )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
        || WPP_GLOBAL_Control->Level < 2u )
      {
        v14 = 0;
      }
      v18 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v14 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, 2LL);
        WPP_RECORDER_AND_TRACE_SF_q(
          WPP_GLOBAL_Control->Logger,
          v14,
          v18,
          *(void **)(UserSessionState + 70512),
          2u,
          2u,
          0x24u,
          (GUID *)&WPP_03e5ed7ceaa633972c5818eb5aba76a5_Traceguids,
          v5);
      }
      return *(_DWORD *)v4 != 0;
    }
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
      || (v20 = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      v20 = 0;
    }
    v21 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v20 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v22 = W32GetUserSessionState(WPP_GLOBAL_Control, 2LL);
      WPP_RECORDER_AND_TRACE_SF_qq(
        WPP_GLOBAL_Control->Logger,
        v20,
        v21,
        *(void **)(v22 + 70512),
        4u,
        2u,
        0x19u,
        (GUID *)&WPP_03e5ed7ceaa633972c5818eb5aba76a5_Traceguids,
        v15,
        v81);
    }
    memset(v84, 0, sizeof(v84));
    v80 = 0LL;
    v85 = 0LL;
    v88 = 0LL;
    v86 = 0LL;
    v87 = 0LL;
    CompositionInputObject::QueryInputQueueForInputType(v15, v78, (__int64)&v85);
    v23 = 2LL;
    if ( (_DWORD)v85 == 2 )
    {
      v24 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
         && WPP_GLOBAL_Control->Level >= 4u;
      v25 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v24 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v26 = W32GetUserSessionState(WPP_GLOBAL_Control, 2LL);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v24,
          v25,
          *(void **)(v26 + 70512),
          4u,
          2u,
          0x1Bu,
          (GUID *)&WPP_03e5ed7ceaa633972c5818eb5aba76a5_Traceguids);
      }
      if ( (int)CompositionInputObject::GetWindowForInputType(v15, v78, &v80) >= 0 )
      {
        v27 = LODWORD(v84[0]) | 4;
LABEL_31:
        LODWORD(v84[0]) = v27;
        goto LABEL_32;
      }
    }
    else if ( (_DWORD)v85 == 3 )
    {
      v55 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
         && WPP_GLOBAL_Control->Level >= 4u;
      v56 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v55 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v57 = W32GetUserSessionState(WPP_GLOBAL_Control, 2LL);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v55,
          v56,
          *(void **)(v57 + 70512),
          4u,
          2u,
          0x1Au,
          (GUID *)&WPP_03e5ed7ceaa633972c5818eb5aba76a5_Traceguids);
      }
      if ( (int)CompositionInputObject::GetWindowForInputType(v15, v78, &v80) >= 0 )
      {
        *(_OWORD *)((char *)&v84[2] + 8) = v86;
        v27 = LODWORD(v84[0]) | 6;
        *((_QWORD *)&v84[1] + 1) = *((_QWORD *)&v85 + 1);
        *((_QWORD *)&v84[4] + 1) = v88;
        *(_OWORD *)((char *)&v84[3] + 8) = v87;
        goto LABEL_31;
      }
    }
    else
    {
      v52 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
         && WPP_GLOBAL_Control->Level >= 4u;
      v53 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v52 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v54 = W32GetUserSessionState(WPP_GLOBAL_Control, 2LL);
        LODWORD(v74) = v85;
        WPP_RECORDER_AND_TRACE_SF_d(
          WPP_GLOBAL_Control->Logger,
          v52,
          v53,
          *(void **)(v54 + 70512),
          4u,
          2u,
          0x1Cu,
          (GUID *)&WPP_03e5ed7ceaa633972c5818eb5aba76a5_Traceguids,
          v74);
      }
    }
    v27 = v84[0];
LABEL_32:
    if ( !v27 )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
        || WPP_GLOBAL_Control->Level < 4u )
      {
        v14 = 0;
      }
      v68 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v14 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v69 = W32GetUserSessionState(WPP_GLOBAL_Control, v23);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v14,
          v68,
          *(void **)(v69 + 70512),
          4u,
          2u,
          0x23u,
          (GUID *)&WPP_03e5ed7ceaa633972c5818eb5aba76a5_Traceguids);
      }
      if ( *(_DWORD *)v4 )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 511);
      }
      goto LABEL_60;
    }
    LOBYTE(v23) = -1;
    v28 = (_DWORD *)HMValidateHandleNoSecure(v80, v23);
    v31 = v28;
    if ( v28 )
    {
      v32 = (unsigned int)*(unsigned __int8 *)(HMPheFromObject(v28, v29, v30) + 24) - 1;
      if ( !(_DWORD)v32 )
      {
        *(_QWORD *)&v84[5] = v31;
        HIDWORD(v84[5]) = 2;
        v34 = v31;
        v35 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
           && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
           && WPP_GLOBAL_Control->Level >= 4u;
        v75 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
        if ( v35 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          v36 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, v32) + 70512);
          WPP_RECORDER_AND_TRACE_SF_q(
            WPP_GLOBAL_Control->Logger,
            v35,
            v75,
            v36,
            4u,
            2u,
            0x1Du,
            (GUID *)&WPP_03e5ed7ceaa633972c5818eb5aba76a5_Traceguids,
            v31);
        }
        goto LABEL_41;
      }
      if ( (_DWORD)v32 == 22 )
      {
        HIDWORD(v84[5]) = 1;
        v34 = v31;
        *(_QWORD *)&v84[5] = v31;
        v63 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
           && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
           && WPP_GLOBAL_Control->Level >= 4u;
        v77 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
        if ( v63 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          v64 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, v32) + 70512);
          WPP_RECORDER_AND_TRACE_SF_q(
            WPP_GLOBAL_Control->Logger,
            v63,
            v77,
            v64,
            4u,
            2u,
            0x1Eu,
            (GUID *)&WPP_03e5ed7ceaa633972c5818eb5aba76a5_Traceguids,
            v31);
        }
        goto LABEL_41;
      }
      v58 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
         && WPP_GLOBAL_Control->Level >= 2u;
      v59 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v58 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        HMPheFromObject(v31, v32, v33);
        v62 = *(void **)(W32GetUserSessionState(v61, v60) + 70512);
        WPP_RECORDER_AND_TRACE_SF_dq(
          WPP_GLOBAL_Control->Logger,
          v58,
          v59,
          v62,
          (__int64)Object,
          (__int64)HandleInformation,
          v72,
          v73);
      }
    }
    else
    {
      v65 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
         && WPP_GLOBAL_Control->Level >= 2u;
      v66 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v65 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v67 = W32GetUserSessionState(WPP_GLOBAL_Control, v29);
        WPP_RECORDER_AND_TRACE_SF_q(
          WPP_GLOBAL_Control->Logger,
          v65,
          v66,
          *(void **)(v67 + 70512),
          2u,
          2u,
          0x20u,
          (GUID *)&WPP_03e5ed7ceaa633972c5818eb5aba76a5_Traceguids,
          v15);
      }
    }
    v34 = *(_DWORD **)&v84[5];
LABEL_41:
    if ( v34 )
    {
      v37 = v79;
      v38 = v79[2];
      if ( v38 )
      {
        v39 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
           && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
           && WPP_GLOBAL_Control->Level >= 4u;
        v76 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
        if ( v39 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          v40 = W32GetUserSessionState(WPP_GLOBAL_Control, v79);
          WPP_RECORDER_AND_TRACE_SF_(
            WPP_GLOBAL_Control->Logger,
            v39,
            v76,
            *(void **)(v40 + 70512),
            4u,
            2u,
            0x21u,
            (GUID *)&WPP_03e5ed7ceaa633972c5818eb5aba76a5_Traceguids);
          v37 = v79;
        }
        *((_QWORD *)&v84[0] + 1) = v38;
        LODWORD(v84[0]) = v27 | 1;
      }
      if ( (*(_DWORD *)(*(_QWORD *)(*((_QWORD *)v34 + 2) + 456LL) + 808LL) & 0x800000) != 0 )
      {
        v41 = v84[1] & 0xFFFFFFFE;
      }
      else
      {
        v41 = v84[1] & 0xFFFFFFFE | v37[23] & 1;
      }
      v42 = *((unsigned int *)v37 + 44);
      *(_QWORD *)&v84[6] = v42;
      LODWORD(v84[1]) = v41;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
        || WPP_GLOBAL_Control->Level < 4u )
      {
        v14 = 0;
      }
      v43 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v14 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v44 = W32GetUserSessionState(WPP_GLOBAL_Control, v37);
        WPP_RECORDER_AND_TRACE_SF_qqd(
          WPP_GLOBAL_Control->Logger,
          v14,
          v43,
          *(void **)(v44 + 70512),
          4u,
          2u,
          0x22u,
          (GUID *)&WPP_03e5ed7ceaa633972c5818eb5aba76a5_Traceguids,
          v34,
          v42,
          -(v41 & 1));
      }
      v4 = v83;
      v45 = v84[1];
      *(_OWORD *)v83 = v84[0];
      v46 = v84[2];
      *((_OWORD *)v4 + 1) = v45;
      v47 = v84[3];
      *((_OWORD *)v4 + 2) = v46;
      v48 = v84[4];
      *((_OWORD *)v4 + 3) = v47;
      v49 = v84[5];
      *((_OWORD *)v4 + 4) = v48;
      v50 = v84[6];
      *((_OWORD *)v4 + 5) = v49;
      *((_OWORD *)v4 + 6) = v50;
    }
    else
    {
      v4 = v83;
    }
    v15 = v79;
LABEL_60:
    ObfDereferenceObject(v15);
    return *(_DWORD *)v4 != 0;
  }
  return 0;
}
