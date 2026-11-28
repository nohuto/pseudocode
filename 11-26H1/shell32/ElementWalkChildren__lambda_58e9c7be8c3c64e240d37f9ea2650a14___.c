/*
 * XREFs of ElementWalkChildren__lambda_58e9c7be8c3c64e240d37f9ea2650a14___ @ 0x1804B318C
 * Callers:
 *     ?OnPropertyChanged@CheckButton@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z @ 0x18017EE20 (-OnPropertyChanged@CheckButton@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z.c)
 * Callees:
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x1800631C8 (-Release@CValuePtr@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall ElementWalkChildren__lambda_58e9c7be8c3c64e240d37f9ea2650a14_(__int64 a1)
{
  unsigned int v1; // ebx
  __int64 Children; // rsi
  __int64 v3; // rax
  DirectUI::Value *v4; // [rsp+20h] [rbp-18h] BYREF

  v1 = 0;
  v4 = 0LL;
  Children = DirectUI::Element::GetChildren(a1, &v4);
  if ( Children )
  {
    while ( v1 < (*(_DWORD *)Children & 0xFFFFFFFu) )
    {
      if ( (*(_DWORD *)Children & 0x10000000) != 0 )
        v3 = *(_QWORD *)(Children + 8);
      else
        v3 = Children + 8;
      DirectUI::Element::SetClass(*(DirectUI::Element **)(v3 + 8LL * v1++), &pszStart);
    }
  }
  CValuePtr::Release(&v4);
}
