/*
 * XREFs of ?GetViewType@?$CMultitaskingViewHostBase@UIAltTabViewHost@@@@UEAAJPEAW4MULTITASKING_VIEW_TYPES@@@Z @ 0x18009E420
 * Callers:
 *     ?s_GetMTVHostType@CMultitaskingViewManager@@CA?AW4MULTITASKING_VIEW_TYPES@@PEAUIMultitaskingViewHost@@@Z @ 0x18009E234 (-s_GetMTVHostType@CMultitaskingViewManager@@CA-AW4MULTITASKING_VIEW_TYPES@@PEAUIMultitaskingView.c)
 * Callees:
 *     ?TryEnterOnCurrentThread@CObjectWithThreadUseDetection@@IEAAJW4ThreadUseFailureResponse@@@Z @ 0x18005EE08 (-TryEnterOnCurrentThread@CObjectWithThreadUseDetection@@IEAAJW4ThreadUseFailureResponse@@@Z.c)
 */

__int64 __fastcall CMultitaskingViewHostBase<IAltTabViewHost>::GetViewType(__int64 a1, _DWORD *a2)
{
  _RTL_CRITICAL_SECTION *v4; // rbx
  int v5; // eax

  if ( a1 )
    v4 = (_RTL_CRITICAL_SECTION *)(a1 + 16);
  else
    v4 = 0LL;
  v5 = CObjectWithThreadUseDetection::TryEnterOnCurrentThread((__int64)v4);
  *a2 = *(_DWORD *)(a1 + 64);
  if ( v5 >= 0 )
    LeaveCriticalSection(v4);
  return 0LL;
}
