/*
 * XREFs of ?_IsBrowserChoiceWWARunning@@YA_NXZ @ 0x1803D0C70
 * Callers:
 *     ?_s_LaunchNewBrowserToastThreadProc@CBrowserRegistryCache@@SAKPEAX@Z @ 0x1803D0E20 (-_s_LaunchNewBrowserToastThreadProc@CBrowserRegistryCache@@SAKPEAX@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DB28 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

bool _IsBrowserChoiceWWARunning(void)
{
  bool v0; // si
  BOOL SecuritySet[2]; // [rsp+30h] [rbp-28h] BYREF
  int v3; // [rsp+38h] [rbp-20h] BYREF

  v0 = 0;
  *(_QWORD *)SecuritySet = 0LL;
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)SecuritySet);
  if ( CoCreateInstance(
         &CLSID_PackageDebugSettings,
         0LL,
         1u,
         &GUID_f27c3930_8029_4ad1_94e3_3dba417810c1,
         (LPVOID *)SecuritySet) >= 0
    && (*(int (__fastcall **)(_QWORD, const wchar_t *, int *))(**(_QWORD **)SecuritySet + 120LL))(
         *(_QWORD *)SecuritySet,
         L"BrowserChoice_6.2.0.0_neutral_neutral_cw5n1h2txyewy",
         &v3) >= 0 )
  {
    v0 = (unsigned int)(v3 - 1) <= 2;
  }
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)SecuritySet);
  return v0;
}
