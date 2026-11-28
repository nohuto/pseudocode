/*
 * XREFs of ?OnAttach@CRearrangeBehavior@@UEAAJPEAVElement@DirectUI@@@Z @ 0x18027E9B0
 * Callers:
 *     ?OnAttach@CTileRearrangeBehavior@@UEAAJPEAVElement@DirectUI@@@Z @ 0x180344500 (-OnAttach@CTileRearrangeBehavior@@UEAAJPEAVElement@DirectUI@@@Z.c)
 *     ?OnAttach@CAppListTileRearrangeBehavior@@UEAAJPEAVElement@DirectUI@@@Z @ 0x18034D880 (-OnAttach@CAppListTileRearrangeBehavior@@UEAAJPEAVElement@DirectUI@@@Z.c)
 * Callees:
 *     ?Release@?$CTSmartObj@PEAVSimpleTimer@DirectUI@@V?$CTSmartPtr_PolicyComplete@VCTContainer_PolicyNewMem@@@@@@QEAAXXZ @ 0x180137A84 (-Release@-$CTSmartObj@PEAVSimpleTimer@DirectUI@@V-$CTSmartPtr_PolicyComplete@VCTContainer_Policy.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??$SetHandler@V_lambda_4c1325109bb0d9d9d2fed7093cc8b758_@@@SimpleTimer@DirectUI@@QEAAJAEBV_lambda_4c1325109bb0d9d9d2fed7093cc8b758_@@@Z @ 0x18027DE60 (--$SetHandler@V_lambda_4c1325109bb0d9d9d2fed7093cc8b758_@@@SimpleTimer@DirectUI@@QEAAJAEBV_lambd.c)
 */

__int64 __fastcall CRearrangeBehavior::OnAttach(CRearrangeBehavior *this, struct DirectUI::Element *a2)
{
  _QWORD *v3; // rax
  __int64 v4; // rdi
  CRearrangeBehavior *v6; // [rsp+30h] [rbp+8h] BYREF

  *((_QWORD *)this + 5) = a2;
  v3 = operator new(0x18uLL, (const struct std::nothrow_t *)&std::nothrow);
  v4 = (__int64)v3;
  if ( v3 )
  {
    *v3 = 0LL;
    v3[1] = 0LL;
    *((_DWORD *)v3 + 5) = -1;
    *((_DWORD *)v3 + 4) = 1028443341;
  }
  else
  {
    v4 = 0LL;
  }
  CTSmartObj<DirectUI::SimpleTimer *,CTSmartPtr_PolicyComplete<CTContainer_PolicyNewMem>>::Release((void ***)this + 4);
  *((_QWORD *)this + 4) = v4;
  if ( !v4 )
    return 2147942414LL;
  v6 = this;
  return DirectUI::SimpleTimer::SetHandler<_lambda_4c1325109bb0d9d9d2fed7093cc8b758_>(v4, &v6);
}
