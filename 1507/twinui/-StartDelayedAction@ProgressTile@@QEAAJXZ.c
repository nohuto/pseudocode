/*
 * XREFs of ?StartDelayedAction@ProgressTile@@QEAAJXZ @ 0x18048B58C
 * Callers:
 *     ?OnEntryRemoved@FlowUIBase@@QEAAJAEBU_GUID@@@Z @ 0x180487C98 (-OnEntryRemoved@FlowUIBase@@QEAAJAEBU_GUID@@@Z.c)
 * Callees:
 *     ?DelayedStart@SimpleTimer@DirectUI@@QEAAXM@Z @ 0x18011E8F4 (-DelayedStart@SimpleTimer@DirectUI@@QEAAXM@Z.c)
 *     ?Release@?$CTSmartObj@PEAVSimpleTimer@DirectUI@@V?$CTSmartPtr_PolicyComplete@VCTContainer_PolicyNewMem@@@@@@QEAAXXZ @ 0x180137A84 (-Release@-$CTSmartObj@PEAVSimpleTimer@DirectUI@@V-$CTSmartPtr_PolicyComplete@VCTContainer_Policy.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??$SetHandler@V_lambda_c7e293e275fef57478de55e48e1e7314_@@@SimpleTimer@DirectUI@@QEAAJAEBV_lambda_c7e293e275fef57478de55e48e1e7314_@@@Z @ 0x18048AA14 (--$SetHandler@V_lambda_c7e293e275fef57478de55e48e1e7314_@@@SimpleTimer@DirectUI@@QEAAJAEBV_lambd.c)
 */

__int64 __fastcall ProgressTile::StartDelayedAction(void ***this)
{
  _QWORD *v2; // rax
  __int64 v3; // rbx
  int v4; // ebx
  void ***v6; // [rsp+30h] [rbp+8h] BYREF

  v2 = operator new(0x18uLL, (const struct std::nothrow_t *)&std::nothrow);
  v3 = (__int64)v2;
  if ( v2 )
  {
    *v2 = 0LL;
    v2[1] = 0LL;
    *((_DWORD *)v2 + 5) = 0;
    *((_DWORD *)v2 + 4) = 1065353216;
  }
  else
  {
    v3 = 0LL;
  }
  CTSmartObj<DirectUI::SimpleTimer *,CTSmartPtr_PolicyComplete<CTContainer_PolicyNewMem>>::Release(this + 57);
  this[57] = (void **)v3;
  if ( v3 )
  {
    v6 = this;
    v4 = DirectUI::SimpleTimer::SetHandler<_lambda_c7e293e275fef57478de55e48e1e7314_>(v3, &v6);
    if ( v4 >= 0 )
      DirectUI::SimpleTimer::DelayedStart((DirectUI::SimpleTimer *)this[57], *((float *)this[57] + 4));
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v4;
}
