/*
 * XREFs of ?ApplyAutomationIDToListItems@@YAXPEAVElement@DirectUI@@PEBG@Z
 * Callers:
 *     ?_EnumApps@SharingUI@@AEAAJPEAUIExtensionList@@I0PEAVElement@DirectUI@@PEAI@Z
 *     ?_EnumMFUApps@SharingUI@@AEAAJPEAUIExtensionList@@IPEAVElement@DirectUI@@PEAPEAU2@PEAI@Z
 *     ?_EnumPinnedApps@SharingUI@@AEAAJPEAUIExtensionList@@IPEAVElement@DirectUI@@PEAI@Z
 * Callees:
 *     ?Release@CValuePtr@@QEAAXXZ
 */

void __fastcall ApplyAutomationIDToListItems(struct DirectUI::Element *a1, const unsigned __int16 *a2)
{
  unsigned int v3; // ebx
  _DWORD *Children; // rdi
  _QWORD *v5; // rax
  __int64 v6; // [rsp+40h] [rbp+18h] BYREF

  v3 = 0;
  v6 = 0LL;
  Children = (_DWORD *)DirectUI::Element::GetChildren((__int64)a1, (__int64)&v6);
  if ( Children )
  {
    while ( v3 < (*Children & 0xFFFFFFFu) )
    {
      v5 = Children + 2;
      if ( (*Children & 0x10000000) != 0 )
      {
        v5 = (_QWORD *)*v5;
      }
      DirectUI::Element::SetID(v5[v3++], (__int64)a2);
    }
  }
  CValuePtr::Release((CValuePtr *)&v6);
}
