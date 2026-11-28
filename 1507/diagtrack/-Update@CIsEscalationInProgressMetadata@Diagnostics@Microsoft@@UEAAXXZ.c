/*
 * XREFs of ?Update@CIsEscalationInProgressMetadata@Diagnostics@Microsoft@@UEAAXXZ @ 0x1800BC280
 * Callers:
 *     ?CreateMetadataByName@CoreExtension@Diagnostics@Microsoft@@UEAA?AV?$shared_ptr@VCMetadata@Diagnostics@Microsoft@@@std@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@5@@Z @ 0x180087020 (-CreateMetadataByName@CoreExtension@Diagnostics@Microsoft@@UEAA-AV-$shared_ptr@VCMetadata@Diagno.c)
 *     ?Query@CIsEscalationInProgressMetadata@Diagnostics@Microsoft@@UEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x1800BC1D0 (-Query@CIsEscalationInProgressMetadata@Diagnostics@Microsoft@@UEAA-AV-$basic_string@GU-$char_tra.c)
 * Callees:
 *     _TlgWrite @ 0x180001008 (_TlgWrite.c)
 *     __security_check_cookie @ 0x1800DD4C0 (__security_check_cookie.c)
 */

void __fastcall Microsoft::Diagnostics::CIsEscalationInProgressMetadata::Update(
        Microsoft::Diagnostics::CIsEscalationInProgressMetadata *this,
        __int64 a2,
        const GUID *a3,
        const GUID *a4)
{
  __int64 v5; // rdx
  signed __int32 *v6; // roff
  signed __int32 v7; // eax
  signed __int32 v8; // ett
  _BYTE pData[32]; // [rsp+30h] [rbp-38h] BYREF

  if ( (unsigned int)dword_180143610 > 4
    && (qword_180143620 & 0x100000) != 0
    && (TraceLoggingHProvider)((unsigned __int64)hProvider & 0x100000) == hProvider )
  {
    TlgWrite((TraceLoggingHProvider)0x100000, &unk_180113169, a3, a4, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  v5 = qword_180143728;
  v6 = (signed __int32 *)(qword_180143728 + 168);
  _m_prefetchw((const void *)(qword_180143728 + 168));
  v7 = *v6;
  do
  {
    v8 = v7;
    v7 = _InterlockedCompareExchange((volatile signed __int32 *)(v5 + 168), v7, v7);
  }
  while ( v8 != v7 );
  *((_BYTE *)this + 16) = v7 != 0;
}
