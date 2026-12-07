/*
 * XREFs of RIMQueueAndSignalAsyncWorkItem
 * Callers:
 *     RIMDeviceClassNotifyUsingAsyncInputWork
 *     RIMDeviceNotifyUsingAsyncInputWork
 *     rimQueueApiSetHidRawInputAsyncWorkItem
 *     rimQueueApiSetPostPointerDeviceRangeMessageAsyncWorkItem
 *     rimQueueHandleAnyPnpRemovePendingDevicesAsyncWorkItem
 *     rimQueueRimDevChangeAsyncWorkItem
 *     rimQueueUpdateInputGlolbalsAsyncWorkItem
 * Callees:
 *     ?QueueAsyncWorkItem@RIM@InputTraceLogging@@SAXPEBURawInputManagerObject@@PEBURIMAsyncWorkItem@@@Z
 *     RIMFreeAsyncWorkItem
 *     RIMLockExclusive
 *     RIMUnlockExclusive
 *     WPP_RECORDER_AND_TRACE_SF_d
 *     WPP_RECORDER_AND_TRACE_SF_qq
 *     WPP_RECORDER_AND_TRACE_SF_qqqDSd
 */

void __fastcall RIMQueueAndSignalAsyncWorkItem(struct RawInputManagerObject *a1, char **Buffer)
{
  WPP_TRACE_CONTROL_BLOCK *v4; // rdx
  __int64 v5; // r8
  char v6; // r15
  char *v7; // rbx
  struct RawInputManagerObject **v8; // rax
  const struct RawInputManagerObject **v9; // r14
  char v10; // r13
  __int64 v11; // rcx
  __int64 v12; // rdx
  __int64 v13; // r8
  char v14; // bl
  char v15; // si
  __int64 UserSessionState; // rax
  char v17; // r14
  char v18; // r13
  __int64 v19; // rax
  char **v20; // rax
  __int64 v21; // rax
  __int64 v22; // [rsp+28h] [rbp-80h]
  NTSTATUS v23; // [rsp+B0h] [rbp+8h]
  unsigned __int64 *v24; // [rsp+C0h] [rbp+18h]

  v24 = (unsigned __int64 *)((char *)a1 + 352);
  RIMLockExclusive((PULONG_PTR)a1 + 44);
  v6 = 1;
  if ( *((_BYTE *)a1 + 10) )
  {
    v9 = (const struct RawInputManagerObject **)Buffer;
  }
  else
  {
    v7 = (char *)a1 + 376;
    v8 = (struct RawInputManagerObject **)*((_QWORD *)a1 + 48);
    if ( *v8 != (struct RawInputManagerObject *)((char *)a1 + 376) )
    {
      goto LABEL_3;
    }
    *Buffer = v7;
    Buffer[1] = (char *)v8;
    *v8 = (struct RawInputManagerObject *)Buffer;
    *((_QWORD *)a1 + 48) = Buffer;
    v23 = ZwReleaseSemaphore(*((HANDLE *)a1 + 46), 1, 0LL);
    if ( v23 >= 0 )
    {
      InputTraceLogging::RIM::QueueAsyncWorkItem(a1, (const struct RIMAsyncWorkItem *)Buffer);
      v14 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
         && WPP_GLOBAL_Control->Level >= 4u;
      v15 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v14 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v12, v13);
        WPP_RECORDER_AND_TRACE_SF_qq(
          WPP_GLOBAL_Control->Logger,
          v14,
          v15,
          *(void **)(UserSessionState + 20504),
          4u,
          1u,
          0xBu,
          (GUID *)&WPP_c0340dd3147d303657ef2ca4cfed9609_Traceguids,
          a1,
          Buffer);
      }
      v9 = 0LL;
      goto LABEL_18;
    }
    v4 = WPP_GLOBAL_Control;
    v17 = 0;
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control )
    {
      v11 = WPP_GLOBAL_Control->Flags[0];
      if ( (v11 & 1) != 0 && WPP_GLOBAL_Control->Level >= 2u )
      {
        v17 = 1;
      }
    }
    v18 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v17 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v19 = W32GetUserSessionState(v11, WPP_GLOBAL_Control, v5);
      WPP_RECORDER_AND_TRACE_SF_d(
        WPP_GLOBAL_Control->Logger,
        v17,
        v18,
        *(void **)(v19 + 20504),
        2u,
        1u,
        0xAu,
        (GUID *)&WPP_c0340dd3147d303657ef2ca4cfed9609_Traceguids,
        v23);
    }
    v9 = (const struct RawInputManagerObject **)*((_QWORD *)a1 + 48);
    if ( *v9 != (const struct RawInputManagerObject *)v7 || (v20 = (char **)v9[1], *v20 != (char *)v9) )
    {
LABEL_3:
      __fastfail(3u);
    }
    *((_QWORD *)a1 + 48) = v20;
    *v20 = v7;
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
    || WPP_GLOBAL_Control->Level < 2u )
  {
    v6 = 0;
  }
  v10 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v6 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v21 = W32GetUserSessionState(WPP_GLOBAL_Control, v4, v5);
    WPP_RECORDER_AND_TRACE_SF_qqqDSd(
      WPP_GLOBAL_Control->Logger,
      v6,
      v10,
      *(void **)(v21 + 20504),
      2u,
      v22,
      0xCu,
      (GUID *)&WPP_c0340dd3147d303657ef2ca4cfed9609_Traceguids);
  }
LABEL_18:
  RIMUnlockExclusive(v24);
  if ( v9 )
  {
    RIMFreeAsyncWorkItem(v9);
  }
}
