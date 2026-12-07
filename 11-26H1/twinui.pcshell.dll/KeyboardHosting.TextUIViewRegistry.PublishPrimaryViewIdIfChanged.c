/*
 * XREFs of ?PublishPrimaryViewIdIfChanged@TextUIViewRegistry@KeyboardHosting@@AEBAXI@Z
 * Callers:
 *     ?AddOrUpdateViewInfosByProcess@TextUIViewRegistry@KeyboardHosting@@QEAAIII@Z
 *     ?AddViewInfo@TextUIViewRegistry@KeyboardHosting@@QEAA_NV?$shared_ptr@UTextUIViewInfo@KeyboardHosting@@@std@@@Z
 *     ?DrainAllViewInfos@TextUIViewRegistry@KeyboardHosting@@QEAA?AV?$vector@V?$shared_ptr@UTextUIViewInfo@KeyboardHosting@@@std@@V?$allocator@V?$shared_ptr@UTextUIViewInfo@KeyboardHosting@@@std@@@2@@std@@XZ
 *     ?InitializeViewInfosIfNeeded@TextUIViewRegistry@KeyboardHosting@@QEAAJXZ
 *     ?InsertViewType@TextUIViewRegistry@KeyboardHosting@@QEAAJIII@Z
 *     ?RemoveViewInfoByView@TextUIViewRegistry@KeyboardHosting@@QEAA?AV?$shared_ptr@UTextUIViewInfo@KeyboardHosting@@@std@@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z
 *     ?RemoveViewInfosByProcess@TextUIViewRegistry@KeyboardHosting@@QEAA?AV?$vector@V?$shared_ptr@UTextUIViewInfo@KeyboardHosting@@@std@@V?$allocator@V?$shared_ptr@UTextUIViewInfo@KeyboardHosting@@@std@@@2@@std@@I@Z
 *     _lambda_5639602b7aa1d93dcbb1bd59a57494d8_::operator()
 *     wil::details::lambda_call__lambda_0661b7ade764b9eb45d91bcb48589970___::_lambda_call__lambda_0661b7ade764b9eb45d91bcb48589970___
 * Callees:
 *     ??$SetPrimaryViewId@AEBI@TouchKeyboardExperienceTelemetryLogger@@SAXAEBI@Z
 *     ?GetPrimaryViewId@TextUIViewRegistry@KeyboardHosting@@QEBAIXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall KeyboardHosting::TextUIViewRegistry::PublishPrimaryViewIdIfChanged(RTL_SRWLOCK *this, int a2)
{
  unsigned int v4; // edi
  PVOID Ptr; // rcx
  unsigned int PrimaryViewId; // [rsp+38h] [rbp+10h] BYREF

  PrimaryViewId = KeyboardHosting::TextUIViewRegistry::GetPrimaryViewId(this);
  v4 = PrimaryViewId;
  if ( PrimaryViewId != a2 )
  {
    TouchKeyboardExperienceTelemetryLogger::SetPrimaryViewId<unsigned int const &>((int *)&PrimaryViewId);
    Ptr = this[4].Ptr;
    if ( Ptr )
    {
      (*(void (__fastcall **)(PVOID, _QWORD))(*(_QWORD *)Ptr + 8LL))(Ptr, v4);
    }
  }
}
