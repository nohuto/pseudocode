/*
 * XREFs of RIMStartDeviceSpecificRead
 * Callers:
 *     rimDoRimDevChangeAsyncWorkItem
 *     rimInputApc
 *     rimIssueReads
 *     rimOnPnpArrived
 *     RIMOnPnpNotification
 *     rimProcessDeviceBufferAndStartRead
 *     rimStartDeviceReadIfAllowed
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@G@@U1@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@3AEBU?$_tlgWrapperByVal@$03@@@Z
 *     ?StartDeviceRead@RIM@InputTraceLogging@@SAXPEBURIMDEV@@J@Z
 *     McTemplateK0dq_EtwWriteTransfer
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     RawInputManagerDeviceObjectReference
 *     RimDeviceTypeToRimInputTypeString
 *     WPP_RECORDER_AND_TRACE_SF_qqd
 */

__int64 __fastcall RIMStartDeviceSpecificRead(__int64 a1, __int64 a2, __int64 a3)
{
  bool v5; // zf
  __int64 v6; // rcx
  __int64 v7; // rax
  ULONG Length; // r14d
  void *Buffer; // rsi
  void *v10; // rcx
  int v11; // edi
  void *v12; // rcx
  NTSTATUS v13; // eax
  __int64 v14; // rcx
  __int64 v15; // r8
  int v17; // eax
  __int64 v18; // rdi
  __int64 v19; // rax
  __int64 v20; // rdx
  __int64 v21; // r8
  unsigned __int8 v22; // cl
  char v23; // si
  char v24; // r14
  __int64 UserSessionState; // rax
  int v26; // edx
  __int64 v27; // rcx
  __int64 v28; // r8
  __int64 v29; // r9
  char v30; // si
  char v31; // r14
  int v32; // edx
  __int64 v33; // rcx
  __int64 v34; // r8
  __int64 v35; // r9
  __int64 v36; // rax
  int v37; // edx
  __int64 v38; // rcx
  __int64 v39; // r8
  __int64 v40; // r9
  PIO_STATUS_BLOCK IoStatusBlock; // [rsp+20h] [rbp-40h]
  PIO_STATUS_BLOCK IoStatusBlocka; // [rsp+20h] [rbp-40h]
  LARGE_INTEGER ByteOffset; // [rsp+A8h] [rbp+48h] BYREF
  const WCHAR *v44; // [rsp+B0h] [rbp+50h] BYREF
  const WCHAR *v45; // [rsp+B8h] [rbp+58h] BYREF

  if ( (*(_DWORD *)(a2 + 168) & 0x2000) != 0 )
  {
    ByteOffset.LowPart = 0x20000;
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 65);
  }
  if ( (*(_DWORD *)(a2 + 168) & 0x80u) != 0 )
  {
    v11 = -1073740682;
    if ( (Microsoft_Windows_Win32kEnableBits & 0x4000) != 0 )
    {
      LODWORD(IoStatusBlock) = -1073740682;
      McTemplateK0dq_EtwWriteTransfer(
        a1,
        &StartInputDeviceRead,
        a3,
        *(unsigned __int8 *)(a2 + 48),
        (__int64)IoStatusBlock);
    }
    return (unsigned int)v11;
  }
  v5 = *(_DWORD *)(a2 + 48) == 3;
  *(_DWORD *)(a2 + 240) = -1073741823;
  *(_QWORD *)(a2 + 248) = 0LL;
  *(_DWORD *)(a2 + 136) = 0;
  *(_QWORD *)(a2 + 144) = 0LL;
  if ( v5 )
  {
    ByteOffset.LowPart = 0x20000;
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 76);
  }
  v6 = *(unsigned int *)(a2 + 48);
  v7 = 32 * (v6 + 4);
  if ( *(_QWORD *)(a2 + 208) )
  {
    if ( (_DWORD)v6 != 2 )
    {
      Length = *(_DWORD *)(v7 + a1 + 24);
      Buffer = (void *)(a2 + *(unsigned int *)(v7 + a1 + 20));
      goto LABEL_9;
    }
    if ( !*(_QWORD *)(a2 + 472) )
    {
      ByteOffset.LowPart = 0x20000;
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 90);
    }
    v17 = *(_DWORD *)(a2 + 48);
    v18 = *(_QWORD *)(a2 + 464);
    if ( v17 != 2 && v17 != 3 )
    {
      ByteOffset.LowPart = 0x20000;
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 2727);
    }
    if ( *(_WORD *)(v18 + 44) )
    {
      v19 = *(_QWORD *)(a2 + 464);
      Buffer = *(void **)(v19 + 24);
      Length = 10 * *(unsigned __int16 *)(v19 + 44);
LABEL_9:
      v10 = *(void **)(a2 + 32);
      *(_DWORD *)(a2 + 168) |= 0x80u;
      v11 = RawInputManagerDeviceObjectReference(v10);
      if ( v11 >= 0 )
      {
        v12 = *(void **)(a2 + 208);
        ByteOffset.QuadPart = 0LL;
        v13 = ZwReadFile(
                v12,
                0LL,
                rimInputApc,
                (PVOID)a2,
                (PIO_STATUS_BLOCK)(a2 + 240),
                Buffer,
                Length,
                &ByteOffset,
                0LL);
        *(_DWORD *)(a2 + 256) = v13;
        if ( v13 >= 0 )
        {
          *(_QWORD *)(a2 + 2312) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
        }
        v11 = *(_DWORD *)(a2 + 256);
        if ( (Microsoft_Windows_Win32kEnableBits & 0x4000) != 0 )
        {
          LODWORD(IoStatusBlocka) = *(_DWORD *)(a2 + 256);
          McTemplateK0dq_EtwWriteTransfer(
            v14,
            &StartInputDeviceRead,
            v15,
            *(unsigned __int8 *)(a2 + 48),
            (__int64)IoStatusBlocka);
        }
        InputTraceLogging::RIM::StartDeviceRead((const struct RIMDEV *)a2, v11);
        if ( v11 < 0 )
        {
          ObfDereferenceObject(*(PVOID *)(a2 + 32));
          if ( (v11 == -1073741670 || v11 == -1073741663 || v11 == -1073741801)
            && (v22 = *(_BYTE *)(a2 + 188), *(_BYTE *)(a2 + 188) = v22 + 1, v22 < 5u) )
          {
            if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
              || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
              || (v23 = 1, WPP_GLOBAL_Control->Level < 2u) )
            {
              v23 = 0;
            }
            v24 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
            if ( v23 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v20, v21);
              WPP_RECORDER_AND_TRACE_SF_qqd(
                WPP_GLOBAL_Control->Logger,
                v23,
                v24,
                *(void **)(UserSessionState + 20504),
                2u,
                1u,
                0xAu,
                &WPP_7bf7317fea8f3c0b82ba448ae30d594a_Traceguids,
                a1,
                a2,
                v11);
            }
            if ( (unsigned int)dword_1402ABF20 > 5
              && (qword_1402ABF30 & 0x400000000000LL) != 0
              && (qword_1402ABF38 & 0x400000000000LL) == qword_1402ABF38 )
            {
              v26 = *(_DWORD *)(a2 + 48);
              v44 = *(const WCHAR **)(a2 + 200);
              ByteOffset.LowPart = v11;
              v45 = RimDeviceTypeToRimInputTypeString(a2, v26);
              _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>>(
                v27,
                byte_140288888,
                v28,
                v29,
                &v45,
                &v44,
                (__int64)&ByteOffset);
            }
            *(_DWORD *)(a2 + 168) &= ~0x80u;
            ZwSetEvent(*(HANDLE *)(a1 + 344), 0LL);
          }
          else
          {
            if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
              || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
              || (v30 = 1, WPP_GLOBAL_Control->Level < 2u) )
            {
              v30 = 0;
            }
            v31 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
            if ( v30 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              v36 = W32GetUserSessionState(WPP_GLOBAL_Control, v20, v21);
              WPP_RECORDER_AND_TRACE_SF_qqd(
                WPP_GLOBAL_Control->Logger,
                v30,
                v31,
                *(void **)(v36 + 20504),
                2u,
                1u,
                0xBu,
                &WPP_7bf7317fea8f3c0b82ba448ae30d594a_Traceguids,
                a1,
                a2,
                v11);
            }
            if ( (unsigned int)dword_1402ABF20 > 5
              && (qword_1402ABF30 & 0x400000000000LL) != 0
              && (qword_1402ABF38 & 0x400000000000LL) == qword_1402ABF38 )
            {
              v32 = *(_DWORD *)(a2 + 48);
              v44 = *(const WCHAR **)(a2 + 200);
              ByteOffset.LowPart = v11;
              v45 = RimDeviceTypeToRimInputTypeString(a2, v32);
              _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>>(
                v33,
                byte_1402888DF,
                v34,
                v35,
                &v45,
                &v44,
                (__int64)&ByteOffset);
            }
          }
        }
        else if ( (*(_DWORD *)(a2 + 168) & 0x100) != 0 )
        {
          if ( (unsigned int)dword_1402ABF20 > 5
            && (qword_1402ABF30 & 0x400000000000LL) != 0
            && (qword_1402ABF38 & 0x400000000000LL) == qword_1402ABF38 )
          {
            v37 = *(_DWORD *)(a2 + 48);
            v44 = *(const WCHAR **)(a2 + 200);
            ByteOffset.LowPart = v11;
            v45 = RimDeviceTypeToRimInputTypeString(a2, v37);
            _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>>(
              v38,
              byte_1402887F3,
              v39,
              v40,
              &v45,
              &v44,
              (__int64)&ByteOffset);
          }
          *(_DWORD *)(a2 + 168) &= ~0x100u;
        }
      }
      return (unsigned int)v11;
    }
    if ( (*(_DWORD *)(a2 + 168) & 0x10000) == 0 )
    {
      ByteOffset.LowPart = 0x20000;
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 97);
    }
  }
  return 0LL;
}
