/*
 * XREFs of ?_EnsureInitializedProxy@?$CElementWithProxy@VElement@DirectUI@@@@IEAAJXZ
 * Callers:
 *     ?_AsyncPopulateListIcon@CShellItemThumbnailElement@@AEAAJPEAUIShellItem@@@Z
 *     ?_InitializeRunningShares@FlowUIBase@@IEAAJXZ
 *     ?_PopulateUI@SharingUI@@EEAAJPEAUIUnknown@@@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall CElementWithProxy<DirectUI::Element>::_EnsureInitializedProxy(__int64 a1)
{
  __int64 result; // rax

  result = *(unsigned int *)(a1 + 200);
  if ( (_DWORD)result == -2147024875 )
  {
    result = CSafeElementProxy::CreateInstance(a1, a1 + 208);
    *(_DWORD *)(a1 + 200) = result;
  }
  return result;
}
