/*
 * XREFs of ?ApplyAutomationIDToListItems@@YAXPEAVElement@DirectUI@@PEBG@Z @ 0x18048E4C8
 * Callers:
 *     ?_EnumApps@SharingUI@@AEAAJPEAUIExtensionList@@I0PEAVElement@DirectUI@@PEAI@Z @ 0x18048FDF8 (-_EnumApps@SharingUI@@AEAAJPEAUIExtensionList@@I0PEAVElement@DirectUI@@PEAI@Z.c)
 *     ?_EnumMFUApps@SharingUI@@AEAAJPEAUIExtensionList@@IPEAVElement@DirectUI@@PEAPEAU2@PEAI@Z @ 0x18048FFD4 (-_EnumMFUApps@SharingUI@@AEAAJPEAUIExtensionList@@IPEAVElement@DirectUI@@PEAPEAU2@PEAI@Z.c)
 *     ?_EnumPinnedApps@SharingUI@@AEAAJPEAUIExtensionList@@IPEAVElement@DirectUI@@PEAI@Z @ 0x18049018C (-_EnumPinnedApps@SharingUI@@AEAAJPEAUIExtensionList@@IPEAVElement@DirectUI@@PEAI@Z.c)
 * Callees:
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x180131D68 (-Release@CValuePtr@@QEAAXXZ.c)
 */

void __fastcall ApplyAutomationIDToListItems(struct DirectUI::Element *a1, const unsigned __int16 *a2)
{
  unsigned int v3; // ebx
  __int64 Children; // rdi
  __int64 v5; // rax
  DirectUI::Value *v6; // [rsp+40h] [rbp+18h] BYREF

  v3 = 0;
  v6 = 0LL;
  Children = DirectUI::Element::GetChildren(a1, &v6);
  if ( Children )
  {
    while ( v3 < (*(_DWORD *)Children & 0xFFFFFFFu) )
    {
      if ( (*(_DWORD *)Children & 0x10000000) != 0 )
        v5 = *(_QWORD *)(Children + 8);
      else
        v5 = Children + 8;
      DirectUI::Element::SetID(*(DirectUI::Element **)(v5 + 8LL * v3++), a2);
    }
  }
  CValuePtr::Release(&v6);
}
