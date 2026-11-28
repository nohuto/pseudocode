/*
 * XREFs of ?OnActionLink@CActivationErrorPopup@@QEAAXXZ @ 0x180137E98
 * Callers:
 *     ?CreateAndShowMessageDialog@CActivationErrorPopup@@AEAAJXZ @ 0x18012D7DC (-CreateAndShowMessageDialog@CActivationErrorPopup@@AEAAJXZ.c)
 *     ?OnListenedEvent@CActivationErrorPopup@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x180137F30 (-OnListenedEvent@CActivationErrorPopup@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z.c)
 * Callees:
 *     ??$QueueTask@V_lambda_5dfd1e948e0b1ad677e8f576646f0d34_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@$$QEAV_lambda_5dfd1e948e0b1ad677e8f576646f0d34_@@@Z @ 0x18012A88C (--$QueueTask@V_lambda_5dfd1e948e0b1ad677e8f576646f0d34_@@@ComTaskPool@Internal@Windows@@SAJW4Tas.c)
 *     ?_Close@CActivationErrorPopup@@AEAAXXZ @ 0x1801399B0 (-_Close@CActivationErrorPopup@@AEAAXXZ.c)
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
