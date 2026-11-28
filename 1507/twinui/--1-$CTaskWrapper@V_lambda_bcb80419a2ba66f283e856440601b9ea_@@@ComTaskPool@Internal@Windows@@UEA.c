/*
 * XREFs of ??1?$CTaskWrapper@V_lambda_bcb80419a2ba66f283e856440601b9ea_@@@ComTaskPool@Internal@Windows@@UEAA@XZ @ 0x1801B9778
 * Callers:
 *     ?ParseDisplayName@CAppsFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELATIVE@@3@Z @ 0x18002DB10 (-ParseDisplayName@CAppsFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELATIV.c)
 *     ?_ThreadProc@CThread@ComTaskPool@Internal@Windows@@AEAAXXZ @ 0x180039490 (-_ThreadProc@CThread@ComTaskPool@Internal@Windows@@AEAAXXZ.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIComPoolTask@Internal@Windows@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18003A440 (-Release@-$RuntimeClass@U-$InterfaceList@UIComPoolTask@Internal@Windows@@VNil@Details@WRL@Micros.c)
 *     ?RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask@23@PEAPEAUIUnknown@@@Z @ 0x18003D2B0 (-RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask.c)
 *     ?QueueTargetChangeNotifications@ShellTargetingTracker@@AEAAXXZ @ 0x180041F40 (-QueueTargetChangeNotifications@ShellTargetingTracker@@AEAAXXZ.c)
 *     ?KeyUp@CMultitaskingViewFrameElement@@UEAA_NIW4ModifierKeys@@@Z @ 0x180098190 (-KeyUp@CMultitaskingViewFrameElement@@UEAA_NIW4ModifierKeys@@@Z.c)
 *     ?v_WndProc@CMultitaskingViewFrame@@EEAA_JPEAUHWND__@@I_K_J@Z @ 0x180098FF0 (-v_WndProc@CMultitaskingViewFrame@@EEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     _lambda_bcb80419a2ba66f283e856440601b9ea_::__lambda_bcb80419a2ba66f283e856440601b9ea_ @ 0x1801BD974 (_lambda_bcb80419a2ba66f283e856440601b9ea_--__lambda_bcb80419a2ba66f283e856440601b9ea_.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_bcb80419a2ba66f283e856440601b9ea_>::~CTaskWrapper<_lambda_bcb80419a2ba66f283e856440601b9ea_>(
        __int64 a1)
{
  __int64 result; // rax

  result = lambda_bcb80419a2ba66f283e856440601b9ea_::__lambda_bcb80419a2ba66f283e856440601b9ea_(a1 + 16);
  *(_DWORD *)(a1 + 12) = -1073741823;
  return result;
}
