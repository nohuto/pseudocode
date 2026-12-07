/*
 * XREFs of DwmpTerminateSessionProcess
 * Callers:
 *     <none>
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByRef@$0BA@@@U?$_tlgWrapperByVal@$03@@U3@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByRef@$0BA@@@AEBU?$_tlgWrapperByVal@$03@@54@Z
 *     ??0CallWithHangTimeout@@QEAA@W4TimeoutDuration@0@@Z
 *     ??1CallWithHangTimeout@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ??3@YAXPEAX_K@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_HangDetectionOnDWMCallouts2@@@details@wil@@QEAA_NXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?SendRequest@CApiPortClient@@QEAAJPEBXFPEAXIPEAJ1F@Z
 *     ?TraceLoggingWriteEtw@@YAXW4DwmInitEtwType@@JI@Z
 *     ?WaitForDwmExit@@YAJPEAKPEAU_FILETIME@@@Z
 *     _unnamed_type_gDwmInitTelemetryAggregator_::ReportAggregatedValues
 *     IsDwmMonitorExtDwmProcessCreatedPresent
 */

__int64 __fastcall DwmpTerminateSessionProcess(int a1)
{
  RTL_SRWLOCK *v2; // rdi
  _DWORD *v3; // rax
  unsigned int v4; // edx
  CApiPortClient *v5; // rcx
  __int16 v6; // r8
  void *v7; // r9
  HANDLE v8; // rbx
  signed __int32 v9; // eax
  signed __int32 v10; // ebx
  int v11; // eax
  __int64 v12; // rcx
  __int64 v13; // r8
  __int64 v14; // r9
  unsigned int v16; // [rsp+20h] [rbp-49h]
  GUID *v17; // [rsp+50h] [rbp-19h] BYREF
  GUID *v18; // [rsp+58h] [rbp-11h] BYREF
  __int64 v19; // [rsp+60h] [rbp-9h] BYREF
  _BYTE DestinationString[34]; // [rsp+68h] [rbp-1h] BYREF
  __int64 v21; // [rsp+8Ah] [rbp+21h]
  int v22; // [rsp+92h] [rbp+29h]
  __int16 v23; // [rsp+96h] [rbp+2Dh]
  PVOID Buffer; // [rsp+D8h] [rbp+6Fh] BYREF
  signed __int32 v25; // [rsp+E0h] [rbp+77h] BYREF
  DWORD ExitCode; // [rsp+E8h] [rbp+7Fh] BYREF

  ExitCode = 0;
  v2 = 0LL;
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_HangDetectionOnDWMCallouts2>::__private_IsEnabled(`wil::Feature<__WilFeatureTraits_Feature_HangDetectionOnDWMCallouts2>::GetImpl'::`2'::impl) )
  {
    v3 = operator new(32LL, (const struct std::nothrow_t *)&std::nothrow);
    if ( v3 )
    {
      v2 = (RTL_SRWLOCK *)CallWithHangTimeout::CallWithHangTimeout(v3, v4);
    }
  }
  AcquireSRWLockExclusive(&gDwmStateLock);
  dword_18001E6C8 = GetCurrentThreadId();
  if ( ghDwmProcess )
  {
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_HangDetectionOnDWMCallouts2>::__private_IsEnabled(`wil::Feature<__WilFeatureTraits_Feature_HangDetectionOnDWMCallouts2>::GetImpl'::`2'::impl) )
    {
      if ( v2 )
      {
        v8 = ghDwmProcess;
        AcquireSRWLockExclusive(v2 + 2);
        LODWORD(v2[3].Ptr) = GetProcessId(v8);
        if ( v2 != (RTL_SRWLOCK *)-16LL )
        {
          ReleaseSRWLockExclusive(v2 + 2);
        }
      }
    }
    LODWORD(Buffer) = 0;
    v25 = 536870913;
    v9 = CApiPortClient::SendRequest(v5, (ULONG *)&v25, v6, v7, v16, (int *)&Buffer);
    if ( v9 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(4u, &dword_180014D28, 2u, v9, 0x742u, 0LL);
    }
    WaitForDwmExit(&ExitCode, 0LL);
  }
  memset(DestinationString, 0, sizeof(DestinationString));
  v21 = 0LL;
  v22 = 0;
  v23 = 0;
  v10 = 0;
  Buffer = 0LL;
  RtlInitUnicodeString((PUNICODE_STRING)DestinationString, L"Window Manager");
  RtlInitUnicodeString((PUNICODE_STRING)&DestinationString[16], gwszDwmAccountName);
  v11 = LsaLookupManageSidNameMapping(1LL, (__int64)DestinationString, (__int64)&Buffer);
  if ( v11 < 0 )
  {
    v10 = v11 | 0x10000000;
    MilInstrumentationCheckHR_MaybeFailFast(4u, &dword_180014D78, 2u, v11 | 0x10000000, 0x293u, 0LL);
  }
  if ( Buffer )
  {
    LsaLookupFreeMemory(Buffer);
  }
  if ( v10 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(4u, &dword_180014D28, 2u, v10, 0x747u, 0LL);
  }
  else if ( IsDwmMonitorExtDwmProcessCreatedPresent() )
  {
    DwmMonitorExtCleanup();
  }
  dword_18001E6C8 = 0;
  ReleaseSRWLockExclusive(&gDwmStateLock);
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_HangDetectionOnDWMCallouts2>::__private_IsEnabled(`wil::Feature<__WilFeatureTraits_Feature_HangDetectionOnDWMCallouts2>::GetImpl'::`2'::impl)
    && v2 )
  {
    CallWithHangTimeout::~CallWithHangTimeout((_TP_TIMER **)v2);
    operator delete(v2);
  }
  if ( (unsigned int)dword_18001A000 > 5
    && (qword_18001A010 & 0x400000000000LL) != 0
    && (qword_18001A018 & 0x400000000000LL) == qword_18001A018 )
  {
    LODWORD(Buffer) = a1;
    v17 = &gDwmInitTargetAppSessionGuid;
    v25 = v10;
    v18 = &gDwmInitTelemetryActivityId;
    v19 = 0x1000000LL;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByRef<16>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByRef<16>>(
      v12,
      byte_1800157B4,
      v13,
      v14,
      (__int64)&v19,
      (__int64 *)&v18,
      (__int64)&v25,
      (__int64)&Buffer,
      (__int64 *)&v17);
  }
  TraceLoggingWriteEtw(9, v10, 0);
  unnamed_type_gDwmInitTelemetryAggregator_::ReportAggregatedValues();
  return (unsigned int)v10;
}
