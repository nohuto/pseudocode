/*
 * XREFs of _lambda_b0bc5d5857463ae8292f7dc9a9336359_::__lambda_b0bc5d5857463ae8292f7dc9a9336359_
 * Callers:
 *     ?OnViewCreated@TouchKeyboardExperienceManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@UEventRegistrationToken@@@Z
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_b0bc5d5857463ae8292f7dc9a9336359___::_CTaskWrapper__lambda_b0bc5d5857463ae8292f7dc9a9336359___
 * Callees:
 *     ??1OnViewCreated@TouchKeyboardExperienceTelemetryLogger@@QEAA@XZ
 *     ?_Decwref@_Ref_count_base@std@@QEAAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 */

__int64 __fastcall lambda_b0bc5d5857463ae8292f7dc9a9336359_::__lambda_b0bc5d5857463ae8292f7dc9a9336359_(__int64 *a1)
{
  std::_Ref_count_base *v2; // rcx

  TouchKeyboardExperienceTelemetryLogger::OnViewCreated::~OnViewCreated((TouchKeyboardExperienceTelemetryLogger::OnViewCreated *)(a1 + 5));
  v2 = (std::_Ref_count_base *)a1[4];
  if ( v2 )
  {
    std::_Ref_count_base::_Decwref(v2);
  }
  return Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a1 + 1);
}
