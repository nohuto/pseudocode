/*
 * XREFs of ?OnAttach@CTileRearrangeBehavior@@UEAAJPEAVElement@DirectUI@@@Z @ 0x180344500
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@?$CTSmartObj@PEAVSimpleTimer@DirectUI@@V?$CTSmartPtr_PolicyComplete@VCTContainer_PolicyNewMem@@@@@@QEAAXXZ @ 0x180137A84 (-Release@-$CTSmartObj@PEAVSimpleTimer@DirectUI@@V-$CTSmartPtr_PolicyComplete@VCTContainer_Policy.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?OnAttach@CRearrangeBehavior@@UEAAJPEAVElement@DirectUI@@@Z @ 0x18027E9B0 (-OnAttach@CRearrangeBehavior@@UEAAJPEAVElement@DirectUI@@@Z.c)
 *     ??$SetHandler@V_lambda_854d7a55371d9a05512a12ee33499174_@@@SimpleTimer@DirectUI@@QEAAJAEBV_lambda_854d7a55371d9a05512a12ee33499174_@@@Z @ 0x180343D00 (--$SetHandler@V_lambda_854d7a55371d9a05512a12ee33499174_@@@SimpleTimer@DirectUI@@QEAAJAEBV_lambd.c)
 */

__int64 __fastcall CTileRearrangeBehavior::OnAttach(void ***this, struct DirectUI::Element *a2)
{
  __int64 result; // rax
  float v4; // xmm6_4
  _QWORD *v5; // rax
  __int64 v6; // rdi
  void ***v7; // [rsp+50h] [rbp+18h] BYREF

  result = CRearrangeBehavior::OnAttach((CRearrangeBehavior *)this, a2);
  if ( (int)result >= 0 )
  {
    if ( *((_BYTE *)this + 153) )
      v4 = CTileRearrangeBehavior::s_flAutoZoomLeaveDelay;
    else
      v4 = CTileRearrangeBehavior::s_flAutoZoomEnterDelay;
    v5 = operator new(0x18uLL, (const struct std::nothrow_t *)&std::nothrow);
    v6 = (__int64)v5;
    if ( v5 )
    {
      *v5 = 0LL;
      v5[1] = 0LL;
      *((_DWORD *)v5 + 5) = -1;
      *((float *)v5 + 4) = v4;
    }
    else
    {
      v6 = 0LL;
    }
    CTSmartObj<DirectUI::SimpleTimer *,CTSmartPtr_PolicyComplete<CTContainer_PolicyNewMem>>::Release(this + 18);
    this[18] = (void **)v6;
    if ( v6 )
    {
      v7 = this;
      return DirectUI::SimpleTimer::SetHandler<_lambda_854d7a55371d9a05512a12ee33499174_>(v6, &v7);
    }
    else
    {
      return 2147942414LL;
    }
  }
  return result;
}
