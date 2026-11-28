/*
 * XREFs of ??1?$ComPtr@UIWcmClient@Environment@SystemSettings@@@WRL@Microsoft@@QEAA@XZ @ 0x1801E84DC
 * Callers:
 *     sub_1801777E7 @ 0x1801777E7 (sub_1801777E7.c)
 *     sub_180177831 @ 0x180177831 (sub_180177831.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall Microsoft::WRL::ComPtr<SystemSettings::Environment::IWcmClient>::~ComPtr<SystemSettings::Environment::IWcmClient>(
        SystemSettings::Environment::WcmClient **a1,
        volatile int *a2)
{
  return Microsoft::WRL::ComPtr<SystemSettings::Environment::IWcmClient>::InternalRelease(a1, a2);
}
