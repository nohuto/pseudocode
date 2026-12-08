/*
 * XREFs of RIMOnAsyncWorkItemNotification
 * Callers:
 *     ?OnAsyncWorkItemNotification@CBaseInput@@AEAAJXZ
 *     NtRIMOnAsyncPnpWorkNotification
 * Callees:
 *     ?DequeueAsyncWorkItem@RIM@InputTraceLogging@@SAXPEBURawInputManagerObject@@PEBURIMAsyncWorkItem@@@Z
 *     ApiSetPostPointerDeviceInRangeMessage
 *     ApiSetPostPointerDeviceOutOfRangeMessage
 *     DestroyDeferredUnlockObjectAssignmentList
 *     DestroySharedUserCritDeferredUnlockList
 *     RIMApiSetIsRemoteConnection
 *     RIMDeviceClassNotifyAsyncWorkItem
 *     RIMDeviceNotifyAsyncWorkItem
 *     rimDoApiSetHidRawInputWorkItem
 *     rimDoHandleAnyPnpRemovePendingDevicesWorkItem
 *     rimDoRimDevChangeAsyncWorkItem
 *     rimDoSetInputModeWorkItem
 *     rimDoUpdateInputGlobalsWorkItem
 *     RIMFreeAsyncWorkItem
 *     RIMLockExclusive
 *     RIMUnlockExclusive
 *     UserCritInternal::_anonymous_namespace_::EnterCritInternal
 *     UserCritInternal::_anonymous_namespace_::IsValidGuiContext
 *     UserSessionSwitchLeaveCritWithNonPaged
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_d
 *     WPP_RECORDER_AND_TRACE_SF_q
 *     WPP_RECORDER_AND_TRACE_SF_qq
 *     WPP_RECORDER_AND_TRACE_SF_qqDdS
 */

__int64 __fastcall RIMOnAsyncWorkItemNotification(char *a1)
{
  unsigned __int64 *v2; // rbp
  int v3; // r12d
  _QWORD *v4; // rax
  const struct RIMAsyncWorkItem *v5; // r14
  __int64 v6; // rcx
  __int64 v7; // r8
  char v8; // bl
  _UNKNOWN **v9; // rdx
  char v10; // di
  __int64 UserSessionState; // rax
  WPP_TRACE_CONTROL_BLOCK *v12; // rcx
  char v13; // r15
  __int64 v14; // r13
  const wchar_t *v15; // r12
  int v16; // ebx
  int v17; // edi
  __int64 v18; // rsi
  __int64 v19; // rax
  __int64 v20; // rdx
  __int64 v21; // rcx
  char v22; // bl
  char v23; // di
  __int64 v24; // rax
  _QWORD *v25; // rbx
  __int64 v26; // rax
  __int64 v27; // rdx
  __int64 v28; // r8
  __int64 v29; // rdx
  __int64 v30; // r8
  __int64 v31; // rax
  __int64 v32; // rcx
  __int64 v33; // rcx
  char v34; // di
  char v35; // si
  __int64 v36; // rax
  __int64 v37; // rdx
  __int64 v38; // rcx
  __int64 v39; // r8
  __int64 v40; // rdx
  char v41; // di
  char v42; // si
  __int64 v43; // rax
  __int64 v44; // rdx
  char v45; // bl
  char v46; // di
  __int64 v47; // rax
  PVOID *Object; // [rsp+20h] [rbp-88h]
  __int64 v50; // [rsp+28h] [rbp-80h]
  __int64 v51; // [rsp+30h] [rbp-78h]
  __int64 v52; // [rsp+38h] [rbp-70h]
  __int64 v53; // [rsp+40h] [rbp-68h]
  char v54; // [rsp+B0h] [rbp+8h]
  NTSTATUS v55; // [rsp+B8h] [rbp+10h]
  PVOID v56; // [rsp+C0h] [rbp+18h] BYREF

  v2 = 0LL;
  if ( (unsigned __int64)(a1 - 1) > 0xFFFFFFFFFFFFFFFDuLL )
  {
    v3 = -1073741816;
LABEL_82:
    LODWORD(v53) = 0;
    DbgkWerCaptureLiveKernelDump((__int64)L"win32kbase.sys", 400LL, (__int64)a1, (__int64)v2, 0LL, 0LL, 0LL, 0LL, v53);
    goto LABEL_83;
  }
  v56 = 0LL;
  v55 = ObReferenceObjectByHandle(a1, 3u, ExRawInputManagerObjectType, 1, &v56, 0LL);
  v3 = v55;
  if ( v55 >= 0 )
  {
    if ( *((_DWORD *)v56 + 1) == 1 )
    {
      v2 = (unsigned __int64 *)v56;
    }
    else
    {
      v3 = -1073741788;
      v55 = STATUS_OBJECT_TYPE_MISMATCH;
      ObfDereferenceObject(v56);
    }
  }
  if ( v3 < 0 )
  {
    goto LABEL_82;
  }
  RIMLockExclusive(v2 + 44);
  v4 = v2 + 47;
  v5 = (const struct RIMAsyncWorkItem *)v2[47];
  if ( *((unsigned __int64 **)v5 + 1) != v2 + 47
    || (v6 = *(_QWORD *)v5, *(const struct RIMAsyncWorkItem **)(*(_QWORD *)v5 + 8LL) != v5) )
  {
    __fastfail(3u);
  }
  *v4 = v6;
  *(_QWORD *)(v6 + 8) = v4;
  RIMUnlockExclusive(v2 + 44);
  InputTraceLogging::RIM::DequeueAsyncWorkItem((const struct RawInputManagerObject *)v2, v5);
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
    || (v8 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v8 = 0;
  }
  v9 = &WPP_RECORDER_INITIALIZED;
  v10 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v8 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, &WPP_RECORDER_INITIALIZED);
    HIDWORD(v53) = HIDWORD(v2);
    WPP_RECORDER_AND_TRACE_SF_qq(
      WPP_GLOBAL_Control->Logger,
      v8,
      v10,
      *(void **)(UserSessionState + 20504),
      4u,
      1u,
      0x9Bu,
      (GUID *)&WPP_76bd023edf843565ebc6bd4a1019c16b_Traceguids);
    v9 = &WPP_RECORDER_INITIALIZED;
  }
  v12 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
    || (v13 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v13 = 0;
  }
  v54 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v13 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v14 = *((_QWORD *)v5 + 7);
    if ( v14 )
    {
      v15 = *(const wchar_t **)(v14 + 272);
    }
    else
    {
      v15 = (const wchar_t *)*((_QWORD *)v5 + 6);
    }
    v16 = *((_DWORD *)v5 + 4);
    v17 = *((_DWORD *)v5 + 8);
    v18 = *((_QWORD *)v5 + 3);
    v19 = W32GetUserSessionState(WPP_GLOBAL_Control, &WPP_RECORDER_INITIALIZED);
    WPP_RECORDER_AND_TRACE_SF_qqDdS(
      WPP_GLOBAL_Control->Logger,
      v13,
      v54,
      *(void **)(v19 + 20504),
      (__int64)Object,
      v50,
      v51,
      v52,
      v18,
      v14,
      v17,
      v16,
      v15);
    v3 = v55;
  }
  if ( (unsigned int)RIMApiSetIsRemoteConnection((__int64)v12, (__int64)v9, v7) )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
      || (v22 = 1, WPP_GLOBAL_Control->Level < 3u) )
    {
      v22 = 0;
    }
    v23 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v22 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v24 = W32GetUserSessionState(WPP_GLOBAL_Control, v20);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v22,
        v23,
        *(void **)(v24 + 20504),
        3u,
        1u,
        0x9Du,
        (GUID *)&WPP_76bd023edf843565ebc6bd4a1019c16b_Traceguids);
    }
    v3 = 0;
  }
  else if ( *((_DWORD *)v5 + 4) < 2u )
  {
    RIMLockExclusive(v2 + 13);
    if ( *((_BYTE *)v2 + 80) || *((_BYTE *)v2 + 81) )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
        || (v41 = 1, WPP_GLOBAL_Control->Level < 3u) )
      {
        v41 = 0;
      }
      v42 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v41 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v43 = W32GetUserSessionState(WPP_GLOBAL_Control, v40);
        WPP_RECORDER_AND_TRACE_SF_q(
          WPP_GLOBAL_Control->Logger,
          v41,
          v42,
          *(void **)(v43 + 20504),
          3u,
          1u,
          0x9Eu,
          (GUID *)&WPP_76bd023edf843565ebc6bd4a1019c16b_Traceguids,
          v2);
      }
    }
    else if ( *((_DWORD *)v5 + 4) )
    {
      RIMDeviceNotifyAsyncWorkItem(v5);
    }
    else
    {
      RIMDeviceClassNotifyAsyncWorkItem((__int64)v5);
    }
    RIMUnlockExclusive(v2 + 13);
  }
  else
  {
    v25 = (_QWORD *)W32GetUserSessionState(v21, v20);
    v26 = UserCritInternal::_anonymous_namespace_::EnterCritInternal(
            v25,
            1,
            0,
            (void (__fastcall *)(_QWORD, __int64))_lambda_63b61c2369133a205197eda5bd671ee7_::_lambda_invoker_cdecl_);
    v25[2] = v26;
    if ( v26 && UserCritInternal::_anonymous_namespace_::IsValidGuiContext(v26) )
    {
      DestroySharedUserCritDeferredUnlockList((__int64)(v25 + 2607), v27, v28);
      DestroyDeferredUnlockObjectAssignmentList(v25 + 2614);
      DestroyDeferredUnlockObjectAssignmentList(v25 + 2612);
    }
    RIMLockExclusive(v2 + 13);
    if ( *((_BYTE *)v2 + 80) || *((_BYTE *)v2 + 81) )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
        || (v34 = 1, WPP_GLOBAL_Control->Level < 3u) )
      {
        v34 = 0;
      }
      v35 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v34 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v36 = W32GetUserSessionState(WPP_GLOBAL_Control, v29);
        WPP_RECORDER_AND_TRACE_SF_q(
          WPP_GLOBAL_Control->Logger,
          v34,
          v35,
          *(void **)(v36 + 20504),
          3u,
          1u,
          0x9Fu,
          (GUID *)&WPP_76bd023edf843565ebc6bd4a1019c16b_Traceguids,
          v2);
      }
    }
    else
    {
      switch ( *((_DWORD *)v5 + 4) )
      {
        case 2:
          if ( !*((_DWORD *)v5 + 28) )
          {
            rimDoRimDevChangeAsyncWorkItem((__int64)v5, v29, v30);
          }
          break;
        case 3:
          rimDoApiSetHidRawInputWorkItem((__int64)v5);
          break;
        case 4:
          v31 = *((_QWORD *)v5 + 7);
          v32 = v31 + 552;
          if ( !v31 )
          {
            v32 = 480LL;
          }
          v33 = *(_QWORD *)v32;
          if ( *((_DWORD *)v5 + 24) )
          {
            ApiSetPostPointerDeviceInRangeMessage(v33);
          }
          else
          {
            ApiSetPostPointerDeviceOutOfRangeMessage(v33);
          }
          break;
        case 5:
          rimDoUpdateInputGlobalsWorkItem((__int64)v5, v29, v30);
          break;
        case 6:
          rimDoHandleAnyPnpRemovePendingDevicesWorkItem((__int64)v5);
          break;
        case 7:
          rimDoSetInputModeWorkItem((__int64)v5);
          break;
      }
    }
    RIMUnlockExclusive(v2 + 13);
    UserSessionSwitchLeaveCritWithNonPaged(v38, v37, v39);
  }
  RIMFreeAsyncWorkItem((const struct RawInputManagerObject **)v5);
  ObfDereferenceObject(v2);
LABEL_83:
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
    || (v45 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v45 = 0;
  }
  v46 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v45 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v47 = W32GetUserSessionState(WPP_GLOBAL_Control, v44);
    LODWORD(v53) = v3;
    WPP_RECORDER_AND_TRACE_SF_d(
      WPP_GLOBAL_Control->Logger,
      v45,
      v46,
      *(void **)(v47 + 20504),
      4u,
      1u,
      0xA0u,
      (GUID *)&WPP_76bd023edf843565ebc6bd4a1019c16b_Traceguids,
      v53);
  }
  return (unsigned int)v3;
}
