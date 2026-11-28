/*
 * XREFs of ?Update@CIsACOnMetadata@Diagnostics@Microsoft@@UEAAXXZ @ 0x1800BC130
 * Callers:
 *     ?CreateMetadataByName@CoreExtension@Diagnostics@Microsoft@@UEAA?AV?$shared_ptr@VCMetadata@Diagnostics@Microsoft@@@std@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@5@@Z @ 0x180087020 (-CreateMetadataByName@CoreExtension@Diagnostics@Microsoft@@UEAA-AV-$shared_ptr@VCMetadata@Diagno.c)
 *     ?Query@CIsACOnMetadata@Diagnostics@Microsoft@@UEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x1800BC080 (-Query@CIsACOnMetadata@Diagnostics@Microsoft@@UEAA-AV-$basic_string@GU-$char_traits@G@std@@V-$al.c)
 * Callees:
 *     _TlgWrite @ 0x180001008 (_TlgWrite.c)
 *     __security_check_cookie @ 0x1800DD4C0 (__security_check_cookie.c)
 */

void __fastcall Microsoft::Diagnostics::CIsACOnMetadata::Update(
        Microsoft::Diagnostics::CIsACOnMetadata *this,
        __int64 a2,
        const GUID *a3,
        const GUID *a4)
{
  BOOL v5; // eax
  BYTE ACLineStatus; // dl
  _SYSTEM_POWER_STATUS SystemPowerStatus; // [rsp+30h] [rbp-48h] BYREF
  _BYTE pData[32]; // [rsp+40h] [rbp-38h] BYREF

  if ( (unsigned int)dword_180143610 > 4
    && (qword_180143620 & 0x100000) != 0
    && (TraceLoggingHProvider)((unsigned __int64)hProvider & 0x100000) == hProvider )
  {
    TlgWrite((TraceLoggingHProvider)0x100000, &unk_180113120, a3, a4, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  v5 = GetSystemPowerStatus(&SystemPowerStatus);
  ACLineStatus = 127;
  if ( v5 )
    ACLineStatus = SystemPowerStatus.ACLineStatus;
  *((_BYTE *)this + 16) = ACLineStatus;
}
