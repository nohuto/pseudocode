/*
 * XREFs of ?InitializeAutoPlayForegroundControl@@YAXXZ @ 0x18026C594
 * Callers:
 *     ?s_LaunchDXP@CDeviceEventHandler@@SAJAEBU_GUID@@PEBG1HPEAH@Z @ 0x180271684 (-s_LaunchDXP@CDeviceEventHandler@@SAJAEBU_GUID@@PEBG1HPEAH@Z.c)
 *     ?Invoke@CAutoplayHandler@@UEAAJPEAUHWND__@@@Z @ 0x1802D6880 (-Invoke@CAutoplayHandler@@UEAAJPEAUHWND__@@@Z.c)
 *     ?InvokeVerb@CAutoplayHandler@@UEAAJPEBGKH@Z @ 0x1802D6DC0 (-InvokeVerb@CAutoplayHandler@@UEAAJPEBGKH@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DB28 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

void InitializeAutoPlayForegroundControl(void)
{
  LPVOID v0; // rdi
  __int64 v1; // [rsp+30h] [rbp-28h] BYREF
  LPVOID v2; // [rsp+38h] [rbp-20h] BYREF

  v2 = 0LL;
  if ( CoCreateInstance(
         &GUID_c2f03a33_21f5_47fa_b4bb_156362a2f239,
         0LL,
         4u,
         &GUID_6d5140c1_7436_11ce_8034_00aa006009fa,
         &v2) >= 0 )
  {
    v1 = 0LL;
    v0 = v2;
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v1);
    if ( (*(int (__fastcall **)(LPVOID, GUID *, GUID *, __int64 *))(*(_QWORD *)v0 + 24LL))(
           v0,
           &IID_IRequestTrustedComponentForegroundControlInitialization,
           &GUID_2a239388_fc85_4077_981e_9e4205cf9451,
           &v1) >= 0 )
      (*(void (__fastcall **)(__int64, GUID *))(*(_QWORD *)v1 + 24LL))(v1, &CLSID_InitializeAutoPlayForegroundControl);
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v1);
  }
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v2);
}
