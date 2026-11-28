/*
 * XREFs of ?RecordUsage@?$UsageIndex@W4wil_details_ServiceReportingKind@@I$0A@@details_abi@wil@@QEAA_NW4wil_details_ServiceReportingKind@@II@Z @ 0x180061268
 * Callers:
 *     ?RecordFeatureUsageUnderLock@FeatureStateData@details_abi@wil@@QEAA_NIW4wil_details_ServiceReportingKind@@_K@Z @ 0x180060DCC (-RecordFeatureUsageUnderLock@FeatureStateData@details_abi@wil@@QEAA_NIW4wil_details_ServiceRepor.c)
 * Callees:
 *     ?RecordUsageInternal@RawUsageIndex@details_abi@wil@@AEAA_NPEAX_K01I@Z @ 0x180061400 (-RecordUsageInternal@RawUsageIndex@details_abi@wil@@AEAA_NPEAX_K01I@Z.c)
 *     ?ensure@heap_buffer@details_abi@wil@@QEAA_N_K@Z @ 0x180061D10 (-ensure@heap_buffer@details_abi@wil@@QEAA_N_K@Z.c)
 *     ?reserve@heap_buffer@details_abi@wil@@QEAA_N_K@Z @ 0x180061DCC (-reserve@heap_buffer@details_abi@wil@@QEAA_N_K@Z.c)
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x18006247C (-HFree@DirectUI@@YAXPEAX@Z.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180102C0C (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

bool __fastcall wil::details_abi::UsageIndex<enum wil_details_ServiceReportingKind,unsigned int,0>::RecordUsage(
        wil::details_abi::RawUsageIndex *this,
        int a2,
        int a3)
{
  char v3; // di
  _QWORD *v5; // r15
  void *v7; // rdx
  const char *v8; // r9
  __int64 v9; // r14
  __int64 v10; // rsi
  DirectUI *v11; // rcx
  DirectUI *v12; // rsi
  DirectUI *v13; // rcx
  __int128 v14; // [rsp+30h] [rbp-20h] BYREF
  __int128 v15; // [rsp+40h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+38h]
  int v17; // [rsp+98h] [rbp+48h] BYREF
  int v18; // [rsp+A0h] [rbp+50h] BYREF

  v18 = a3;
  v17 = a2;
  v3 = 1;
  if ( !wil::details_abi::RawUsageIndex::RecordUsageInternal(this, &v17, 4uLL, &v18, 4uLL, 1u) )
  {
    v5 = (_QWORD *)((char *)this + 24);
    if ( *((_QWORD *)this + 3) )
    {
      if ( *((_BYTE *)this + 58) )
        wil::details_abi::heap_buffer::ensure((wil::details_abi::RawUsageIndex *)((char *)this + 24), 0x28uLL);
    }
    else
    {
      v14 = 0LL;
      v15 = 0LL;
      if ( wil::details_abi::heap_buffer::reserve((wil::details_abi::heap_buffer *)&v14, 0x32uLL) )
      {
        v9 = v14;
        v10 = v15 - v14;
        if ( (_QWORD)v15 - (_QWORD)v14 < 0xAuLL )
          wil::details::in1diag3::_FailFast_Unexpected(
            retaddr,
            (void *)0x1478,
            (unsigned int)"onecore\\internal\\sdk\\inc\\wil\\Staging.h",
            v8);
        v11 = (DirectUI *)*((_QWORD *)this + 6);
        *((_QWORD *)this + 6) = 0LL;
        if ( v11 )
          DirectUI::HFree(v11, v7);
        *v5 = v9;
        *((_QWORD *)this + 5) = v10 + v9;
        v12 = 0LL;
        *((_BYTE *)this + 57) = 0;
        *(_WORD *)v9 = 0;
        *(_WORD *)(v9 + 2) = *(_WORD *)this;
        *(_WORD *)(v9 + 4) = *((_WORD *)this + 1);
        *(_BYTE *)(v9 + 8) = *((_BYTE *)this + 4);
        *(_WORD *)(v9 + 6) = *((_WORD *)this + 3);
        *(_BYTE *)(v9 + 9) = *((_BYTE *)this + 8);
        *((_QWORD *)this + 4) = *v5 + 10LL;
        v13 = (DirectUI *)*((_QWORD *)this + 6);
        *((_QWORD *)this + 6) = *((_QWORD *)&v15 + 1);
        if ( v13 )
          DirectUI::HFree(v13, v7);
        *((_BYTE *)this + 58) = 1;
      }
      else
      {
        v12 = (DirectUI *)*((_QWORD *)&v15 + 1);
      }
      if ( v12 )
        DirectUI::HFree(v12, v7);
    }
    return wil::details_abi::RawUsageIndex::RecordUsageInternal(this, &v17, 4uLL, &v18, 4uLL, 1u);
  }
  return v3;
}
