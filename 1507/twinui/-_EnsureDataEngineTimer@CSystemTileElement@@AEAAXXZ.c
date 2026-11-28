/*
 * XREFs of ?_EnsureDataEngineTimer@CSystemTileElement@@AEAAXXZ @ 0x18010DAC0
 * Callers:
 *     ?OnHosted@CSystemTileElement@@MEAAXPEAVElement@DirectUI@@@Z @ 0x18010E6A0 (-OnHosted@CSystemTileElement@@MEAAXPEAVElement@DirectUI@@@Z.c)
 * Callees:
 *     ?DelayedStart@SimpleTimer@DirectUI@@QEAAXM@Z @ 0x18011E8F4 (-DelayedStart@SimpleTimer@DirectUI@@QEAAXM@Z.c)
 *     ??$SetHandler@V_lambda_cb04fa46c9684197ef0f37923d563216_@@@SimpleTimer@DirectUI@@QEAAJAEBV_lambda_cb04fa46c9684197ef0f37923d563216_@@@Z @ 0x18011E968 (--$SetHandler@V_lambda_cb04fa46c9684197ef0f37923d563216_@@@SimpleTimer@DirectUI@@QEAAJAEBV_lambd.c)
 *     ?Release@?$CTSmartObj@PEAVSimpleTimer@DirectUI@@V?$CTSmartPtr_PolicyComplete@VCTContainer_PolicyNewMem@@@@@@QEAAXXZ @ 0x180137A84 (-Release@-$CTSmartObj@PEAVSimpleTimer@DirectUI@@V-$CTSmartPtr_PolicyComplete@VCTContainer_Policy.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

void __fastcall CSystemTileElement::_EnsureDataEngineTimer(CSystemTileElement *this)
{
  _QWORD *v2; // rax
  _QWORD *v3; // rbx
  CSystemTileElement *v4; // [rsp+30h] [rbp+8h] BYREF

  v2 = operator new(0x18uLL, (const struct std::nothrow_t *)&std::nothrow);
  v3 = v2;
  if ( v2 )
  {
    *v2 = 0LL;
    v2[1] = 0LL;
    *((_DWORD *)v2 + 5) = 0;
    *((_DWORD *)v2 + 4) = 0x40000000;
  }
  else
  {
    v3 = 0LL;
  }
  CTSmartObj<DirectUI::SimpleTimer *,CTSmartPtr_PolicyComplete<CTContainer_PolicyNewMem>>::Release((char *)this + 384);
  *((_QWORD *)this + 48) = v3;
  if ( v3 )
  {
    v4 = this;
    if ( (int)DirectUI::SimpleTimer::SetHandler<_lambda_cb04fa46c9684197ef0f37923d563216_>(v3, &v4) >= 0 )
      DirectUI::SimpleTimer::DelayedStart(
        *((DirectUI::SimpleTimer **)this + 48),
        *(float *)(*((_QWORD *)this + 48) + 16LL));
  }
}
