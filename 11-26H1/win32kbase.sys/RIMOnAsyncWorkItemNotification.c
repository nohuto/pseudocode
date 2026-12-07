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
  __int64 v22; // r8
  char v23; // bl
  char v24; // di
  __int64 v25; // rax
  _QWORD *v26; // rbx
  __int64 v27; // rax
  __int64 v28; // rdx
  __int64 v29; // r8
  __int64 v30; // rdx
  __int64 v31; // r8
  __int64 v32; // rax
  __int64 v33; // rcx
  __int64 v34; // rcx
  char v35; // di
  char v36; // si
  __int64 v37; // rax
  __int64 v38; // rdx
  __int64 v39; // rcx
  __int64 v40; // r8
  __int64 v41; // rdx
  __int64 v42; // r8
  char v43; // di
  char v44; // si
  __int64 v45; // rax
  __int64 v46; // rdx
  __int64 v47; // r8
  char v48; // bl
  char v49; // di
  __int64 v50; // rax
  PVOID *Object; // [rsp+20h] [rbp-88h]
  __int64 v53; // [rsp+28h] [rbp-80h]
  __int64 v54; // [rsp+30h] [rbp-78h]
  __int64 v55; // [rsp+38h] [rbp-70h]
  __int64 v56; // [rsp+40h] [rbp-68h]
  char v57; // [rsp+B0h] [rbp+8h]
  NTSTATUS v58; // [rsp+B8h] [rbp+10h]
  PVOID v59; // [rsp+C0h] [rbp+18h] BYREF

  v2 = 0LL;
  if ( (unsigned __int64)(a1 - 1) > 0xFFFFFFFFFFFFFFFDuLL )
  {
    v3 = -1073741816;
LABEL_82:
    LODWORD(v56) = 0;
    DbgkWerCaptureLiveKernelDump((__int64)L"win32kbase.sys", 400LL, (__int64)a1, (__int64)v2, 0LL, 0LL, 0LL, 0LL, v56);
    goto LABEL_83;
  }
  v59 = 0LL;
  v58 = ObReferenceObjectByHandle(a1, 3u, ExRawInputManagerObjectType, 1, &v59, 0LL);
  v3 = v58;
  if ( v58 >= 0 )
  {
    if ( *((_DWORD *)v59 + 1) == 1 )
    {
      v2 = (unsigned __int64 *)v59;
    }
    else
    {
      v3 = -1073741788;
      v58 = STATUS_OBJECT_TYPE_MISMATCH;
      ObfDereferenceObject(v59);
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
    UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, &WPP_RECORDER_INITIALIZED, v7);
    HIDWORD(v56) = HIDWORD(v2);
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
  v57 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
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
    v19 = W32GetUserSessionState(WPP_GLOBAL_Control, &WPP_RECORDER_INITIALIZED, v7);
    WPP_RECORDER_AND_TRACE_SF_qqDdS(
      WPP_GLOBAL_Control->Logger,
      v13,
      v57,
      *(void **)(v19 + 20504),
      (__int64)Object,
      v53,
      v54,
      v55,
      v18,
      v14,
      v17,
      v16,
      v15);
    v3 = v58;
  }
  if ( (unsigned int)RIMApiSetIsRemoteConnection((__int64)v12, (__int64)v9, v7) )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
      || (v23 = 1, WPP_GLOBAL_Control->Level < 3u) )
    {
      v23 = 0;
    }
    v24 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v23 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v25 = W32GetUserSessionState(WPP_GLOBAL_Control, v20, v22);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v23,
        v24,
        *(void **)(v25 + 20504),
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
        || (v43 = 1, WPP_GLOBAL_Control->Level < 3u) )
      {
        v43 = 0;
      }
      v44 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v43 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v45 = W32GetUserSessionState(WPP_GLOBAL_Control, v41, v42);
        WPP_RECORDER_AND_TRACE_SF_q(
          WPP_GLOBAL_Control->Logger,
          v43,
          v44,
          *(void **)(v45 + 20504),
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
    v26 = (_QWORD *)W32GetUserSessionState(v21, v20, v22);
    v27 = UserCritInternal::_anonymous_namespace_::EnterCritInternal(
            v26,
            1,
            0,
            (void (__fastcall *)(_QWORD, __int64))_lambda_63b61c2369133a205197eda5bd671ee7_::_lambda_invoker_cdecl_);
    v26[2] = v27;
    if ( v27 && UserCritInternal::_anonymous_namespace_::IsValidGuiContext(v27) )
    {
      DestroySharedUserCritDeferredUnlockList((__int64)(v26 + 2607), v28, v29);
      DestroyDeferredUnlockObjectAssignmentList(v26 + 2614);
      DestroyDeferredUnlockObjectAssignmentList(v26 + 2612);
    }
    RIMLockExclusive(v2 + 13);
    if ( *((_BYTE *)v2 + 80) || *((_BYTE *)v2 + 81) )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
        || (v35 = 1, WPP_GLOBAL_Control->Level < 3u) )
      {
        v35 = 0;
      }
      v36 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v35 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v37 = W32GetUserSessionState(WPP_GLOBAL_Control, v30, v31);
        WPP_RECORDER_AND_TRACE_SF_q(
          WPP_GLOBAL_Control->Logger,
          v35,
          v36,
          *(void **)(v37 + 20504),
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
            rimDoRimDevChangeAsyncWorkItem((__int64)v5, v30, v31);
          }
          break;
        case 3:
          rimDoApiSetHidRawInputWorkItem((__int64)v5);
          break;
        case 4:
          v32 = *((_QWORD *)v5 + 7);
          v33 = v32 + 552;
          if ( !v32 )
          {
            v33 = 480LL;
          }
          v34 = *(_QWORD *)v33;
          if ( *((_DWORD *)v5 + 24) )
          {
            ApiSetPostPointerDeviceInRangeMessage(v34, 480LL);
          }
          else
          {
            ApiSetPostPointerDeviceOutOfRangeMessage(v34);
          }
          break;
        case 5:
          rimDoUpdateInputGlobalsWorkItem((__int64)v5, v30, v31);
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
    UserSessionSwitchLeaveCritWithNonPaged(v39, v38, v40);
  }
  RIMFreeAsyncWorkItem((const struct RawInputManagerObject **)v5);
  ObfDereferenceObject(v2);
LABEL_83:
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
    || (v48 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v48 = 0;
  }
  v49 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v48 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v50 = W32GetUserSessionState(WPP_GLOBAL_Control, v46, v47);
    LODWORD(v56) = v3;
    WPP_RECORDER_AND_TRACE_SF_d(
      WPP_GLOBAL_Control->Logger,
      v48,
      v49,
      *(void **)(v50 + 20504),
      4u,
      1u,
      0xA0u,
      (GUID *)&WPP_76bd023edf843565ebc6bd4a1019c16b_Traceguids,
      v56);
  }
  return (unsigned int)v3;
}
