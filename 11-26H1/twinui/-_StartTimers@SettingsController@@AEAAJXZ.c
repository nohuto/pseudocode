/*
 * XREFs of ?_StartTimers@SettingsController@@AEAAJXZ @ 0x1802E70FC
 * Callers:
 *     ?Initialize@SettingsController@@IEAAJPEAVSettingsUI@@PEAVAppInfo@@@Z @ 0x1802E5E24 (-Initialize@SettingsController@@IEAAJPEAVSettingsUI@@PEAVAppInfo@@@Z.c)
 * Callees:
 *     ??0_lambda_aec159daf75c9a566e43618f77172940_@@QEAA@PEAVCSearchSuggestionsProvider@@@Z @ 0x1800F08CC (--0_lambda_aec159daf75c9a566e43618f77172940_@@QEAA@PEAVCSearchSuggestionsProvider@@@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180105F74 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?DelayedStart@SimpleTimer@DirectUI@@QEAAXM@Z @ 0x18011D9A0 (-DelayedStart@SimpleTimer@DirectUI@@QEAAXM@Z.c)
 *     ?Release@?$CTSmartObj@PEAVSimpleTimer@DirectUI@@V?$CTSmartPtr_PolicyComplete@VCTContainer_PolicyNewMem@@@@@@QEAAXXZ @ 0x180250300 (-Release@-$CTSmartObj@PEAVSimpleTimer@DirectUI@@V-$CTSmartPtr_PolicyComplete@VCTContainer_Policy.c)
 *     DirectUI::SimpleTimer::SetHandler__lambda_4965cd826e2b5abb85ccd6e16e5d8240___ @ 0x1802E5594 (DirectUI--SimpleTimer--SetHandler__lambda_4965cd826e2b5abb85ccd6e16e5d8240___.c)
 *     DirectUI::SimpleTimer::SetHandler__lambda_6d864a016d43219b6c53b1854a005c40___ @ 0x1802E5608 (DirectUI--SimpleTimer--SetHandler__lambda_6d864a016d43219b6c53b1854a005c40___.c)
 *     DirectUI::SimpleTimer::SetHandler__lambda_96ba350e126328502dc20e80523ab02f___ @ 0x1802E567C (DirectUI--SimpleTimer--SetHandler__lambda_96ba350e126328502dc20e80523ab02f___.c)
 */

__int64 __fastcall SettingsController::_StartTimers(DirectUI::SimpleTimer **this)
{
  DirectUI::SimpleTimer **v2; // r15
  _QWORD *v3; // rax
  __int64 v4; // rbx
  _lambda_aec159daf75c9a566e43618f77172940_ *v5; // rax
  int v6; // ebx
  DirectUI::SimpleTimer **v7; // r14
  _QWORD *v8; // rax
  __int64 v9; // rbx
  _lambda_aec159daf75c9a566e43618f77172940_ *v10; // rax
  DirectUI::SimpleTimer **v11; // rsi
  _QWORD *v12; // rax
  __int64 v13; // rbx
  _lambda_aec159daf75c9a566e43618f77172940_ *v14; // rax
  char v16; // [rsp+40h] [rbp+8h] BYREF

  v2 = this + 26;
  v3 = operator new(0x18uLL, (const struct std::nothrow_t *)&std::nothrow);
  v4 = (__int64)v3;
  if ( v3 )
  {
    *v3 = 0LL;
    v3[1] = 0LL;
    v3[2] = 1056964608LL;
  }
  else
  {
    v4 = 0LL;
  }
  CTSmartObj<DirectUI::SimpleTimer *,CTSmartPtr_PolicyComplete<CTContainer_PolicyNewMem>>::Release(v2);
  *v2 = (DirectUI::SimpleTimer *)v4;
  if ( !v4 )
    return (unsigned int)-2147024882;
  v5 = _lambda_aec159daf75c9a566e43618f77172940_::_lambda_aec159daf75c9a566e43618f77172940_(
         (_lambda_aec159daf75c9a566e43618f77172940_ *)&v16,
         (struct CSearchSuggestionsProvider *)this);
  v6 = DirectUI::SimpleTimer::SetHandler__lambda_6d864a016d43219b6c53b1854a005c40___(v4, v5);
  if ( v6 >= 0 )
  {
    v7 = this + 27;
    v8 = operator new(0x18uLL, (const struct std::nothrow_t *)&std::nothrow);
    v9 = (__int64)v8;
    if ( v8 )
    {
      *v8 = 0LL;
      v8[1] = 0LL;
      v8[2] = 1071225242LL;
    }
    else
    {
      v9 = 0LL;
    }
    CTSmartObj<DirectUI::SimpleTimer *,CTSmartPtr_PolicyComplete<CTContainer_PolicyNewMem>>::Release(this + 27);
    *v7 = (DirectUI::SimpleTimer *)v9;
    if ( !v9 )
      return (unsigned int)-2147024882;
    v10 = _lambda_aec159daf75c9a566e43618f77172940_::_lambda_aec159daf75c9a566e43618f77172940_(
            (_lambda_aec159daf75c9a566e43618f77172940_ *)&v16,
            (struct CSearchSuggestionsProvider *)this);
    v6 = DirectUI::SimpleTimer::SetHandler__lambda_4965cd826e2b5abb85ccd6e16e5d8240___(v9, v10);
    if ( v6 >= 0 )
    {
      v11 = this + 28;
      v12 = operator new(0x18uLL, (const struct std::nothrow_t *)&std::nothrow);
      v13 = (__int64)v12;
      if ( v12 )
      {
        *v12 = 0LL;
        v12[1] = 0LL;
        v12[2] = 1085276160LL;
      }
      else
      {
        v13 = 0LL;
      }
      CTSmartObj<DirectUI::SimpleTimer *,CTSmartPtr_PolicyComplete<CTContainer_PolicyNewMem>>::Release(this + 28);
      *v11 = (DirectUI::SimpleTimer *)v13;
      if ( !v13 )
        return (unsigned int)-2147024882;
      v14 = _lambda_aec159daf75c9a566e43618f77172940_::_lambda_aec159daf75c9a566e43618f77172940_(
              (_lambda_aec159daf75c9a566e43618f77172940_ *)&v16,
              (struct CSearchSuggestionsProvider *)this);
      v6 = DirectUI::SimpleTimer::SetHandler__lambda_96ba350e126328502dc20e80523ab02f___(v13, v14);
      if ( v6 >= 0 )
      {
        DirectUI::SimpleTimer::DelayedStart(*v2, *((float *)*v2 + 4));
        DirectUI::SimpleTimer::DelayedStart(*v7, *((float *)*v7 + 4));
        DirectUI::SimpleTimer::DelayedStart(*v11, *((float *)*v11 + 4));
      }
    }
  }
  return (unsigned int)v6;
}
