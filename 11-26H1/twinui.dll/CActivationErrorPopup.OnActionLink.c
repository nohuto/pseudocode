/*
 * XREFs of ?OnActionLink@CActivationErrorPopup@@QEAAXXZ
 * Callers:
 *     ?CreateAndShowMessageDialog@CActivationErrorPopup@@AEAAJXZ
 *     ?OnListenedEvent@CActivationErrorPopup@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z
 * Callees:
 *     ??$QueueTask@V_lambda_5dfd1e948e0b1ad677e8f576646f0d34_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@$$QEAV_lambda_5dfd1e948e0b1ad677e8f576646f0d34_@@@Z
 *     ?_Close@CActivationErrorPopup@@AEAAXXZ
 */

void __fastcall CActivationErrorPopup::OnActionLink(CActivationErrorPopup *this)
{
  __int64 v2; // rcx
  __int64 v3; // [rsp+30h] [rbp+8h] BYREF

  *((_DWORD *)this + 14) = 2;
  CActivationErrorPopup::_Close(this);
  if ( !*(_DWORD *)(*((_QWORD *)this + 3) + 88LL) )
  {
    v3 = *((_QWORD *)this + 3);
    Windows::Internal::ComTaskPool::QueueTask<_lambda_5dfd1e948e0b1ad677e8f576646f0d34_>(v2, &v3);
  }
}
