/*
 * XREFs of ?_StartTimers@AccountsSettingsController@@AEAAJXZ @ 0x180463EB4
 * Callers:
 *     ?Initialize@AccountsSettingsController@@IEAAJPEAVAccountsSettingsUI@@PEAVAppInfo@@_N@Z @ 0x180463038 (-Initialize@AccountsSettingsController@@IEAAJPEAVAccountsSettingsUI@@PEAVAppInfo@@_N@Z.c)
 * Callees:
 *     ?DelayedStart@SimpleTimer@DirectUI@@QEAAXM@Z @ 0x18011E8F4 (-DelayedStart@SimpleTimer@DirectUI@@QEAAXM@Z.c)
 *     ?Release@?$CTSmartObj@PEAVSimpleTimer@DirectUI@@V?$CTSmartPtr_PolicyComplete@VCTContainer_PolicyNewMem@@@@@@QEAAXXZ @ 0x180137A84 (-Release@-$CTSmartObj@PEAVSimpleTimer@DirectUI@@V-$CTSmartPtr_PolicyComplete@VCTContainer_Policy.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??$SetHandler@V_lambda_06c622a1f7fff11afea56c6a5bf4bbf2_@@@SimpleTimer@DirectUI@@QEAAJAEBV_lambda_06c622a1f7fff11afea56c6a5bf4bbf2_@@@Z @ 0x180462B50 (--$SetHandler@V_lambda_06c622a1f7fff11afea56c6a5bf4bbf2_@@@SimpleTimer@DirectUI@@QEAAJAEBV_lambd.c)
 *     ??$SetHandler@V_lambda_4dcc93eb9f2cbb527f6d499c4af7e3a1_@@@SimpleTimer@DirectUI@@QEAAJAEBV_lambda_4dcc93eb9f2cbb527f6d499c4af7e3a1_@@@Z @ 0x180462BB4 (--$SetHandler@V_lambda_4dcc93eb9f2cbb527f6d499c4af7e3a1_@@@SimpleTimer@DirectUI@@QEAAJAEBV_lambd.c)
 *     ??$SetHandler@V_lambda_aa03d57530d26debfaa599a3439b2bb5_@@@SimpleTimer@DirectUI@@QEAAJAEBV_lambda_aa03d57530d26debfaa599a3439b2bb5_@@@Z @ 0x180462C18 (--$SetHandler@V_lambda_aa03d57530d26debfaa599a3439b2bb5_@@@SimpleTimer@DirectUI@@QEAAJAEBV_lambd.c)
 */

__int64 __fastcall AccountsSettingsController::_StartTimers(void ***this)
{
  _QWORD *v2; // rax
  __int64 v3; // rbx
  int v4; // ebx
  _QWORD *v5; // rax
  __int64 v6; // rbx
  _QWORD *v7; // rax
  __int64 v8; // rbx
  void ***v10; // [rsp+40h] [rbp+8h] BYREF

  v2 = operator new(0x18uLL, (const struct std::nothrow_t *)&std::nothrow);
  v3 = (__int64)v2;
  if ( v2 )
  {
    *v2 = 0LL;
    v2[1] = 0LL;
    *((_DWORD *)v2 + 5) = 0;
    *((_DWORD *)v2 + 4) = 1056964608;
  }
  else
  {
    v3 = 0LL;
  }
  CTSmartObj<DirectUI::SimpleTimer *,CTSmartPtr_PolicyComplete<CTContainer_PolicyNewMem>>::Release(this + 16);
  this[16] = (void **)v3;
  if ( !v3 )
    return (unsigned int)-2147024882;
  v10 = this;
  v4 = DirectUI::SimpleTimer::SetHandler<_lambda_4dcc93eb9f2cbb527f6d499c4af7e3a1_>(v3, &v10);
  if ( v4 >= 0 )
  {
    v5 = operator new(0x18uLL, (const struct std::nothrow_t *)&std::nothrow);
    v6 = (__int64)v5;
    if ( v5 )
    {
      *v5 = 0LL;
      v5[1] = 0LL;
      *((_DWORD *)v5 + 5) = 0;
      *((_DWORD *)v5 + 4) = 1071225242;
    }
    else
    {
      v6 = 0LL;
    }
    CTSmartObj<DirectUI::SimpleTimer *,CTSmartPtr_PolicyComplete<CTContainer_PolicyNewMem>>::Release(this + 17);
    this[17] = (void **)v6;
    if ( !v6 )
      return (unsigned int)-2147024882;
    v10 = this;
    v4 = DirectUI::SimpleTimer::SetHandler<_lambda_06c622a1f7fff11afea56c6a5bf4bbf2_>(v6, &v10);
    if ( v4 >= 0 )
    {
      v7 = operator new(0x18uLL, (const struct std::nothrow_t *)&std::nothrow);
      v8 = (__int64)v7;
      if ( v7 )
      {
        *v7 = 0LL;
        v7[1] = 0LL;
        *((_DWORD *)v7 + 5) = 0;
        *((_DWORD *)v7 + 4) = 1106509824;
      }
      else
      {
        v8 = 0LL;
      }
      CTSmartObj<DirectUI::SimpleTimer *,CTSmartPtr_PolicyComplete<CTContainer_PolicyNewMem>>::Release(this + 18);
      this[18] = (void **)v8;
      if ( !v8 )
        return (unsigned int)-2147024882;
      v10 = this;
      v4 = DirectUI::SimpleTimer::SetHandler<_lambda_aa03d57530d26debfaa599a3439b2bb5_>(v8, &v10);
      if ( v4 >= 0 )
      {
        DirectUI::SimpleTimer::DelayedStart((DirectUI::SimpleTimer *)this[16], *((float *)this[16] + 4));
        DirectUI::SimpleTimer::DelayedStart((DirectUI::SimpleTimer *)this[17], *((float *)this[17] + 4));
        DirectUI::SimpleTimer::DelayedStart((DirectUI::SimpleTimer *)this[18], *((float *)this[18] + 4));
      }
    }
  }
  return (unsigned int)v4;
}
