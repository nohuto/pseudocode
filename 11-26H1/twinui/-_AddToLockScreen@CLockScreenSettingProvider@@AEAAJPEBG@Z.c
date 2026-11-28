/*
 * XREFs of ?_AddToLockScreen@CLockScreenSettingProvider@@AEAAJPEBG@Z @ 0x1802E13C0
 * Callers:
 *     ?ChangedSetting@CLockScreenSettingProvider@@UEAAJPEAUISetting@@@Z @ 0x1802E0F90 (-ChangedSetting@CLockScreenSettingProvider@@UEAAJPEAUISetting@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E52C (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CLockScreenSettingProvider::_AddToLockScreen(
        CLockScreenSettingProvider *this,
        const unsigned __int16 *a2)
{
  HRESULT v3; // ebx
  LPVOID v5; // [rsp+50h] [rbp+8h] BYREF

  v5 = 0LL;
  v3 = CoCreateInstance(&CLSID_LockScreenApplicationManager, 0LL, 1u, &GUID_b7ef4299_3fd3_4ef4_b75b_6d4fe925691d, &v5);
  if ( v3 >= 0 )
    v3 = (*(__int64 (__fastcall **)(LPVOID, __int64, _QWORD, const unsigned __int16 *, int, _DWORD))(*(_QWORD *)v5 + 32LL))(
           v5,
           2LL,
           0LL,
           a2,
           -1,
           0);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v5);
  return (unsigned int)v3;
}
