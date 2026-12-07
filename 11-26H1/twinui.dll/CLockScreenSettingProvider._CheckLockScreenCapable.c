/*
 * XREFs of ?_CheckLockScreenCapable@CLockScreenSettingProvider@@AEAAJPEBGPEAH@Z
 * Callers:
 *     ?IsSupported@CLockScreenSettingProvider@@UEAAJKPEBGPEAH@Z
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CLockScreenSettingProvider::_CheckLockScreenCapable(
        CLockScreenSettingProvider *this,
        const unsigned __int16 *a2,
        int *a3)
{
  HRESULT v5; // ebx
  LPVOID v7; // [rsp+40h] [rbp+8h] BYREF

  *a3 = 0;
  v7 = 0LL;
  v5 = CoCreateInstance(&CLSID_LockScreenApplicationManager, 0LL, 1u, &GUID_b7ef4299_3fd3_4ef4_b75b_6d4fe925691d, &v7);
  if ( v5 >= 0 )
  {
    v5 = (*(__int64 (__fastcall **)(LPVOID, const unsigned __int16 *, int *))(*(_QWORD *)v7 + 88LL))(v7, a2, a3);
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v7);
  return (unsigned int)v5;
}
