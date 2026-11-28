/*
 * XREFs of ?_ClearProperties@CStatusBarModuleInner@@AEAAXXZ @ 0x180022FB8
 * Callers:
 *     ?OnPropertiesFetched@CStatusBarModuleInner@@QEAAXAEBU_tagpropertykey@@PEAUIPropertyStoreCache@@@Z @ 0x180022F1C (-OnPropertiesFetched@CStatusBarModuleInner@@QEAAXAEBU_tagpropertykey@@PEAUIPropertyStoreCache@@@.c)
 * Callees:
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x1800BD798 (-Release@CValuePtr@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

void __fastcall CStatusBarModuleInner::_ClearProperties(CStatusBarModuleInner *this, __int64 a2)
{
  unsigned __int16 v3; // ax
  DirectUI::Element *Descendent; // rbx
  __int64 v5; // rdx
  unsigned __int16 v6; // ax
  struct DirectUI::Element *v7; // rax
  unsigned int v8; // esi
  DirectUI::Element *v9; // rbp
  __int64 Children; // rdi
  int v11; // ecx
  __int64 v12; // rcx
  DirectUI::Element *v13; // rcx
  __int64 v14; // [rsp+20h] [rbp-18h] BYREF

  v3 = StrToID(L"PropertyFieldList", a2);
  Descendent = DirectUI::Element::FindDescendent(this, v3);
  v6 = StrToID(L"Overflowbutton", v5);
  v7 = DirectUI::Element::FindDescendent(Descendent, v6);
  v8 = 0;
  *((_QWORD *)this + 39) = 0LL;
  v9 = v7;
  v14 = 0LL;
  Children = DirectUI::Element::GetChildren(Descendent, &v14);
  v11 = *(_DWORD *)Children;
  if ( (*(_DWORD *)Children & 0xFFFFFFF) != 0 )
  {
    do
    {
      if ( (v11 & 0x10000000) != 0 )
        v12 = *(_QWORD *)(Children + 8);
      else
        v12 = Children + 8;
      v13 = *(DirectUI::Element **)(v12 + 8LL * v8);
      if ( v13 != v9 )
        DirectUI::Element::Destroy(v13, 1);
      v11 = *(_DWORD *)Children;
      ++v8;
    }
    while ( v8 < (*(_DWORD *)Children & 0xFFFFFFFu) );
  }
  CValuePtr::Release((CValuePtr *)&v14);
}
