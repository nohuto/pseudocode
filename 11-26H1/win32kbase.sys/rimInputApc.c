/*
 * XREFs of rimInputApc
 * Callers:
 *     <none>
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@G@@U1@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@3AEBU?$_tlgWrapperByVal@$03@@@Z
 *     ??0ThreadLockedPerfRegion@InputTraceLogging@@QEAA@PEBDPEBU01@@Z
 *     ?Cleanup@ThreadLockedPerfRegion@InputTraceLogging@@AEAAXXZ
 *     ?InputApc@RIM@InputTraceLogging@@SAXPEBURIMDEV@@PEBU_IO_STATUS_BLOCK@@@Z
 *     _tlgKeywordOn
 *     McTemplateK0dq_EtwWriteTransfer
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     RIMApplyPTPConfigRemedyWorker
 *     RimDeviceTypeToRimInputTypeString
 *     RIMLockExclusive
 *     rimProcessDeviceBufferAndStartRead
 *     RIMStartDeviceSpecificRead
 *     WPP_RECORDER_AND_TRACE_SF_qq
 *     WPP_RECORDER_AND_TRACE_SF_qqd
 */

void __fastcall rimInputApc(char *ApcContext, const struct _IO_STATUS_BLOCK *IoStatusBlock, ULONG Reserved)
{
  __int64 v5; // rcx
  __int64 v6; // r8
  __int64 v7; // rdi
  NTSTATUS Status; // r15d
  __int64 v9; // rdx
  __int64 v10; // r8
  __int64 v11; // r14
  __int64 v12; // rdx
  __int64 v13; // r8
  unsigned int v14; // eax
  __int64 v15; // rdx
  __int64 v16; // rcx
  void **v17; // rbx
  __int64 *CurrentThreadWin32Thread; // rax
  __int64 v19; // rdx
  __int64 v20; // r8
  char v21; // bl
  char v22; // r15
  __int64 v23; // rax
  char v24; // cl
  char v25; // bl
  char v26; // r13
  __int64 v27; // rax
  int v28; // edx
  __int64 v29; // rcx
  __int64 v30; // r8
  __int64 v31; // r9
  char v32; // bl
  char v33; // r13
  __int64 UserSessionState; // rax
  int v35; // edx
  __int64 v36; // rcx
  __int64 v37; // r8
  __int64 v38; // r9
  __int64 v39; // [rsp+20h] [rbp-50h]
  const WCHAR *v40; // [rsp+60h] [rbp-10h] BYREF
  const WCHAR *v41; // [rsp+68h] [rbp-8h] BYREF
  int v42; // [rsp+B0h] [rbp+40h] BYREF
  int v43; // [rsp+B8h] [rbp+48h]
  void **v44; // [rsp+C8h] [rbp+58h] BYREF

  InputTraceLogging::ThreadLockedPerfRegion::ThreadLockedPerfRegion(&v44, "InputApc", 0LL);
  v7 = 0LL;
  if ( ApcContext + 240 != (char *)IoStatusBlock )
  {
    v42 = 0x20000;
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1464);
  }
  *(struct _IO_STATUS_BLOCK *)(ApcContext + 136) = *IoStatusBlock;
  Status = IoStatusBlock->Status;
  if ( (Microsoft_Windows_Win32kEnableBits & 0x4000) != 0 )
  {
    LODWORD(v39) = IoStatusBlock->Status;
    McTemplateK0dq_EtwWriteTransfer(v5, &CompleteInputDeviceRead, v6, (unsigned __int8)ApcContext[48], v39);
  }
  InputTraceLogging::RIM::InputApc((const struct RIMDEV *)ApcContext, IoStatusBlock);
  v11 = *((_QWORD *)ApcContext + 40);
  if ( !*(_BYTE *)(v11 + 81) && !*(_BYTE *)(v11 + 80) )
  {
    if ( ApcContext + 240 != (char *)IoStatusBlock )
    {
      v42 = 0x20000;
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1479);
    }
    if ( Status < 0 || *((_DWORD *)ApcContext + 12) == 2 && (*((_DWORD *)ApcContext + 46) & 0x80u) != 0 )
    {
      v43 = 1;
      if ( *(_QWORD *)(v11 + 832) && !*(_BYTE *)(v11 + 776) )
      {
        v42 = 0x20000;
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1496);
      }
      RIMLockExclusive((PULONG_PTR)(v11 + 104));
    }
    else
    {
      v43 = 0;
    }
    if ( *((_QWORD *)ApcContext + 26) )
    {
      KeEnterCriticalRegion();
      ExAcquirePushLockExclusiveEx((PULONG_PTR)(v11 + 760), 0);
      *(_QWORD *)(v11 + 768) = KeGetCurrentThread();
      v14 = *((_DWORD *)ApcContext + 42) & 0xFFFFFF7F;
      *((_DWORD *)ApcContext + 42) = v14;
      if ( !*(_BYTE *)(v11 + 81) && !*(_BYTE *)(v11 + 80) )
      {
        if ( Status < 0 )
        {
          if ( (v14 & 8) == 0 && Status != STATUS_CANCELLED )
          {
            v24 = ApcContext[189];
            ApcContext[189] = v24 + 1;
            if ( (unsigned __int8)v24 >= 5u )
            {
              if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
                || (v32 = 1, WPP_GLOBAL_Control->Level < 2u) )
              {
                v32 = 0;
              }
              v33 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
              if ( v32 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              {
                UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v12, v13);
                WPP_RECORDER_AND_TRACE_SF_qqd(
                  WPP_GLOBAL_Control->Logger,
                  v32,
                  v33,
                  *(void **)(UserSessionState + 20504),
                  2u,
                  1u,
                  0x19u,
                  (GUID *)&WPP_8b3d8589f9583a031a0fbbc3118bab56_Traceguids,
                  v11,
                  ApcContext,
                  Status);
              }
              if ( (unsigned int)dword_1402ABF20 > 5 && tlgKeywordOn((__int64)&dword_1402ABF20, 0x400000000000LL) )
              {
                v35 = *((_DWORD *)ApcContext + 12);
                v41 = (const WCHAR *)*((_QWORD *)ApcContext + 25);
                v42 = Status;
                v40 = RimDeviceTypeToRimInputTypeString((__int64)ApcContext, v35);
                _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>>(
                  v36,
                  byte_140288981,
                  v37,
                  v38,
                  &v40,
                  &v41,
                  (__int64)&v42);
              }
            }
            else
            {
              if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
                || (v25 = 1, WPP_GLOBAL_Control->Level < 2u) )
              {
                v25 = 0;
              }
              v26 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
              if ( v25 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              {
                v27 = W32GetUserSessionState(WPP_GLOBAL_Control, v12, v13);
                WPP_RECORDER_AND_TRACE_SF_qqd(
                  WPP_GLOBAL_Control->Logger,
                  v25,
                  v26,
                  *(void **)(v27 + 20504),
                  2u,
                  1u,
                  0x18u,
                  (GUID *)&WPP_8b3d8589f9583a031a0fbbc3118bab56_Traceguids,
                  v11,
                  ApcContext,
                  Status);
              }
              if ( (unsigned int)dword_1402ABF20 > 5 && tlgKeywordOn((__int64)&dword_1402ABF20, 0x400000000000LL) )
              {
                v28 = *((_DWORD *)ApcContext + 12);
                v40 = (const WCHAR *)*((_QWORD *)ApcContext + 25);
                v42 = Status;
                v41 = RimDeviceTypeToRimInputTypeString((__int64)ApcContext, v28);
                _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>>(
                  v29,
                  byte_14028892E,
                  v30,
                  v31,
                  &v41,
                  &v40,
                  (__int64)&v42);
              }
              RIMStartDeviceSpecificRead(v11, (__int64)ApcContext, v13);
            }
          }
        }
        else
        {
          ApcContext[189] = 0;
          *((LARGE_INTEGER *)ApcContext + 285) = KeQueryPerformanceCounter(0LL);
          *((_QWORD *)ApcContext + 288) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
          rimProcessDeviceBufferAndStartRead((struct RawInputManagerObject *)v11, (struct RIMDEV *)ApcContext, 1);
        }
      }
      *(_QWORD *)(v11 + 768) = 0LL;
      ExReleasePushLockExclusiveEx((PULONG_PTR)(v11 + 760), 0);
      KeLeaveCriticalRegion();
    }
    else if ( Status >= 0 )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
        || (v21 = 1, WPP_GLOBAL_Control->Level < 2u) )
      {
        v21 = 0;
      }
      v22 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v21 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v23 = W32GetUserSessionState(WPP_GLOBAL_Control, v9, v10);
        WPP_RECORDER_AND_TRACE_SF_qq(
          WPP_GLOBAL_Control->Logger,
          v21,
          v22,
          *(void **)(v23 + 20504),
          2u,
          1u,
          0x1Au,
          (GUID *)&WPP_8b3d8589f9583a031a0fbbc3118bab56_Traceguids,
          v11,
          ApcContext);
      }
    }
    if ( v43 )
    {
      *(_QWORD *)(v11 + 112) = 0LL;
      ExReleasePushLockExclusiveEx((PULONG_PTR)(v11 + 104), 0);
      KeLeaveCriticalRegion();
    }
    if ( IoStatusBlock->Status != STATUS_CANCELLED
      && !*((_DWORD *)ApcContext + 12)
      && (*((_DWORD *)ApcContext + 42) & 0x8000000) != 0 )
    {
      RIMApplyPTPConfigRemedyWorker(v11, (__int64)ApcContext, v10);
    }
  }
  ObfDereferenceObject(*((PVOID *)ApcContext + 4));
  v17 = v44;
  if ( v44 )
  {
    CurrentThreadWin32Thread = (__int64 *)PsGetCurrentThreadWin32Thread(v16, v15);
    if ( CurrentThreadWin32Thread )
    {
      v7 = *CurrentThreadWin32Thread;
    }
    *(_QWORD *)(v7 + 376) = v17[6];
    InputTraceLogging::ThreadLockedPerfRegion::Cleanup(&v44, v19, v20);
  }
}
