/*
 * XREFs of ??$ElementWalkAll@V_lambda_80d98573d076b29d5d7f633f34ee48f3_@@@@YA_NPEAVElement@DirectUI@@AEBV_lambda_80d98573d076b29d5d7f633f34ee48f3_@@@Z @ 0x18029B1EC
 * Callers:
 *     ??$ElementWalkAll@V_lambda_80d98573d076b29d5d7f633f34ee48f3_@@@@YA_NPEAVElement@DirectUI@@AEBV_lambda_80d98573d076b29d5d7f633f34ee48f3_@@@Z @ 0x18029B1EC (--$ElementWalkAll@V_lambda_80d98573d076b29d5d7f633f34ee48f3_@@@@YA_NPEAVElement@DirectUI@@AEBV_l.c)
 *     ?_OnScaleChanged@CHostElement@@AEAAJXZ @ 0x18029C704 (-_OnScaleChanged@CHostElement@@AEAAJXZ.c)
 * Callees:
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x180131D68 (-Release@CValuePtr@@QEAAXXZ.c)
 *     ??$ElementWalkAll@V_lambda_80d98573d076b29d5d7f633f34ee48f3_@@@@YA_NPEAVElement@DirectUI@@AEBV_lambda_80d98573d076b29d5d7f633f34ee48f3_@@@Z @ 0x18029B1EC (--$ElementWalkAll@V_lambda_80d98573d076b29d5d7f633f34ee48f3_@@@@YA_NPEAVElement@DirectUI@@AEBV_l.c)
 */

char __fastcall ElementWalkAll<_lambda_80d98573d076b29d5d7f633f34ee48f3_>(__int64 a1, __int64 a2)
{
  char v2; // bp
  _DWORD *Children; // rdi
  __int64 v4; // rsi
  _QWORD *v5; // rbx
  _DWORD *v6; // rcx
  DirectUI::Value *v9; // [rsp+50h] [rbp+18h] BYREF

  v9 = 0LL;
  v2 = 1;
  Children = (_DWORD *)DirectUI::Element::GetChildren(a1, &v9);
  if ( Children )
  {
    v4 = 0LL;
    do
    {
      if ( (unsigned int)v4 >= (*Children & 0xFFFFFFFu) )
        break;
      v5 = Children + 2;
      v6 = (*Children & 0x10000000) != 0 ? (_DWORD *)*v5 : Children + 2;
      DUIStopPVLAnimation(*(_QWORD *)&v6[2 * v4], 1LL);
      if ( (*Children & 0x10000000) != 0 )
        v5 = (_QWORD *)*v5;
      v2 = ElementWalkAll<_lambda_80d98573d076b29d5d7f633f34ee48f3_>(v5[v4], a2);
      v4 = (unsigned int)(v4 + 1);
    }
    while ( v2 );
  }
  CValuePtr::Release(&v9);
  return v2;
}
