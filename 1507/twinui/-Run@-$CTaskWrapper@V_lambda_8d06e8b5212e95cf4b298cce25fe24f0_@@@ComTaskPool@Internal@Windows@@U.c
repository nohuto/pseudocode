/*
 * XREFs of ?Run@?$CTaskWrapper@V_lambda_8d06e8b5212e95cf4b298cce25fe24f0_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x18009D910
 * Callers:
 *     ??_ECRemoteReleaseStub@ComTaskPool@Internal@Windows@@EEAAPEAXI@Z @ 0x1800CE840 (--_ECRemoteReleaseStub@ComTaskPool@Internal@Windows@@EEAAPEAXI@Z.c)
 * Callees:
 *     ?ViewDismissed@CMultitaskingViewManager@@UEAAJPEAUIMultitaskingViewHost@@@Z @ 0x18009DB70 (-ViewDismissed@CMultitaskingViewManager@@UEAAJPEAUIMultitaskingViewHost@@@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_8d06e8b5212e95cf4b298cce25fe24f0_>::Run(
        __int64 a1)
{
  __int64 (__fastcall *v1)(CMultitaskingViewManager *__hidden, struct IMultitaskingViewHost *); // rsi

  v1 = *(__int64 (__fastcall **)(CMultitaskingViewManager *__hidden, struct IMultitaskingViewHost *))(**(_QWORD **)(a1 + 16) + 24LL);
  if ( v1 == CMultitaskingViewManager::ViewDismissed )
    return CMultitaskingViewManager::ViewDismissed(
             *(CMultitaskingViewManager **)(a1 + 16),
             *(struct IMultitaskingViewHost **)(a1 + 24));
  else
    return v1(*(CMultitaskingViewManager **)(a1 + 16), *(struct IMultitaskingViewHost **)(a1 + 24));
}
