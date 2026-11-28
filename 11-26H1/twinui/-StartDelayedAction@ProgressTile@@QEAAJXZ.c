/*
 * XREFs of ?StartDelayedAction@ProgressTile@@QEAAJXZ @ 0x18030B7A8
 * Callers:
 *     ?OnEntryRemoved@FlowUIBase@@QEAAJAEBU_GUID@@@Z @ 0x18030709C (-OnEntryRemoved@FlowUIBase@@QEAAJAEBU_GUID@@@Z.c)
 * Callees:
 *     ??0_lambda_aec159daf75c9a566e43618f77172940_@@QEAA@PEAVCSearchSuggestionsProvider@@@Z @ 0x1800F08CC (--0_lambda_aec159daf75c9a566e43618f77172940_@@QEAA@PEAVCSearchSuggestionsProvider@@@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180105F74 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?DelayedStart@SimpleTimer@DirectUI@@QEAAXM@Z @ 0x18011D9A0 (-DelayedStart@SimpleTimer@DirectUI@@QEAAXM@Z.c)
 *     ?Release@?$CTSmartObj@PEAVSimpleTimer@DirectUI@@V?$CTSmartPtr_PolicyComplete@VCTContainer_PolicyNewMem@@@@@@QEAAXXZ @ 0x180250300 (-Release@-$CTSmartObj@PEAVSimpleTimer@DirectUI@@V-$CTSmartPtr_PolicyComplete@VCTContainer_Policy.c)
 *     DirectUI::SimpleTimer::SetHandler__lambda_6303bdb98b014513756cb7844297cea0___ @ 0x18030A930 (DirectUI--SimpleTimer--SetHandler__lambda_6303bdb98b014513756cb7844297cea0___.c)
 */

__int64 __fastcall ProgressTile::StartDelayedAction(ProgressTile *this)
{
  DirectUI::SimpleTimer **v2; // rdi
  _QWORD *v3; // rax
  __int64 v4; // rbx
  int v5; // ebx
  _lambda_aec159daf75c9a566e43618f77172940_ *v6; // rax
  char v8; // [rsp+30h] [rbp+8h] BYREF

  v2 = (DirectUI::SimpleTimer **)((char *)this + 464);
  v3 = operator new(0x18uLL, (const struct std::nothrow_t *)&std::nothrow);
  v4 = (__int64)v3;
  if ( v3 )
  {
    *v3 = 0LL;
    v3[1] = 0LL;
    v3[2] = 1065353216LL;
  }
  else
  {
    v4 = 0LL;
  }
  CTSmartObj<DirectUI::SimpleTimer *,CTSmartPtr_PolicyComplete<CTContainer_PolicyNewMem>>::Release(v2);
  *v2 = (DirectUI::SimpleTimer *)v4;
  if ( v4 )
  {
    v6 = _lambda_aec159daf75c9a566e43618f77172940_::_lambda_aec159daf75c9a566e43618f77172940_(
           (_lambda_aec159daf75c9a566e43618f77172940_ *)&v8,
           this);
    v5 = DirectUI::SimpleTimer::SetHandler__lambda_6303bdb98b014513756cb7844297cea0___(v4, v6);
    if ( v5 >= 0 )
      DirectUI::SimpleTimer::DelayedStart(*v2, *((float *)*v2 + 4));
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v5;
}
