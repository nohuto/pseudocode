/*
 * XREFs of ?SerializeMessageActivationContext@Internal@Contacts@ApplicationModel@Windows@@YAJPEAUIContactActivatedEventArgs@Activation@34@PEAPEAUHSTRING__@@@Z @ 0x180241710
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?SerializeServiceActivationContext@Internal@Contacts@ApplicationModel@Windows@@YAJPEAUHSTRING__@@0PEAPEAU5@@Z @ 0x180241910 (-SerializeServiceActivationContext@Internal@Contacts@ApplicationModel@Windows@@YAJPEAUHSTRING__@.c)
 */

__int64 __fastcall Windows::ApplicationModel::Contacts::Internal::SerializeMessageActivationContext(
        Windows::ApplicationModel::Contacts::Internal *this,
        struct Windows::ApplicationModel::Activation::IContactActivatedEventArgs *a2,
        HSTRING *a3)
{
  int v5; // ebx
  __int64 v6; // rdi
  __int64 v7; // rdi
  HSTRING *v8; // r9
  __int64 v10; // [rsp+40h] [rbp+20h] BYREF
  HSTRING string; // [rsp+48h] [rbp+28h] BYREF
  HSTRING v12; // [rsp+50h] [rbp+30h] BYREF

  *(_QWORD *)a2 = 0LL;
  v10 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
  v5 = (**(__int64 (__fastcall ***)(Windows::ApplicationModel::Contacts::Internal *, GUID *, __int64 *))this)(
         this,
         &GUID_de598db2_0e03_43b0_bf56_bcc40b3162df,
         &v10);
  if ( v5 >= 0 )
  {
    v12 = 0LL;
    v6 = v10;
    WindowsDeleteString(0LL);
    v12 = 0LL;
    v5 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v6 + 48LL))(v6, &v12);
    if ( v5 >= 0 )
    {
      string = 0LL;
      v7 = v10;
      WindowsDeleteString(0LL);
      string = 0LL;
      v5 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v7 + 56LL))(v7, &string);
      if ( v5 >= 0 )
        v5 = Windows::ApplicationModel::Contacts::Internal::SerializeServiceActivationContext(
               string,
               v12,
               (HSTRING)a2,
               v8);
      WindowsDeleteString(string);
    }
    WindowsDeleteString(v12);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
  return (unsigned int)v5;
}
