/*
 * XREFs of ?SetFocusToFirstItem@CImmersiveOpenWithUI@@AEAAXPEAVAppItemList@@@Z @ 0x180273840
 * Callers:
 *     ?OnListenedEvent@CImmersiveOpenWithUI@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x180272F20 (-OnListenedEvent@CImmersiveOpenWithUI@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z.c)
 * Callees:
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x180131D68 (-Release@CValuePtr@@QEAAXXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

void __fastcall CImmersiveOpenWithUI::SetFocusToFirstItem(CImmersiveOpenWithUI *this, struct AppItemList *a2)
{
  __int64 Children; // rax
  _QWORD *v3; // rdi
  DirectUI::Value *v4; // [rsp+30h] [rbp+8h] BYREF

  v4 = 0LL;
  Children = DirectUI::Element::GetChildren(a2, &v4);
  if ( Children && (*(_DWORD *)Children & 0xFFFFFFF) != 0 )
  {
    if ( (*(_DWORD *)Children & 0x10000000) != 0 )
      v3 = *(_QWORD **)(Children + 8);
    else
      v3 = (_QWORD *)(Children + 8);
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v3 + 168LL))(*v3);
  }
  CValuePtr::Release(&v4);
}
