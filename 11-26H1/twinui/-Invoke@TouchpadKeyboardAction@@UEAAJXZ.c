/*
 * XREFs of ?Invoke@TouchpadKeyboardAction@@UEAAJXZ @ 0x180366BC0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800F7C90 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     __security_check_cookie @ 0x180105F50 (__security_check_cookie.c)
 *     memset_0 @ 0x18010705C (memset_0.c)
 *     ??0_lambda_e71153b4466264dd044f9579b1f36c18_@@QEAA@PEAV?$SimpleVectorView@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@V?$Vector@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@U?$DefaultEqualityPredicate@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@2Collections@Foundation@5@U?$DefaultLifetimeTraits@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@2785@U?$VectorOptions@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@$00$00$0A@@2785@@2Collections@Foundation@5@U?$DefaultLifetimeTraits@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@2785@UIntVersionTag@XWinRT@@$00@Internal@Collections@Foundation@Windows@@AEAIAEAPEAPEAUIContactActionControlItem@2Contacts@ApplicationModel@5@@Z @ 0x18017152C (--0_lambda_e71153b4466264dd044f9579b1f36c18_@@QEAA@PEAV-$SimpleVectorView@PEAUIContactActionCont.c)
 *     _lambda_c39713372e62a806ff47600a7afb9a0f_::operator() @ 0x180366B38 (_lambda_c39713372e62a806ff47600a7afb9a0f_--operator().c)
 */

__int64 __fastcall TouchpadKeyboardAction::Invoke(TouchpadKeyboardAction *this)
{
  __int16 v2; // r10
  __int64 v3; // r9
  __int16 v4; // r8
  __int64 v5; // rdx
  __int64 v6; // rcx
  const char *v7; // r9
  unsigned int v9; // [rsp+28h] [rbp-E0h] BYREF
  _QWORD v10[3]; // [rsp+30h] [rbp-D8h] BYREF
  _WORD v11[144]; // [rsp+48h] [rbp-C0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+180h] [rbp+78h]

  memset_0(v11, 0, sizeof(v11));
  v9 = 0;
  _lambda_e71153b4466264dd044f9579b1f36c18_::_lambda_e71153b4466264dd044f9579b1f36c18_(
    v10,
    (__int64)this,
    (__int64)&v9,
    (__int64)v11);
  lambda_c39713372e62a806ff47600a7afb9a0f_::operator()(v10, 1u, 0x11u, 0);
  lambda_c39713372e62a806ff47600a7afb9a0f_::operator()(v10, 2u, 0x10u, 0);
  lambda_c39713372e62a806ff47600a7afb9a0f_::operator()(v10, 4u, 0x5Bu, 0);
  lambda_c39713372e62a806ff47600a7afb9a0f_::operator()(v10, 8u, 0x5Cu, 0);
  lambda_c39713372e62a806ff47600a7afb9a0f_::operator()(v10, 0x10u, 0x12u, 0);
  if ( *((_WORD *)this + 9) )
  {
    v2 = MapVirtualKeyExW(*((unsigned __int16 *)this + 9), 4u, 0LL);
    if ( v2 )
    {
      v3 = v9 + 1;
      if ( (unsigned int)v3 < 0xC )
      {
        v4 = *((_WORD *)this + 9);
        v5 = 3LL * v9;
        v11[4 * v5] = v4;
        v6 = 3 * v3;
        v11[4 * v5 + 1] = v2;
        v11[4 * v6] = v4;
        v11[4 * v6 + 1] = v2;
        *(_DWORD *)&v11[4 * v6 + 2] = 2;
        v9 = v3 + 1;
      }
    }
  }
  lambda_c39713372e62a806ff47600a7afb9a0f_::operator()(v10, 0x10u, 0x12u, 2);
  lambda_c39713372e62a806ff47600a7afb9a0f_::operator()(v10, 8u, 0x5Cu, 2);
  lambda_c39713372e62a806ff47600a7afb9a0f_::operator()(v10, 4u, 0x5Bu, 2);
  lambda_c39713372e62a806ff47600a7afb9a0f_::operator()(v10, 2u, 0x10u, 2);
  lambda_c39713372e62a806ff47600a7afb9a0f_::operator()(v10, 1u, 0x11u, 2);
  if ( !v9 || (unsigned int)InjectKeyboardInput(v11) )
    return 0LL;
  else
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)0x5A,
             (unsigned int)"shell\\twinui\\touchpadactions\\lib\\touchpadkeyboardaction.cpp",
             v7);
}
