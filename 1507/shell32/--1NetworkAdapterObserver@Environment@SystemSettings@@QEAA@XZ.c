/*
 * XREFs of ??1NetworkAdapterObserver@Environment@SystemSettings@@QEAA@XZ @ 0x180026394
 * Callers:
 *     sub_1801774EF @ 0x1801774EF (sub_1801774EF.c)
 *     sub_180177709 @ 0x180177709 (sub_180177709.c)
 * Callees:
 *     ?TearDown@NetworkAdapterObserver@Environment@SystemSettings@@QEAAXXZ @ 0x18002633C (-TearDown@NetworkAdapterObserver@Environment@SystemSettings@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall SystemSettings::Environment::NetworkAdapterObserver::~NetworkAdapterObserver(
        SystemSettings::Environment::NetworkAdapterObserver *this)
{
  SystemSettings::Environment::NetworkAdapterObserver::TearDown(this);
  Microsoft::WRL::ComPtr<SystemSettings::Environment::IWcmClient>::InternalRelease((char *)this + 8);
}
