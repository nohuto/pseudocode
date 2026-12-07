/*
 * XREFs of ??1CCortanaWNFService@Cortana@TwinUI@@UEAA@XZ
 * Callers:
 *     ??_ECCortanaWNFService@Cortana@TwinUI@@UEAAPEAXI@Z
 * Callees:
 *     ??1RealtimeEnticementManager@Cortana@TwinUI@@QEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?UnsubscribeToWNF@CCortanaWNFService@Cortana@TwinUI@@UEAAJXZ
 */

void __fastcall TwinUI::Cortana::CCortanaWNFService::~CCortanaWNFService(TwinUI::Cortana::CCortanaWNFService *this)
{
  _TP_TIMER **v2; // rdi

  *(_QWORD *)this = &TwinUI::Cortana::CCortanaWNFService::`vftable';
  TwinUI::Cortana::CCortanaWNFService::UnsubscribeToWNF(this);
  v2 = (_TP_TIMER **)*((_QWORD *)this + 8);
  *((_QWORD *)this + 8) = 0LL;
  if ( v2 )
  {
    TwinUI::Cortana::RealtimeEnticementManager::~RealtimeEnticementManager(v2);
    operator delete(v2, (const struct std::nothrow_t *)0x38);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 7);
}
