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
  __int64 v17; // r8
  unsigned __int64 *v18; // rsi
  char v19; // bl
  char v21; // bl
  char v22; // si
  __int64 v23; // rax
  __int64 v24; // r8
  __int64 v25; // rdx
  char v26; // bl
  char v27; // si
  __int64 v28; // rax
  int v29; // esi
  _DWORD *v30; // rax
  __int64 v31; // rdx
  __int64 v32; // r8
  _DWORD *v33; // rbx
  __int64 v34; // rdx
  __int64 v35; // r8
  __int64 v36; // r8
  _DWORD *v37; // r13
  char v38; // r12
  void *v39; // r9
  unsigned __int64 *v40; // rdx
  unsigned __int64 v41; // rbx
  char v42; // r12
  __int64 v43; // rax
  unsigned int v44; // ebx
  __int64 v45; // r12
  char v46; // si
  __int64 v47; // rax
  __int128 v48; // xmm1
  __int128 v49; // xmm0
  __int128 v50; // xmm1
  __int128 v51; // xmm0
  __int128 v52; // xmm1
  __int128 v53; // xmm0
  __int64 UserSessionState; // rax
  char v55; // bl
  char v56; // si
  __int64 v57; // rax
  char v58; // bl
  char v59; // si
  __int64 v60; // rax
  char v61; // r12
  char v62; // r13
  __int64 v63; // rdx
  __int64 v64; // rcx
  __int64 v65; // r8
  __int64 v66; // rax
  char v67; // r12
  void *v68; // r9
  char v69; // bl
  char v70; // r12
  __int64 v71; // rax
  char v72; // bl
  __int64 v73; // rax
  PVOID *Object; // [rsp+20h] [rbp-E0h]
  POBJECT_HANDLE_INFORMATION HandleInformation; // [rsp+28h] [rbp-D8h]
  __int64 v76; // [rsp+30h] [rbp-D0h]
  __int64 v77; // [rsp+38h] [rbp-C8h]
  __int64 v78; // [rsp+40h] [rbp-C0h]
  char v79; // [rsp+60h] [rbp-A0h]
  char v80; // [rsp+60h] [rbp-A0h]
  char v81; // [rsp+60h] [rbp-A0h]
  int v82; // [rsp+64h] [rbp-9Ch]
  unsigned __int64 *v83; // [rsp+68h] [rbp-98h]
  __int64 v84; // [rsp+70h] [rbp-90h] BYREF
  HANDLE v85; // [rsp+78h] [rbp-88h]
  PVOID v86; // [rsp+80h] [rbp-80h] BYREF
  struct tagINPUTDEST *v87; // [rsp+88h] [rbp-78h]
  _OWORD v88[7]; // [rsp+90h] [rbp-70h] BYREF
  __int128 v89; // [rsp+100h] [rbp+0h] BYREF
  __int128 v90; // [rsp+110h] [rbp+10h]
  __int128 v91; // [rsp+120h] [rbp+20h]
  __int64 v92; // [rsp+130h] [rbp+30h]

  v87 = a3;
  v85 = Handle;
  v4 = a3;
  v5 = Handle;
  memset(v88, 0, sizeof(v88));
  v6 = v88[1];
  *(_OWORD *)v4 = v88[0];
  v7 = v88[2];
  *((_OWORD *)v4 + 1) = v6;
  v8 = v88[3];
  *((_OWORD *)v4 + 2) = v7;
  v9 = v88[4];
  *((_OWORD *)v4 + 3) = v8;
  v10 = v88[5];
  *((_OWORD *)v4 + 4) = v9;
  v11 = v88[6];
  *((_OWORD *)v4 + 5) = v10;
  *((_OWORD *)v4 + 6) = v11;
  v82 = GetFromPointerType(a2, v12, v13);
  if ( v82 )
  {
    v14 = 1;
    v86 = 0LL;
    v15 = 0LL;
    v16 = ObReferenceObjectByHandle(v5, 1u, ExCompositionObjectType, 1, &v86, 0LL);
    if ( v16 < 0 )
    {
      goto LABEL_8;
    }
    v18 = (unsigned __int64 *)v86;
    if ( (***((unsigned __int8 (__fastcall ****)(_QWORD))v86 + 1))(*((_QWORD *)v86 + 1)) )
    {
      v15 = v18;
      if ( (*(unsigned int (__fastcall **)(unsigned __int64))(*(_QWORD *)v18[1] + 16LL))(v18[1]) != 2 )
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
    ObfDereferenceObject(v18);
LABEL_7:
    v5 = v85;
LABEL_8:
    if ( v16 < 0 )
    {
      v15 = 0LL;
    }
    v83 = v15;
    if ( v16 < 0 )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
        || WPP_GLOBAL_Control->Level < 2u )
      {
        v14 = 0;
      }
      v19 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v14 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, 2LL, v17);
        WPP_RECORDER_AND_TRACE_SF_q(
          WPP_GLOBAL_Control->Logger,
          v14,
          v19,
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
      || (v21 = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      v21 = 0;
    }
    v22 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v21 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v23 = W32GetUserSessionState(WPP_GLOBAL_Control, 2LL, v17);
      WPP_RECORDER_AND_TRACE_SF_qq(
        WPP_GLOBAL_Control->Logger,
        v21,
        v22,
        *(void **)(v23 + 70512),
        4u,
        2u,
        0x19u,
        (GUID *)&WPP_03e5ed7ceaa633972c5818eb5aba76a5_Traceguids,
        v15,
        v85);
    }
    memset(v88, 0, sizeof(v88));
    v84 = 0LL;
    v89 = 0LL;
    v92 = 0LL;
    v90 = 0LL;
    v91 = 0LL;
    CompositionInputObject::QueryInputQueueForInputType(v15, v82, (__int64)&v89);
    v25 = 2LL;
    if ( (_DWORD)v89 == 2 )
    {
      v26 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
         && WPP_GLOBAL_Control->Level >= 4u;
      v27 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v26 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v28 = W32GetUserSessionState(WPP_GLOBAL_Control, 2LL, v24);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v26,
          v27,
          *(void **)(v28 + 70512),
          4u,
          2u,
          0x1Bu,
          (GUID *)&WPP_03e5ed7ceaa633972c5818eb5aba76a5_Traceguids);
      }
      if ( (int)CompositionInputObject::GetWindowForInputType(v15, v82, &v84) >= 0 )
      {
        v29 = LODWORD(v88[0]) | 4;
LABEL_31:
        LODWORD(v88[0]) = v29;
        goto LABEL_32;
      }
    }
    else if ( (_DWORD)v89 == 3 )
    {
      v58 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
         && WPP_GLOBAL_Control->Level >= 4u;
      v59 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v58 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v60 = W32GetUserSessionState(WPP_GLOBAL_Control, 2LL, v24);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v58,
          v59,
          *(void **)(v60 + 70512),
          4u,
          2u,
          0x1Au,
          (GUID *)&WPP_03e5ed7ceaa633972c5818eb5aba76a5_Traceguids);
      }
      if ( (int)CompositionInputObject::GetWindowForInputType(v15, v82, &v84) >= 0 )
      {
        *(_OWORD *)((char *)&v88[2] + 8) = v90;
        v29 = LODWORD(v88[0]) | 6;
        *((_QWORD *)&v88[1] + 1) = *((_QWORD *)&v89 + 1);
        *((_QWORD *)&v88[4] + 1) = v92;
        *(_OWORD *)((char *)&v88[3] + 8) = v91;
        goto LABEL_31;
      }
    }
    else
    {
      v55 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
         && WPP_GLOBAL_Control->Level >= 4u;
      v56 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v55 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v57 = W32GetUserSessionState(WPP_GLOBAL_Control, 2LL, v24);
        LODWORD(v78) = v89;
        WPP_RECORDER_AND_TRACE_SF_d(
          WPP_GLOBAL_Control->Logger,
          v55,
          v56,
          *(void **)(v57 + 70512),
          4u,
          2u,
          0x1Cu,
          (GUID *)&WPP_03e5ed7ceaa633972c5818eb5aba76a5_Traceguids,
          v78);
      }
    }
    v29 = v88[0];
LABEL_32:
    if ( !v29 )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
        || WPP_GLOBAL_Control->Level < 4u )
      {
        v14 = 0;
      }
      v72 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v14 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v73 = W32GetUserSessionState(WPP_GLOBAL_Control, v25, v24);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v14,
          v72,
          *(void **)(v73 + 70512),
          4u,
          2u,
          0x23u,
          (GUID *)&WPP_03e5ed7ceaa633972c5818eb5aba76a5_Traceguids);
      }
      if ( *(_DWORD *)v4 )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 511);
      }
      goto LABEL_61;
    }
    LOBYTE(v25) = -1;
    v30 = (_DWORD *)HMValidateHandleNoSecure(v84, v25);
    v33 = v30;
    if ( v30 )
    {
      v34 = (unsigned int)*(unsigned __int8 *)(HMPheFromObject(v30, v31, v32) + 24) - 1;
      if ( !(_DWORD)v34 )
      {
        v36 = 2LL;
        *(_QWORD *)&v88[5] = v33;
        HIDWORD(v88[5]) = 2;
        v37 = v33;
        v38 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
           && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
           && WPP_GLOBAL_Control->Level >= 4u;
        v79 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
        if ( !v38 && WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          goto LABEL_42;
        }
        v39 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, v34, 2LL) + 70512);
        WPP_RECORDER_AND_TRACE_SF_q(
          WPP_GLOBAL_Control->Logger,
          v38,
          v79,
          v39,
          4u,
          2u,
          0x1Du,
          (GUID *)&WPP_03e5ed7ceaa633972c5818eb5aba76a5_Traceguids,
          v33);
LABEL_41:
        v36 = 2LL;
LABEL_42:
        if ( v37 )
        {
          v40 = v83;
          v41 = v83[2];
          if ( v41 )
          {
            v42 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
               && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
               && WPP_GLOBAL_Control->Level >= 4u;
            v80 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
            if ( v42 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              v43 = W32GetUserSessionState(WPP_GLOBAL_Control, v83, 2LL);
              WPP_RECORDER_AND_TRACE_SF_(
                WPP_GLOBAL_Control->Logger,
                v42,
                v80,
                *(void **)(v43 + 70512),
                4u,
                2u,
                0x21u,
                (GUID *)&WPP_03e5ed7ceaa633972c5818eb5aba76a5_Traceguids);
              v40 = v83;
            }
            *((_QWORD *)&v88[0] + 1) = v41;
            LODWORD(v88[0]) = v29 | 1;
          }
          if ( (*(_DWORD *)(*(_QWORD *)(*((_QWORD *)v37 + 2) + 456LL) + 808LL) & 0x800000) != 0 )
          {
            v44 = v88[1] & 0xFFFFFFFE;
          }
          else
          {
            v44 = v88[1] & 0xFFFFFFFE | v40[23] & 1;
          }
          v45 = *((unsigned int *)v40 + 44);
          *(_QWORD *)&v88[6] = v45;
          LODWORD(v88[1]) = v44;
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
            || WPP_GLOBAL_Control->Level < 4u )
          {
            v14 = 0;
          }
          v46 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
          if ( v14 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            v47 = W32GetUserSessionState(WPP_GLOBAL_Control, v40, v36);
            WPP_RECORDER_AND_TRACE_SF_qqd(
              WPP_GLOBAL_Control->Logger,
              v14,
              v46,
              *(void **)(v47 + 70512),
              4u,
              2u,
              0x22u,
              (GUID *)&WPP_03e5ed7ceaa633972c5818eb5aba76a5_Traceguids,
              v37,
              v45,
              -(v44 & 1));
          }
          v4 = v87;
          v48 = v88[1];
          *(_OWORD *)v87 = v88[0];
          v49 = v88[2];
          *((_OWORD *)v4 + 1) = v48;
          v50 = v88[3];
          *((_OWORD *)v4 + 2) = v49;
          v51 = v88[4];
          *((_OWORD *)v4 + 3) = v50;
          v52 = v88[5];
          *((_OWORD *)v4 + 4) = v51;
          v53 = v88[6];
          *((_OWORD *)v4 + 5) = v52;
          *((_OWORD *)v4 + 6) = v53;
        }
        else
        {
          v4 = v87;
        }
        v15 = v83;
LABEL_61:
        ObfDereferenceObject(v15);
        return *(_DWORD *)v4 != 0;
      }
      if ( (_DWORD)v34 == 22 )
      {
        HIDWORD(v88[5]) = 1;
        v37 = v33;
        *(_QWORD *)&v88[5] = v33;
        v67 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
           && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
           && WPP_GLOBAL_Control->Level >= 4u;
        v81 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
        if ( v67 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          v68 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, v34, v35) + 70512);
          WPP_RECORDER_AND_TRACE_SF_q(
            WPP_GLOBAL_Control->Logger,
            v67,
            v81,
            v68,
            4u,
            2u,
            0x1Eu,
            (GUID *)&WPP_03e5ed7ceaa633972c5818eb5aba76a5_Traceguids,
            v33);
        }
        goto LABEL_41;
      }
      v61 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
         && WPP_GLOBAL_Control->Level >= 2u;
      v62 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v61 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        HMPheFromObject(v33, v34, v35);
        v66 = W32GetUserSessionState(v64, v63, v65);
        WPP_RECORDER_AND_TRACE_SF_dq(
          WPP_GLOBAL_Control->Logger,
          v61,
          v62,
          *(void **)(v66 + 70512),
          (__int64)Object,
          (__int64)HandleInformation,
          v76,
          v77);
      }
    }
    else
    {
      v69 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
         && WPP_GLOBAL_Control->Level >= 2u;
      v70 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v69 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v71 = W32GetUserSessionState(WPP_GLOBAL_Control, v31, v32);
        WPP_RECORDER_AND_TRACE_SF_q(
          WPP_GLOBAL_Control->Logger,
          v69,
          v70,
          *(void **)(v71 + 70512),
          2u,
          2u,
          0x20u,
          (GUID *)&WPP_03e5ed7ceaa633972c5818eb5aba76a5_Traceguids,
          v15);
      }
    }
    v37 = *(_DWORD **)&v88[5];
    goto LABEL_41;
  }
  return 0;
}
