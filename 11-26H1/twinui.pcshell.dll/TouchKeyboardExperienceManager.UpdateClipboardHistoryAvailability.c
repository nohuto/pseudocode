/*
 * XREFs of ?UpdateClipboardHistoryAvailability@TouchKeyboardExperienceManager@@AEAAXXZ
 * Callers:
 *     ?PerformDelayedInitialization@TouchKeyboardExperienceManager@@UEAAJXZ
 *     wistd::__function::__func__lambda_d866c096dc72da78723f550d5b3c8da9__void___cdecl(void)_::operator()
 * Callees:
 *     ?GetMdmIntPolicyValue@TextInputMdmPolicyHelper@KeyboardHosting@@SAHPEBGH@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     Windows::ApplicationModel::Internal::DataTransfer::IsCloudAndHistoryFeatureSupportedSKU
 */

void __fastcall TouchKeyboardExperienceManager::UpdateClipboardHistoryAvailability(
        TouchKeyboardExperienceManager *this)
{
  __int64 v2; // r8
  char v3; // bl

  if ( !Windows::ApplicationModel::Internal::DataTransfer::IsCloudAndHistoryFeatureSupportedSKU()
    || (v3 = 1,
        !(unsigned int)KeyboardHosting::TextInputMdmPolicyHelper::GetMdmIntPolicyValue(L"AllowClipboardHistory", 1u)) )
  {
    v3 = 0;
  }
  LOBYTE(v2) = v3;
  (*(void (__fastcall **)(_QWORD, __int64, __int64))(**(_QWORD **)(*((_QWORD *)this + 72) + 48LL) + 176LL))(
    *(_QWORD *)(*((_QWORD *)this + 72) + 48LL),
    5LL,
    v2);
}
