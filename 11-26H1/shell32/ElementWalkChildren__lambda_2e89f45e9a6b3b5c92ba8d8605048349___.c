/*
 * XREFs of ElementWalkChildren__lambda_2e89f45e9a6b3b5c92ba8d8605048349___ @ 0x18017EEF4
 * Callers:
 *     ?OnPropertyChanged@CheckButton@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z @ 0x18017EE20 (-OnPropertyChanged@CheckButton@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall ElementWalkChildren__lambda_2e89f45e9a6b3b5c92ba8d8605048349_(__int64 a1)
{
  __int64 Children; // rsi
  DirectUI::Value *v2; // rcx
  __int64 v3; // rax
  __int64 i; // rbx
  DirectUI::Value *v5; // [rsp+20h] [rbp-18h] BYREF

  v5 = 0LL;
  Children = DirectUI::Element::GetChildren(a1, &v5);
  if ( Children )
  {
    for ( i = 0LL; (unsigned int)i < (*(_DWORD *)Children & 0xFFFFFFFu); i = (unsigned int)(i + 1) )
    {
      if ( (*(_DWORD *)Children & 0x10000000) != 0 )
        v3 = *(_QWORD *)(Children + 8);
      else
        v3 = Children + 8;
      DirectUI::Element::SetClass(*(DirectUI::Element **)(v3 + 8 * i), L"buttonfocus");
    }
  }
  v2 = v5;
  if ( v5 )
  {
    v5 = 0LL;
    DirectUI::Value::Release(v2);
  }
}
