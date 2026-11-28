/*
 * XREFs of ?SetStreamEmulationMode@@YAJPEAUIUnknown@@W4StreamEmulationMode@@@Z @ 0x1803C32CC
 * Callers:
 *     sub_1803C1750 @ 0x1803C1750 (sub_1803C1750.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DB28 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall SetStreamEmulationMode(__int64 (__fastcall ***a1)(_QWORD, GUID *, __int64 *))
{
  unsigned int v2; // esi
  __int64 v4; // [rsp+20h] [rbp-18h] BYREF

  v4 = 0LL;
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v4);
  v2 = (**a1)(a1, &GUID_76493ba0_caac_488e_b578_2585bd576cbe, &v4);
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v4);
  if ( (int)(**a1)(a1, &GUID_76493ba0_caac_488e_b578_2585bd576cbe, &v4) >= 0 )
    v2 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v4 + 24LL))(v4, 1LL);
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v4);
  return v2;
}
