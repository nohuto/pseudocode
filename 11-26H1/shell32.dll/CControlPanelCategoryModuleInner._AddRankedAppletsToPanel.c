/*
 * XREFs of ?_AddRankedAppletsToPanel@CControlPanelCategoryModuleInner@@AEAAXPEAV?$CDSA@USEARCHRESULTAPPLET@CControlPanelCategoryModuleInner@@@@PEAVElement@DirectUI@@@Z
 * Callers:
 *     ?_AddElements@CControlPanelCategoryModuleInner@@AEAAJXZ
 * Callees:
 *     DSA_GetItemPtr
 *     McTemplateU0z_EtwEventWriteTransfer
 */

__int64 __fastcall CControlPanelCategoryModuleInner::_AddRankedAppletsToPanel(__int64 a1, struct _DSA **a2, __int64 a3)
{
  int i; // ebx
  struct _DSA *v6; // rcx
  __int64 result; // rax
  PVOID ItemPtr; // rdi
  __int64 v9; // rdx
  __int64 v10; // rcx

  for ( i = 0; ; ++i )
  {
    v6 = *a2;
    result = *a2 ? *(unsigned int *)v6 : 0LL;
    if ( i >= (int)result )
    {
      break;
    }
    ItemPtr = DSA_GetItemPtr(v6, i);
    if ( (int)DirectUI::Element::Add(a3, *(_QWORD *)ItemPtr) < 0 )
    {
      LOBYTE(v9) = 1;
      DirectUI::Element::Destroy(*(_QWORD *)ItemPtr, v9);
    }
    else if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    {
      McTemplateU0z_EtwEventWriteTransfer(v10, &Shell32_ControlPanel_SearchResults_Applet, (const wchar_t *)ItemPtr + 4);
    }
  }
  return result;
}
