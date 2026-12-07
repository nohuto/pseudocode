/*
 * XREFs of ?RecordUsage@?$UsageIndex@W4wil_details_ServiceReportingKind@@I$01@details_abi@wil@@QEAA_NW4wil_details_ServiceReportingKind@@II@Z
 * Callers:
 *     ?WilApiImpl_RecordFeatureUsage@details@wil@@YAXIIIPEBD@Z
 * Callees:
 *     ??4?$unique_ptr@XUprocess_heap_deleter@wil@@@wistd@@QEAAAEAV01@$$QEAV01@@Z
 *     ?ensure@heap_buffer@details_abi@wil@@QEAA_N_K@Z
 *     ?RecordUsageInternal@RawUsageIndex@details_abi@wil@@AEAA_NPEAX_K01I@Z
 *     ?reset@?$unique_ptr@U_TOKEN_USER@@Utoken_info_deleter@details@wil@@@wistd@@QEAAXPEAU_TOKEN_USER@@@Z
 *     ?SetBuffer@RawUsageIndex@details_abi@wil@@QEAAXPEAX_K1@Z
 *     __security_check_cookie
 */

char __fastcall wil::details_abi::UsageIndex<enum wil_details_ServiceReportingKind,unsigned int,2>::RecordUsage(
        wil::details_abi::RawUsageIndex *this,
        int a2,
        int a3,
        unsigned int a4)
{
  void *v7[2]; // [rsp+30h] [rbp-48h] BYREF
  __int128 v8; // [rsp+40h] [rbp-38h] BYREF
  int v9; // [rsp+50h] [rbp-28h] BYREF
  int v10; // [rsp+58h] [rbp-20h] BYREF

  v10 = a2;
  v9 = a3;
  if ( wil::details_abi::RawUsageIndex::RecordUsageInternal((unsigned __int64)this, &v10, 4uLL, &v9, 4uLL, a4) )
  {
    return 1;
  }
  if ( *((_QWORD *)this + 3) )
  {
    if ( *((_BYTE *)this + 58) )
    {
      wil::details_abi::heap_buffer::ensure((wil::details_abi::RawUsageIndex *)((char *)this + 24), 0x28uLL);
    }
  }
  else
  {
    *(_OWORD *)v7 = 0LL;
    v8 = 0LL;
    if ( wil::details_abi::heap_buffer::ensure((wil::details_abi::heap_buffer *)v7, 0x32uLL) )
    {
      wil::details_abi::RawUsageIndex::SetBuffer(this, (char *)v7[0], 0LL, (const char *)(v8 - (unsigned __int64)v7[0]));
      wistd::unique_ptr<void,wil::process_heap_deleter>::operator=((DirectUI **)this + 6, (DirectUI **)&v8 + 1);
      *((_BYTE *)this + 58) = 1;
    }
    wistd::unique_ptr<_TOKEN_USER,wil::details::token_info_deleter>::reset((void **)&v8 + 1, 0LL);
  }
  return wil::details_abi::RawUsageIndex::RecordUsageInternal((unsigned __int64)this, &v10, 4uLL, &v9, 4uLL, a4);
}
