/*
 * XREFs of ?FullyQualifyMrtReference@@YAJ_NPEBG1PEAPEAG@Z @ 0x1805DB370
 * Callers:
 *     ?GetSplashScreenProperties@@YAJPEBGPEAUIPropertyStore@@PEAPEAG22@Z @ 0x1805DB72C (-GetSplashScreenProperties@@YAJPEBGPEAUIPropertyStore@@PEAPEAG22@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIObjectWithStorageProviderInfo@@@WRL@Microsoft@@IEAAKXZ @ 0x18001E934 (-InternalRelease@-$ComPtr@UIObjectWithStorageProviderInfo@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DB28 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall FullyQualifyMrtReference(char a1, const unsigned __int16 *a2, WCHAR *a3, unsigned __int16 **a4)
{
  const WCHAR *v6; // rbx
  HRESULT Instance; // esi
  char v9; // r13
  __int64 v10; // rdi
  __int64 v11; // rdi
  const wchar_t *v12; // rdx
  __int64 v13; // rdi
  WCHAR *v14; // rcx
  __int64 v17; // [rsp+38h] [rbp-C8h] BYREF
  BOOL SecuritySet[2]; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v19; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v20; // [rsp+50h] [rbp-B0h] BYREF
  int v21; // [rsp+58h] [rbp-A8h] BYREF
  WCHAR pszPathOut[264]; // [rsp+60h] [rbp-A0h] BYREF
  WCHAR v23[264]; // [rsp+270h] [rbp+170h] BYREF

  *a4 = 0LL;
  v6 = a2;
  Instance = PathCchCombine(pszPathOut, 0x104uLL, a2, L"resources.pri");
  if ( Instance >= 0 )
  {
    v9 = 0;
    if ( PathFileExistsW(pszPathOut) )
    {
      *(_QWORD *)SecuritySet = 0LL;
      Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)SecuritySet);
      Instance = CoCreateInstance(
                   &GUID_dbce7e40_7345_439d_b12c_114a11819a09,
                   0LL,
                   1u,
                   &GUID_130a2f65_2be7_4309_9a58_a9052ff2b61c,
                   (LPVOID *)SecuritySet);
      if ( Instance >= 0 )
      {
        Instance = (*(__int64 (__fastcall **)(_QWORD, WCHAR *))(**(_QWORD **)SecuritySet + 48LL))(
                     *(_QWORD *)SecuritySet,
                     pszPathOut);
        if ( Instance >= 0 )
        {
          v19 = 0LL;
          v10 = *(_QWORD *)SecuritySet;
          Microsoft::WRL::ComPtr<IObjectWithStorageProviderInfo>::InternalRelease(&v19);
          Instance = (*(__int64 (__fastcall **)(__int64, GUID *, __int64 *))(*(_QWORD *)v10 + 56LL))(
                       v10,
                       &GUID_6e21e72b_b9b0_42ae_a686_983cf784edcd,
                       &v19);
          if ( Instance >= 0 )
          {
            v17 = 0LL;
            v11 = v19;
            Microsoft::WRL::ComPtr<IObjectWithStorageProviderInfo>::InternalRelease(&v17);
            v12 = L"Files";
            if ( !a1 )
              v12 = L"Resources";
            Instance = (*(__int64 (__fastcall **)(__int64, const wchar_t *, __int64 *))(*(_QWORD *)v11 + 32LL))(
                         v11,
                         v12,
                         &v17);
            if ( Instance >= 0 )
            {
              v20 = 0LL;
              v13 = v17;
              Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v20);
              if ( (*(int (__fastcall **)(__int64, WCHAR *, GUID *, __int64 *))(*(_QWORD *)v13 + 88LL))(
                     v13,
                     a3,
                     &GUID_c2ac6f97_54f2_445a_8f62_d87b9537f9b2,
                     &v20) >= 0
                && (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v20 + 32LL))(v20, &v21) >= 0
                && v21 )
              {
                v9 = 1;
                Instance = (*(__int64 (__fastcall **)(__int64, WCHAR *, _QWORD, unsigned __int16 **))(*(_QWORD *)v17 + 96LL))(
                             v17,
                             a3,
                             0LL,
                             a4);
              }
              Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v20);
            }
            Microsoft::WRL::ComPtr<IObjectWithStorageProviderInfo>::InternalRelease(&v17);
          }
          Microsoft::WRL::ComPtr<IObjectWithStorageProviderInfo>::InternalRelease(&v19);
        }
        v6 = a2;
      }
      Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)SecuritySet);
    }
    if ( Instance >= 0 && !v9 )
    {
      if ( !a1 )
      {
        v14 = a3;
        return (unsigned int)SHStrDupW(v14, a4);
      }
      Instance = PathCchCombine(v23, 0x104uLL, v6, a3);
      if ( Instance >= 0 )
      {
        v14 = v23;
        return (unsigned int)SHStrDupW(v14, a4);
      }
    }
  }
  return (unsigned int)Instance;
}
