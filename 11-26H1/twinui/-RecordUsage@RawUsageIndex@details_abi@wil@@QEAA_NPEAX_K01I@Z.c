/*
 * XREFs of ?RecordUsage@RawUsageIndex@details_abi@wil@@QEAA_NPEAX_K01I@Z @ 0x1800610C4
 * Callers:
 *     ??R?$__func@V_lambda_8db0ce862824541f40dfb767113f1e28_@@$$A6A_NPEAX_K01I@Z@__function@wistd@@UEAA_N$$QEAPEAX$$QEA_K01$$QEAI@Z @ 0x180060F60 (--R-$__func@V_lambda_8db0ce862824541f40dfb767113f1e28_@@$$A6A_NPEAX_K01I@Z@__function@wistd@@UEA.c)
 *     ?RecordFeatureError@FeatureStateData@details_abi@wil@@QEAA_NIAEBUFEATURE_ERROR@@@Z @ 0x180112AD4 (-RecordFeatureError@FeatureStateData@details_abi@wil@@QEAA_NIAEBUFEATURE_ERROR@@@Z.c)
 *     ?RecordUsage@?$UsageIndex@W4wil_details_ServiceReportingKind@@I$01@details_abi@wil@@QEAA_NW4wil_details_ServiceReportingKind@@II@Z @ 0x180112D20 (-RecordUsage@-$UsageIndex@W4wil_details_ServiceReportingKind@@I$01@details_abi@wil@@QEAA_NW4wil_.c)
 * Callees:
 *     ?RecordUsageInternal@RawUsageIndex@details_abi@wil@@AEAA_NPEAX_K01I@Z @ 0x180061400 (-RecordUsageInternal@RawUsageIndex@details_abi@wil@@AEAA_NPEAX_K01I@Z.c)
 *     ?ensure@heap_buffer@details_abi@wil@@QEAA_N_K@Z @ 0x180061D10 (-ensure@heap_buffer@details_abi@wil@@QEAA_N_K@Z.c)
 *     ?reserve@heap_buffer@details_abi@wil@@QEAA_N_K@Z @ 0x180061DCC (-reserve@heap_buffer@details_abi@wil@@QEAA_N_K@Z.c)
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x18006247C (-HFree@DirectUI@@YAXPEAX@Z.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180102C0C (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

bool __fastcall wil::details_abi::RawUsageIndex::RecordUsage(
        DirectUI **this,
        void *a2,
        unsigned __int64 a3,
        void *a4,
        unsigned __int64 a5,
        unsigned int a6)
{
  unsigned int v6; // esi
  unsigned __int64 v11; // rdx
  _QWORD *v12; // r14
  bool v14; // al
  const char *v15; // r9
  void *v16; // rdx
  __int64 v17; // rsi
  __int64 v18; // rdi
  DirectUI *v19; // rcx
  DirectUI *v20; // rdi
  DirectUI *v21; // rcx
  __int128 v22; // [rsp+30h] [rbp-48h] BYREF
  __int128 v23; // [rsp+40h] [rbp-38h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  v6 = a6;
  if ( wil::details_abi::RawUsageIndex::RecordUsageInternal((wil::details_abi::RawUsageIndex *)this, a2, a3, a4, a5, a6) )
    return 1;
  v11 = a3 + a5 + 32;
  v12 = this + 3;
  if ( this[3] )
  {
    if ( *((_BYTE *)this + 58) )
      wil::details_abi::heap_buffer::ensure((wil::details_abi::heap_buffer *)(this + 3), v11);
  }
  else
  {
    v22 = 0LL;
    v23 = 0LL;
    v14 = wil::details_abi::heap_buffer::reserve((wil::details_abi::heap_buffer *)&v22, v11 + 10);
    v16 = 0LL;
    if ( v14 )
    {
      v17 = v22;
      v18 = v23 - v22;
      if ( (_QWORD)v23 - (_QWORD)v22 < 0xAuLL )
        wil::details::in1diag3::_FailFast_Unexpected(
          retaddr,
          (void *)0x1478,
          (unsigned int)"onecore\\internal\\sdk\\inc\\wil\\Staging.h",
          v15);
      v19 = this[6];
      this[6] = 0LL;
      if ( v19 )
      {
        DirectUI::HFree(v19, 0LL);
        v16 = 0LL;
      }
      *v12 = v17;
      this[5] = (DirectUI *)(v18 + v17);
      v20 = 0LL;
      *((_BYTE *)this + 57) = 0;
      *(_WORD *)v17 = 0;
      *(_WORD *)(v17 + 2) = *(_WORD *)this;
      *(_WORD *)(v17 + 4) = *((_WORD *)this + 1);
      *(_BYTE *)(v17 + 8) = *((_BYTE *)this + 4);
      *(_WORD *)(v17 + 6) = *((_WORD *)this + 3);
      *(_BYTE *)(v17 + 9) = *((_BYTE *)this + 8);
      this[4] = (DirectUI *)(*v12 + 10LL);
      v21 = this[6];
      this[6] = (DirectUI *)*((_QWORD *)&v23 + 1);
      if ( v21 )
        DirectUI::HFree(v21, 0LL);
      v6 = a6;
      *((_BYTE *)this + 58) = 1;
    }
    else
    {
      v20 = (DirectUI *)*((_QWORD *)&v23 + 1);
    }
    if ( v20 )
      DirectUI::HFree(v20, v16);
  }
  return wil::details_abi::RawUsageIndex::RecordUsageInternal(
           (wil::details_abi::RawUsageIndex *)this,
           a2,
           a3,
           a4,
           a5,
           v6);
}
