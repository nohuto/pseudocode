/*
 * XREFs of RIMReadInput
 * Callers:
 *     ?Read@CBaseInput@@QEAAJXZ
 *     NtRIMReadInput
 * Callees:
 *     ?ReadInput@RIM@InputTraceLogging@@SAXPEBURawInputManagerObject@@@Z
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     rimCompleteReads
 *     rimHandleAnyPnpRemovePendingDevices
 *     rimIssueReads
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_d
 *     WPP_RECORDER_AND_TRACE_SF_q
 *     WPP_RECORDER_AND_TRACE_SF_qqqq
 */

__int64 __fastcall RIMReadInput(
        char *Handle,
        __int64 a2,
        __int64 a3,
        void *a4,
        int a5,
        __int64 a6,
        __int64 a7,
        __int64 a8)
{
  PVOID v9; // rbx
  int v10; // r12d
  char v12; // si
  char v13; // bp
  __int64 UserSessionState; // rax
  int v15; // ebp
  __int64 v16; // rdx
  __int64 v17; // r8
  NTSTATUS v18; // eax
  __int64 v19; // rdx
  __int64 v20; // r8
  PVOID v21; // rdi
  __int64 v22; // rdx
  __int64 v23; // r8
  char v24; // bp
  char v25; // r12
  __int64 v26; // rax
  __int64 v27; // rdx
  __int64 v28; // r8
  char v29; // bl
  char v30; // di
  __int64 v31; // rax
  char v33; // di
  char v34; // si
  __int64 v35; // rax
  char v36; // r12
  char v37; // r13
  void *v38; // r9
  char v39; // r12
  char v40; // r13
  void *v41; // r9
  char v42; // di
  char v43; // si
  __int64 v44; // rax
  POBJECT_HANDLE_INFORMATION HandleInformation; // [rsp+28h] [rbp-90h]
  __int64 v46; // [rsp+40h] [rbp-78h]
  HANDLE v47; // [rsp+60h] [rbp-58h] BYREF
  PVOID Object; // [rsp+68h] [rbp-50h] BYREF
  PVOID v49; // [rsp+70h] [rbp-48h] BYREF

  v9 = 0LL;
  v10 = a3;
  v12 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
     && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
     && WPP_GLOBAL_Control->Level >= 4u;
  v13 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v12 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, a2, a3);
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v12,
      v13,
      *(void **)(UserSessionState + 20504),
      4u,
      1u,
      0x4Au,
      (GUID *)&WPP_76bd023edf843565ebc6bd4a1019c16b_Traceguids);
  }
  if ( (unsigned __int64)(Handle - 1) > 0xFFFFFFFFFFFFFFFDuLL )
  {
    v15 = -1073741816;
  }
  else
  {
    Object = 0LL;
    v15 = ObReferenceObjectByHandle(Handle, 3u, ExRawInputManagerObjectType, 1, &Object, 0LL);
    if ( v15 >= 0 )
    {
      if ( *((_DWORD *)Object + 1) == 1 )
      {
        v9 = Object;
      }
      else
      {
        v15 = -1073741788;
        ObfDereferenceObject(Object);
      }
    }
    if ( v15 >= 0 )
    {
      InputTraceLogging::RIM::ReadInput((const struct RawInputManagerObject *)v9);
      KeEnterCriticalRegion();
      ExAcquirePushLockExclusiveEx((PULONG_PTR)v9 + 13, 0);
      *((_QWORD *)v9 + 14) = KeGetCurrentThread();
      if ( *((_BYTE *)v9 + 81) || *((_BYTE *)v9 + 82) )
      {
        v15 = -1073741637;
        v42 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
           && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
           && WPP_GLOBAL_Control->Level >= 3u;
        v43 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
        if ( v42 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          v44 = W32GetUserSessionState(WPP_GLOBAL_Control, v16, v17);
          WPP_RECORDER_AND_TRACE_SF_(
            WPP_GLOBAL_Control->Logger,
            v42,
            v43,
            *(void **)(v44 + 20504),
            3u,
            1u,
            0x4Fu,
            (GUID *)&WPP_76bd023edf843565ebc6bd4a1019c16b_Traceguids);
        }
      }
      else
      {
        rimHandleAnyPnpRemovePendingDevices((struct RawInputManagerObject *)v9);
        v47 = 0LL;
        v49 = 0LL;
        v18 = ObReferenceObjectByHandle(a4, 0x100000u, (POBJECT_TYPE)ExEventObjectType, 1, &v49, 0LL);
        v21 = v49;
        v15 = v18;
        if ( v18 >= 0 )
        {
          v15 = ObOpenObjectByPointer(v49, 0x200u, 0LL, 0x1F0003u, (POBJECT_TYPE)ExEventObjectType, 0, &v47);
          if ( v15 < 0 )
          {
            MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 942);
          }
          ObfDereferenceObject(v21);
        }
        if ( v15 < 0 )
        {
          v33 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
             && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
             && WPP_GLOBAL_Control->Level >= 3u;
          v34 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
          if ( v33 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            v35 = W32GetUserSessionState(WPP_GLOBAL_Control, v19, v20);
            WPP_RECORDER_AND_TRACE_SF_q(
              WPP_GLOBAL_Control->Logger,
              v33,
              v34,
              *(void **)(v35 + 20504),
              3u,
              1u,
              0x4Eu,
              (GUID *)&WPP_76bd023edf843565ebc6bd4a1019c16b_Traceguids,
              a4);
          }
        }
        else
        {
          KeEnterCriticalRegion();
          ExAcquirePushLockExclusiveEx((PULONG_PTR)v9 + 95, 0);
          *((_QWORD *)v9 + 96) = KeGetCurrentThread();
          if ( *((_QWORD *)v9 + 104) )
          {
            rimIssueReads((__int64)v9);
          }
          if ( *((_BYTE *)v9 + 776) )
          {
            if ( *((_QWORD *)v9 + 104) )
            {
              v39 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                 && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
                 && WPP_GLOBAL_Control->Level >= 3u;
              v40 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
              if ( v39 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              {
                v41 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, v22, v23) + 20504);
                HIDWORD(v46) = HIDWORD(v9);
                WPP_RECORDER_AND_TRACE_SF_qqqq(
                  WPP_GLOBAL_Control->Logger,
                  v39,
                  v40,
                  v41,
                  3u,
                  (__int64)HandleInformation,
                  0x4Du,
                  (GUID *)&WPP_76bd023edf843565ebc6bd4a1019c16b_Traceguids);
              }
            }
            else
            {
              v15 = -1073740682;
              v36 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                 && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
                 && WPP_GLOBAL_Control->Level >= 3u;
              v37 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
              if ( v36 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              {
                v38 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, v22, v23) + 20504);
                HIDWORD(v46) = HIDWORD(v9);
                WPP_RECORDER_AND_TRACE_SF_qqqq(
                  WPP_GLOBAL_Control->Logger,
                  v36,
                  v37,
                  v38,
                  3u,
                  (__int64)HandleInformation,
                  0x4Cu,
                  (GUID *)&WPP_76bd023edf843565ebc6bd4a1019c16b_Traceguids);
              }
            }
            ZwClose(v47);
          }
          else
          {
            *((_QWORD *)v9 + 105) = v47;
            *((_QWORD *)v9 + 108) = a6;
            *((_QWORD *)v9 + 107) = a7;
            *((_QWORD *)v9 + 109) = a8;
            *((_QWORD *)v9 + 110) = a2;
            *((_DWORD *)v9 + 212) = a5;
            *((_BYTE *)v9 + 776) = 1;
            *((_DWORD *)v9 + 222) = v10;
            v24 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
               && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
               && WPP_GLOBAL_Control->Level >= 4u;
            v25 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
            if ( v24 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              v26 = W32GetUserSessionState(WPP_GLOBAL_Control, v22, v23);
              HIDWORD(v46) = HIDWORD(v9);
              WPP_RECORDER_AND_TRACE_SF_qqqq(
                WPP_GLOBAL_Control->Logger,
                v24,
                v25,
                *(void **)(v26 + 20504),
                4u,
                (__int64)HandleInformation,
                0x4Bu,
                (GUID *)&WPP_76bd023edf843565ebc6bd4a1019c16b_Traceguids);
            }
            rimIssueReads((__int64)v9);
            v15 = rimCompleteReads((struct RawInputManagerObject *)v9, v27, v28);
          }
          *((_QWORD *)v9 + 96) = 0LL;
          ExReleasePushLockExclusiveEx((PULONG_PTR)v9 + 95, 0);
          KeLeaveCriticalRegion();
        }
      }
      *((_QWORD *)v9 + 14) = 0LL;
      ExReleasePushLockExclusiveEx((PULONG_PTR)v9 + 13, 0);
      KeLeaveCriticalRegion();
      ObfDereferenceObject(v9);
    }
  }
  v29 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
     && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
     && WPP_GLOBAL_Control->Level >= 4u;
  v30 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v29 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v31 = W32GetUserSessionState(WPP_GLOBAL_Control, a2, a3);
    LODWORD(v46) = v15;
    WPP_RECORDER_AND_TRACE_SF_d(
      WPP_GLOBAL_Control->Logger,
      v29,
      v30,
      *(void **)(v31 + 20504),
      4u,
      1u,
      0x50u,
      (GUID *)&WPP_76bd023edf843565ebc6bd4a1019c16b_Traceguids,
      v46);
  }
  return (unsigned int)v15;
}
