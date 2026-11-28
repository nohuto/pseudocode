/*
 * XREFs of ?InternalGetContactsProvider@@YAJPEAPEAUHSTRING__@@00@Z @ 0x180596738
 * Callers:
 *     ?GetContactsProviderAppDataLocalFileUri@@YAJPEAPEAGPEAPEAUHSTRING__@@@Z @ 0x180596410 (-GetContactsProviderAppDataLocalFileUri@@YAJPEAPEAGPEAPEAUHSTRING__@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DB28 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ??$?0$0P@@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEAY0P@$$CBG@Z @ 0x18021B970 (--$-0$0P@@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEAY0P@$$CBG@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x18021B9F0 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x180255568 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ??$Set@PEBG@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEBGUDummy@Details@23@@Z @ 0x1803A47C0 (--$Set@PEBG@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEBGUDummy@Details@23@@Z.c)
 *     ??$ActivateInstance@UIExtensionCatalog@Foundation@Windows@@@Foundation@Windows@@YAJPEAUHSTRING__@@PEAPEAUIExtensionCatalog@01@@Z @ 0x180595F60 (--$ActivateInstance@UIExtensionCatalog@Foundation@Windows@@@Foundation@Windows@@YAJPEAUHSTRING__.c)
 */

__int64 __fastcall InternalGetContactsProvider(HSTRING *a1, HSTRING *a2, HSTRING *a3)
{
  __int64 v5; // rbx
  int v6; // ebx
  __int64 v7; // r14
  PVOID Reserved1; // rsi
  HSTRING_HEADER *v9; // rax
  const unsigned __int16 *v10; // rax
  __int64 v11; // r14
  PVOID v12; // rsi
  HSTRING_HEADER *v13; // rax
  __int64 v14; // rdi
  __int64 v15; // rdi
  _BYTE v17[8]; // [rsp+20h] [rbp-59h] BYREF
  __int64 v18; // [rsp+28h] [rbp-51h] BYREF
  HSTRING v19; // [rsp+30h] [rbp-49h] BYREF
  __int64 v20; // [rsp+38h] [rbp-41h] BYREF
  HSTRING string; // [rsp+40h] [rbp-39h] BYREF
  __int64 v22; // [rsp+48h] [rbp-31h] BYREF
  const unsigned __int16 *v23; // [rsp+50h] [rbp-29h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+58h] [rbp-21h] BYREF
  __int64 v25; // [rsp+70h] [rbp-9h]
  HSTRING_HEADER v26; // [rsp+78h] [rbp-1h] BYREF

  *a1 = 0LL;
  if ( a2 )
    *a2 = 0LL;
  v20 = 0LL;
  v25 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.Foundation.ExtensionCatalog",
    0x24u,
    0x23u);
  v5 = v25;
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v20);
  v6 = Windows::Foundation::ActivateInstance<Windows::Foundation::IExtensionCatalog>(v5, &v20);
  if ( v6 >= 0 )
  {
    v7 = v20;
    v17[0] = 0;
    v18 = 0LL;
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v18);
    Reserved1 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
                  &hstringHeader,
                  (const WCHAR **)off_1806B80E0)[1].Reserved.Reserved1;
    v9 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v26, L"Windows.Launch");
    v6 = (*(__int64 (__fastcall **)(__int64, PVOID, PVOID, __int64 *))(*(_QWORD *)v7 + 56LL))(
           v7,
           v9[1].Reserved.Reserved1,
           Reserved1,
           &v18);
    if ( v6 >= 0 )
    {
      v6 = (*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v18 + 56LL))(v18, v17);
      if ( v6 >= 0 )
      {
        if ( v17[0] )
        {
          v10 = L"microsoft.windowstestapps_8wekyb3d8bbwe";
LABEL_12:
          v14 = v18;
          v23 = v10;
          v22 = 0LL;
          Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v22);
          v6 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v14 + 48LL))(v14, &v22);
          if ( v6 >= 0 )
          {
            v15 = v22;
            v19 = 0LL;
            WindowsDeleteString(0LL);
            v19 = 0LL;
            v6 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v15 + 64LL))(v15, &v19);
            if ( v6 >= 0 )
            {
              string = 0LL;
              v6 = Microsoft::WRL::Wrappers::HString::Set<unsigned short const *>(
                     (Microsoft::WRL::Wrappers::HString *)&string,
                     &v23);
              if ( v6 >= 0 )
              {
                if ( a2 )
                {
                  *a2 = string;
                  string = 0LL;
                }
                *a1 = v19;
                v19 = 0LL;
              }
              WindowsDeleteString(string);
            }
            WindowsDeleteString(v19);
          }
          Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v22);
          goto LABEL_21;
        }
        v11 = v20;
        Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v18);
        v12 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
                &v26,
                (const WCHAR **)&c_szContactsProviderFamilyName)[1].Reserved.Reserved1;
        v13 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, L"Windows.Launch");
        v6 = (*(__int64 (__fastcall **)(__int64, PVOID, PVOID, __int64 *))(*(_QWORD *)v11 + 56LL))(
               v11,
               v13[1].Reserved.Reserved1,
               v12,
               &v18);
        if ( v6 >= 0 )
        {
          v6 = (*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v18 + 56LL))(v18, v17);
          if ( v6 >= 0 )
          {
            if ( v17[0] )
            {
              v10 = L"microsoft.windowscommunicationsapps_8wekyb3d8bbwe";
              goto LABEL_12;
            }
          }
        }
      }
    }
LABEL_21:
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v18);
  }
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v20);
  return (unsigned int)v6;
}
