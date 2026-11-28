/*
 * XREFs of ?Update@CLastBootTimeMetadata@Diagnostics@Microsoft@@UEAAXXZ @ 0x1800BBFA0
 * Callers:
 *     ?CreateMetadataByName@CoreExtension@Diagnostics@Microsoft@@UEAA?AV?$shared_ptr@VCMetadata@Diagnostics@Microsoft@@@std@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@5@@Z @ 0x180087020 (-CreateMetadataByName@CoreExtension@Diagnostics@Microsoft@@UEAA-AV-$shared_ptr@VCMetadata@Diagno.c)
 * Callees:
 *     _TlgWrite @ 0x180001008 (_TlgWrite.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180006D74 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800DD4C0 (__security_check_cookie.c)
 */

void __fastcall Microsoft::Diagnostics::CLastBootTimeMetadata::Update(
        Microsoft::Diagnostics::CLastBootTimeMetadata *this,
        __int64 a2,
        const GUID *a3,
        const GUID *a4)
{
  NTSTATUS v5; // eax
  signed int v6; // eax
  unsigned __int64 v7; // r9
  _QWORD SystemInformation[6]; // [rsp+30h] [rbp-68h] BYREF
  _BYTE pData[32]; // [rsp+60h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]

  if ( (unsigned int)dword_180143610 > 4
    && (qword_180143620 & 0x100000) != 0
    && (TraceLoggingHProvider)((unsigned __int64)hProvider & 0x100000) == hProvider )
  {
    TlgWrite((TraceLoggingHProvider)0x100000, &unk_1801130CB, a3, a4, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  v5 = NtQuerySystemInformation(SystemTimeOfDayInformation, SystemInformation, 0x30u, 0LL);
  v6 = RtlNtStatusToDosError(v5);
  v7 = (unsigned __int16)v6 | 0x80070000;
  if ( v6 <= 0 )
    v7 = (unsigned int)v6;
  if ( (v7 & 0x80000000) != 0LL )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      60LL,
      (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\lastboottimemetadata.cpp",
      (const char *)v7);
    JUMPOUT(0x1800BC075LL);
  }
  *((_QWORD *)this + 2) = SystemInformation[0];
}
