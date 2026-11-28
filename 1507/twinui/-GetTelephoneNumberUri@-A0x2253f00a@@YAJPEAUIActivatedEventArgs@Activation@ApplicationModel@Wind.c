/*
 * XREFs of ?GetTelephoneNumberUri@?A0x2253f00a@@YAJPEAUIActivatedEventArgs@Activation@ApplicationModel@Windows@@PEAPEAG@Z @ 0x1801C69D0
 * Callers:
 *     ?CastCallTelephone@?A0x2253f00a@@YAJPEAUIActivatedEventArgs@Activation@ApplicationModel@Windows@@PEAPEAU2345@@Z @ 0x1801C6580 (-CastCallTelephone@-A0x2253f00a@@YAJPEAUIActivatedEventArgs@Activation@ApplicationModel@Windows@.c)
 *     ?ShellExecuteCallTelephone@?A0x2253f00a@@YAJPEAUIActivatedEventArgs@Activation@ApplicationModel@Windows@@PEAUIActionActivationInfo@Actions@45@@Z @ 0x1801C6D80 (-ShellExecuteCallTelephone@-A0x2253f00a@@YAJPEAUIActivatedEventArgs@Activation@ApplicationModel@.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x18002A050 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall `anonymous namespace'::GetTelephoneNumberUri(
        _anonymous_namespace_ *this,
        struct Windows::ApplicationModel::Activation::IActivatedEventArgs *a2,
        unsigned __int16 **a3)
{
  int v5; // ebx
  __int64 v6; // rdi
  __int64 v7; // rdi
  PCWSTR StringRawBuffer; // rax
  wchar_t *v10; // [rsp+20h] [rbp-20h] BYREF
  __int64 v11; // [rsp+28h] [rbp-18h]
  __int64 v12; // [rsp+30h] [rbp-10h]
  __int64 v13; // [rsp+70h] [rbp+30h] BYREF
  HSTRING string; // [rsp+78h] [rbp+38h] BYREF
  HSTRING v15; // [rsp+80h] [rbp+40h] BYREF

  *(_QWORD *)a2 = 0LL;
  v13 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
  v5 = (**(__int64 (__fastcall ***)(_anonymous_namespace_ *, GUID *, __int64 *))this)(
         this,
         &GUID_c2df14c7_30eb_41c6_b3bc_5b1694f9dab3,
         &v13);
  if ( v5 >= 0 )
  {
    v6 = v13;
    v15 = 0LL;
    WindowsDeleteString(0LL);
    v15 = 0LL;
    v5 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v6 + 48LL))(v6, &v15);
    if ( v5 >= 0 )
    {
      v7 = v13;
      string = 0LL;
      WindowsDeleteString(0LL);
      string = 0LL;
      v5 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v7 + 56LL))(v7, &string);
      if ( v5 >= 0 )
      {
        v10 = 0LL;
        v11 = 0LL;
        v12 = 0LL;
        StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
        v5 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
               &v10,
               L"tel:%s",
               StringRawBuffer);
        if ( v5 >= 0 )
        {
          *(_QWORD *)a2 = v10;
          v10 = 0LL;
          v12 = 0LL;
          v11 = 0LL;
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v10);
      }
      WindowsDeleteString(string);
    }
    WindowsDeleteString(v15);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
  return (unsigned int)v5;
}
