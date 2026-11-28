/*
 * XREFs of ?SerializeMessageActivationContext@Internal@Contacts@ApplicationModel@Windows@@YAJPEAUIContactActivatedEventArgs@Activation@34@PEAPEAUHSTRING__@@@Z @ 0x1801BA310
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E52C (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SerializeServiceActivationContext@Internal@Contacts@ApplicationModel@Windows@@YAJPEAUHSTRING__@@0PEAPEAU5@@Z @ 0x1801BA530 (-SerializeServiceActivationContext@Internal@Contacts@ApplicationModel@Windows@@YAJPEAUHSTRING__@.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall Windows::ApplicationModel::Contacts::Internal::SerializeMessageActivationContext(
        __int64 (__fastcall ***this)(Windows::ApplicationModel::Contacts::Internal *, GUID *, __int64 *),
        struct Windows::ApplicationModel::Activation::IContactActivatedEventArgs *a2,
        HSTRING *a3)
{
  __int64 (__fastcall **v4)(Windows::ApplicationModel::Contacts::Internal *, GUID *, __int64 *); // rax
  __int64 (__fastcall *v6)(Windows::ApplicationModel::Contacts::Internal *, GUID *, __int64 *); // rbx
  int v7; // ebx
  __int64 v8; // rbx
  __int64 (__fastcall *v9)(__int64, HSTRING *); // rdi
  __int64 v10; // rbx
  __int64 (__fastcall *v11)(__int64, HSTRING *); // rdi
  HSTRING *v12; // r9
  __int64 v14; // [rsp+40h] [rbp+20h] BYREF
  HSTRING string; // [rsp+48h] [rbp+28h] BYREF
  HSTRING v16; // [rsp+50h] [rbp+30h] BYREF

  *(_QWORD *)a2 = 0LL;
  v4 = *this;
  v14 = 0LL;
  v6 = *v4;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v14);
  v7 = v6((Windows::ApplicationModel::Contacts::Internal *)this, &GUID_de598db2_0e03_43b0_bf56_bcc40b3162df, &v14);
  if ( v7 >= 0 )
  {
    v8 = v14;
    v9 = *(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v14 + 48LL);
    WindowsDeleteString(0LL);
    v16 = 0LL;
    v7 = v9(v8, &v16);
    if ( v7 >= 0 )
    {
      v10 = v14;
      v11 = *(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v14 + 56LL);
      WindowsDeleteString(0LL);
      string = 0LL;
      v7 = v11(v10, &string);
      if ( v7 >= 0 )
        v7 = Windows::ApplicationModel::Contacts::Internal::SerializeServiceActivationContext(
               string,
               v16,
               (HSTRING)a2,
               v12);
      WindowsDeleteString(string);
    }
    WindowsDeleteString(v16);
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v14);
  return (unsigned int)v7;
}
