/*
 * XREFs of ?Create@?$ClassInfo@VUILocationBar@@VElement@DirectUI@@V?$StandardCreator@VUILocationBar@@@3@@DirectUI@@CAJPEAUHINSTANCE__@@PEBG_NPEBQEBUPropertyInfo@2@IPEAPEAV12@@Z @ 0x18043C494
 * Callers:
 *     ?Register@?$ClassInfo@VUILocationBar@@VElement@DirectUI@@V?$StandardCreator@VUILocationBar@@@3@@DirectUI@@CAJPEAUHINSTANCE__@@PEBGPEBQEBUPropertyInfo@2@I_N@Z @ 0x18043C58C (-Register@-$ClassInfo@VUILocationBar@@VElement@DirectUI@@V-$StandardCreator@VUILocationBar@@@3@@.c)
 * Callees:
 *     ?AccHAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x1800608D4 (-AccHAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ??$HDelete@V?$ClassInfo@VAccountsCommandsLink@@VTouchHyperLink@DirectUI@@V?$StandardCreator@VAccountsCommandsLink@@@3@@DirectUI@@@DirectUI@@YAXPEAV?$ClassInfo@VAccountsCommandsLink@@VTouchHyperLink@DirectUI@@V?$StandardCreator@VAccountsCommandsLink@@@3@@0@@Z @ 0x180364020 (--$HDelete@V-$ClassInfo@VAccountsCommandsLink@@VTouchHyperLink@DirectUI@@V-$StandardCreator@VAcc.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall DirectUI::ClassInfo<UILocationBar,DirectUI::Element,DirectUI::StandardCreator<UILocationBar>>::Create(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        DirectUI::ClassInfoBase **a6)
{
  DirectUI::ClassInfoBase *v6; // rax
  DirectUI::ClassInfoBase *v7; // rbx
  int v8; // edi

  *a6 = 0LL;
  v6 = (DirectUI::ClassInfoBase *)DirectUI::AccHAllocAndZero((DirectUI *)0x10);
  v7 = v6;
  if ( v6 )
  {
    DirectUI::ClassInfoBase::ClassInfoBase(v6);
    *(_QWORD *)v7 = &DirectUI::ClassInfo<UILocationBar,DirectUI::Element,DirectUI::StandardCreator<UILocationBar>>::`vftable';
    v8 = DirectUI::ClassInfoBase::Initialize(v7, (HINSTANCE)&_ImageBase, L"UILocationBar", 0, 0LL, 0);
    if ( v8 < 0 )
      DirectUI::HDelete<DirectUI::ClassInfo<AccountsCommandsLink,DirectUI::TouchHyperLink,DirectUI::StandardCreator<AccountsCommandsLink>>>(v7);
    else
      *a6 = v7;
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v8;
}
