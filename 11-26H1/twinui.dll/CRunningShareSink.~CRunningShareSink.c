/*
 * XREFs of ??1CRunningShareSink@@UEAA@XZ
 * Callers:
 *     ??_ECRunningShareSink@@UEAAPEAXI@Z
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@VAccountsSettingsController@@@WRL@Microsoft@@IEAAKXZ
 */

void __fastcall CRunningShareSink::~CRunningShareSink(CRunningShareSink *this)
{
  Microsoft::WRL::ComPtr<AccountsSettingsController>::InternalRelease((CSafeElementProxy **)this + 7);
  *((_DWORD *)this + 11) = -1073741823;
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)this + 4);
}
