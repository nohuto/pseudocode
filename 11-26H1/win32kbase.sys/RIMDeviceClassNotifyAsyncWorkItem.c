/*
 * XREFs of RIMDeviceClassNotifyAsyncWorkItem
 * Callers:
 *     RIMOnAsyncWorkItemNotification
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@G@@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U3@U3@U3@U3@U3@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@55555@Z
 *     ?RimDeviceClassNotification@RIM@InputTraceLogging@@SAXAEBU_GUID@@PEBU_UNICODE_STRING@@@Z
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     RIMCreateDev
 *     RimDeviceTypeToRimInputType
 *     RIMDoOnPnpNotification
 *     RIMFreeDev
 *     RIMIsParentCommon
 *     RIMIsTouchPointerDevice
 *     RIMLockExclusive
 *     rimQueueRimDevChangeAsyncWorkItem
 *     RIMUnlockExclusive
 *     WPP_RECORDER_AND_TRACE_SF_d
 *     WPP_RECORDER_AND_TRACE_SF_q
 *     WPP_RECORDER_AND_TRACE_SF_S
 *     WPP_RECORDER_AND_TRACE_SF_Sdq
 */

__int64 __fastcall RIMDeviceClassNotifyAsyncWorkItem(__int64 a1)
{
  __int64 v1; // r13
  __int64 v2; // r8
  __int64 v3; // r15
  __int64 v5; // r9
  _QWORD *v6; // rdx
  __int64 v7; // rcx
  unsigned int v8; // r12d
  char v9; // di
  char v10; // si
  const UNICODE_STRING *v11; // rsi
  __int64 v12; // rdx
  __int64 v13; // rax
  __int64 v14; // r8
  struct RIMDEV *v15; // rdi
  struct RIMDEV *v16; // rax
  const UNICODE_STRING *v17; // rdx
  struct RIMDEV *i; // rcx
  int v19; // eax
  BOOLEAN v20; // al
  int v21; // eax
  char v22; // bl
  char v23; // di
  __int64 v25; // rax
  const wchar_t *v26; // rbx
  __int64 UserSessionState; // rax
  __int64 v28; // rdx
  __int64 v29; // r8
  struct RIMDEV *v30; // rbx
  char v31; // di
  int v32; // r14d
  char v33; // r12
  char v34; // r13
  bool v35; // cf
  __int64 v36; // rcx
  __int64 v37; // r9
  char v38; // si
  char v39; // r12
  __int64 v40; // rsi
  __int64 j; // rbx
  __int64 v42; // rcx
  int v43; // eax
  char v44; // di
  char v45; // si
  char v46; // si
  const wchar_t *v47; // rsi
  __int64 v48; // rax
  const wchar_t *v49; // rbx
  __int64 v50; // rax
  const wchar_t *v51; // rbx
  __int64 v52; // rax
  __int64 v53; // rax
  __int64 v54; // [rsp+20h] [rbp-49h]
  __int64 v55; // [rsp+28h] [rbp-41h]
  __int64 v56; // [rsp+30h] [rbp-39h]
  __int64 v57; // [rsp+38h] [rbp-31h]
  __int64 v58; // [rsp+40h] [rbp-29h]
  int v59; // [rsp+60h] [rbp-9h] BYREF
  int v60; // [rsp+64h] [rbp-5h] BYREF
  struct RIMDEV *v61; // [rsp+68h] [rbp-1h] BYREF
  __int64 v62; // [rsp+70h] [rbp+7h] BYREF
  const WCHAR *v63; // [rsp+78h] [rbp+Fh] BYREF
  int v64; // [rsp+D0h] [rbp+67h] BYREF
  const UNICODE_STRING *v65; // [rsp+D8h] [rbp+6Fh] BYREF
  int v66; // [rsp+E0h] [rbp+77h] BYREF
  int v67; // [rsp+E8h] [rbp+7Fh] BYREF

  v1 = *(unsigned int *)(a1 + 32);
  v2 = 0LL;
  v3 = *(_QWORD *)(a1 + 24);
  v5 = 2LL;
  if ( (unsigned int)v1 > 2 )
  {
    v64 = 0x20000;
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 323);
    v2 = 0LL;
  }
  v6 = *(_QWORD **)(32 * (v1 + 4) + v3);
  v7 = *(_QWORD *)(a1 + 64) - *v6;
  if ( !v7 )
  {
    v7 = *(_QWORD *)(a1 + 72) - v6[1];
  }
  if ( v7 )
  {
    v64 = 0x20000;
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 325);
    v2 = 0LL;
  }
  v8 = -1073741823;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
    || (v9 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v9 = 0;
  }
  v10 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v9 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v26 = *(const wchar_t **)(a1 + 48);
    UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v6, 0LL);
    WPP_RECORDER_AND_TRACE_SF_S(
      WPP_GLOBAL_Control->Logger,
      v9,
      v10,
      *(void **)(UserSessionState + 20504),
      4u,
      1u,
      0x10u,
      (GUID *)&WPP_c0340dd3147d303657ef2ca4cfed9609_Traceguids,
      v26);
  }
  v11 = (const UNICODE_STRING *)(a1 + 40);
  v65 = (const UNICODE_STRING *)(a1 + 40);
  InputTraceLogging::RIM::RimDeviceClassNotification(
    (const struct _GUID *)(a1 + 80),
    (const struct _UNICODE_STRING *)(a1 + 40),
    v2,
    v5);
  v13 = *(_QWORD *)(a1 + 80) - *(_QWORD *)&GUID_DEVICE_INTERFACE_ARRIVAL.Data1;
  if ( !v13 )
  {
    v13 = *(_QWORD *)(a1 + 88) - *(_QWORD *)GUID_DEVICE_INTERFACE_ARRIVAL.Data4;
  }
  v14 = 0LL;
  if ( !v13 )
  {
    v15 = *(struct RIMDEV **)(v3 + 424);
    v61 = v15;
    v16 = v15;
    v17 = (const UNICODE_STRING *)v15;
    for ( i = v15; ; i = v16 )
    {
      if ( !v16 )
      {
        goto LABEL_21;
      }
      v19 = *((_DWORD *)i + 42);
      if ( (v19 & 0x20) == 0 && (v19 & 0x2000) == 0 )
      {
        v20 = RtlEqualUnicodeString((PCUNICODE_STRING)(a1 + 40), v17 + 12, 0);
        v15 = v61;
        v14 = 0LL;
        if ( v20 )
        {
          break;
        }
      }
      v16 = (struct RIMDEV *)*((_QWORD *)v15 + 5);
      v15 = v16;
      v61 = v16;
      v17 = (const UNICODE_STRING *)v16;
    }
    if ( (*((_DWORD *)v61 + 46) & 0x20) == 0 )
    {
LABEL_21:
      if ( v15 )
      {
        RIMLockExclusive((PULONG_PTR)(v3 + 760));
        v30 = v61;
        if ( (*((_DWORD *)v61 + 42) & 0x400) != 0 )
        {
          v31 = 0;
        }
        else
        {
          v64 = 0x20000;
          v31 = 0;
          MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 448);
          v30 = v61;
        }
        v32 = 0;
        if ( (*((_DWORD *)v30 + 46) & 1) != 0 )
        {
          if ( *((_QWORD *)v30 + 26) )
          {
            v64 = 0x20000;
            MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 464);
            v30 = v61;
          }
          if ( *((_QWORD *)v30 + 27) )
          {
            v64 = 0x20000;
            MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 465);
            v30 = v61;
          }
          if ( (*((_DWORD *)v30 + 42) & 0x80u) != 0 )
          {
            v64 = 0x20000;
            MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 466);
            v30 = v61;
          }
          if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
            && WPP_GLOBAL_Control->Level >= 4u )
          {
            v31 = 1;
          }
          v46 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
          if ( v31 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            v53 = W32GetUserSessionState(WPP_GLOBAL_Control, v28, v29);
            WPP_RECORDER_AND_TRACE_SF_q(
              WPP_GLOBAL_Control->Logger,
              v31,
              v46,
              *(void **)(v53 + 20504),
              4u,
              1u,
              0x14u,
              (GUID *)&WPP_c0340dd3147d303657ef2ca4cfed9609_Traceguids,
              v30);
          }
          v11 = v65;
        }
        else
        {
          if ( *((_QWORD *)v30 + 22) )
          {
            v64 = 0x20000;
            MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 458);
          }
          v32 = 1;
        }
        RIMUnlockExclusive((unsigned __int64 *)(v3 + 760));
        if ( v32 )
        {
          rimQueueRimDevChangeAsyncWorkItem((struct RawInputManagerObject *)v3, (__int64)v61, 3);
          RIMFreeDev((struct RawInputManagerObject *)v3, v61);
        }
        v61 = 0LL;
      }
      v21 = RIMCreateDev((struct RawInputManagerObject *)v3, (unsigned int)v1, v11, 0LL, 0, 0LL, &v61);
      v14 = 0LL;
      v8 = v21;
      if ( v21 >= 0 )
      {
        *((_DWORD *)v61 + 42) |= 1u;
        v8 = RIMDoOnPnpNotification((struct RawInputManagerObject *)v3, v61);
        v14 = 0LL;
      }
      goto LABEL_24;
    }
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
      || (v33 = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      v33 = 0;
    }
    v34 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v33 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v47 = *(const wchar_t **)(a1 + 48);
      v48 = W32GetUserSessionState(WPP_GLOBAL_Control, v12, 0LL);
      WPP_RECORDER_AND_TRACE_SF_Sdq(
        WPP_GLOBAL_Control->Logger,
        v33,
        v34,
        *(void **)(v48 + 20504),
        v54,
        v55,
        v56,
        v57,
        v47);
      v15 = v61;
      v14 = 0LL;
    }
    if ( !*((_QWORD *)v15 + 29) && (unsigned int)dword_1402AC000 > 5 )
    {
      v12 = 0x400000000000LL;
      if ( (qword_1402AC010 & 0x400000000000LL) != 0 && (qword_1402AC018 & 0x400000000000LL) == qword_1402AC018 )
      {
        v64 = -__CFSHR__(*((_DWORD *)v15 + 42), 26);
        LODWORD(v65) = -__CFSHR__(*((_DWORD *)v15 + 42), 24);
        v66 = -__CFSHR__(*((_DWORD *)v15 + 42), 21);
        v67 = -__CFSHR__(*((_DWORD *)v15 + 42), 11);
        v35 = __CFSHR__(*((_DWORD *)v15 + 42), 8);
        v60 = 0;
        v59 = -v35;
        v62 = (unsigned int)RimDeviceTypeToRimInputType((__int64)v15, *((_DWORD *)v15 + 12));
        v63 = (const WCHAR *)*((_QWORD *)v15 + 25);
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
          v36,
          byte_1402885E5,
          v62,
          v37,
          &v63,
          (__int64)&v62,
          (__int64)&v60,
          (__int64)&v59,
          (__int64)&v67,
          (__int64)&v66,
          (__int64)&v65,
          (__int64)&v64);
        v15 = v61;
        v14 = 0LL;
      }
    }
    if ( *((_DWORD *)v15 + 12) == 3 )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
        || (v38 = 1, WPP_GLOBAL_Control->Level < 4u) )
      {
        v38 = 0;
      }
      v39 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v38 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v49 = *(const wchar_t **)(a1 + 48);
        v50 = W32GetUserSessionState(WPP_GLOBAL_Control, v12, 0LL);
        WPP_RECORDER_AND_TRACE_SF_S(
          WPP_GLOBAL_Control->Logger,
          v38,
          v39,
          *(void **)(v50 + 20504),
          4u,
          1u,
          0x12u,
          (GUID *)&WPP_c0340dd3147d303657ef2ca4cfed9609_Traceguids,
          v49);
        v15 = v61;
        v14 = 0LL;
      }
      v40 = *((_QWORD *)v15 + 58);
      for ( j = *(_QWORD *)(v3 + 424); ; j = *(_QWORD *)(j + 40) )
      {
        if ( !j )
        {
          goto LABEL_74;
        }
        if ( (*(_DWORD *)(j + 168) & 0x400) == 0 && (*(_DWORD *)(j + 184) & 0x80u) != 0 )
        {
          v42 = *(_QWORD *)(j + 480);
          if ( *(_DWORD *)(v42 + 24) == 7 || (unsigned int)RIMIsTouchPointerDevice(v42, v12, v14) )
          {
            v43 = RIMIsParentCommon(
                    (__int64)v15,
                    j,
                    v40,
                    *(_WORD *)(*(_QWORD *)(j + 464) + 110LL),
                    *(_WORD *)(*(_QWORD *)(j + 464) + 112LL));
            v14 = 0LL;
            if ( v43 )
            {
              break;
            }
          }
        }
      }
      if ( (*(_DWORD *)(*(_QWORD *)(j + 480) + 368LL) & 0x1000) == 0 )
      {
        goto LABEL_74;
      }
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
        || (v44 = 1, WPP_GLOBAL_Control->Level < 4u) )
      {
        v44 = 0;
      }
      v45 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( !v44 && WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
LABEL_74:
        v8 = -1073741823;
        goto LABEL_24;
      }
      v51 = *(const wchar_t **)(a1 + 48);
      v52 = W32GetUserSessionState(WPP_GLOBAL_Control, v12, 0LL);
      WPP_RECORDER_AND_TRACE_SF_S(
        WPP_GLOBAL_Control->Logger,
        v44,
        v45,
        *(void **)(v52 + 20504),
        4u,
        1u,
        0x13u,
        (GUID *)&WPP_c0340dd3147d303657ef2ca4cfed9609_Traceguids,
        v51);
      v14 = 0LL;
      v8 = -1073741823;
    }
    else
    {
      v8 = -1073741823;
    }
  }
LABEL_24:
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
    || (v22 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v22 = v14;
  }
  v23 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v22 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v25 = W32GetUserSessionState(WPP_GLOBAL_Control, v12, v14);
    LODWORD(v58) = v8;
    WPP_RECORDER_AND_TRACE_SF_d(
      WPP_GLOBAL_Control->Logger,
      v22,
      v23,
      *(void **)(v25 + 20504),
      4u,
      1u,
      0x15u,
      (GUID *)&WPP_c0340dd3147d303657ef2ca4cfed9609_Traceguids,
      v58);
  }
  return v8;
}
