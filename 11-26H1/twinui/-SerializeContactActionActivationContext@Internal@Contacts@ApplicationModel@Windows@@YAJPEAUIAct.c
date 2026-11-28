/*
 * XREFs of ?SerializeContactActionActivationContext@Internal@Contacts@ApplicationModel@Windows@@YAJPEAUIActivatedEventArgs@Activation@34@PEAPEAUHSTRING__@@@Z @ 0x1801B9CF0
 * Callers:
 *     ?_ExecuteActionThroughActivationFramework@ContactActionControlItemBase@Internal@Contacts@ApplicationModel@Windows@@IEAAJPEAUIActivatedEventArgs@Activation@45@PEAUHSTRING__@@W4APPLICATION_VIEW_SIZE_PREFERENCE@@_KW4ActivationSource@2345@1PEAUHWND__@@1@Z @ 0x1801B18C8 (-_ExecuteActionThroughActivationFramework@ContactActionControlItemBase@Internal@Contacts@Applica.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E52C (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall Windows::ApplicationModel::Contacts::Internal::SerializeContactActionActivationContext(
        __int64 (__fastcall ***this)(Windows::ApplicationModel::Contacts::Internal *, GUID *, __int64 *),
        struct Windows::ApplicationModel::Activation::IActivatedEventArgs *a2,
        HSTRING *a3)
{
  __int64 (__fastcall **v3)(Windows::ApplicationModel::Contacts::Internal *, GUID *, __int64 *); // rax
  __int64 (__fastcall *v6)(Windows::ApplicationModel::Contacts::Internal *, GUID *, __int64 *); // rbx
  int v7; // ebx
  __int64 v8; // rbx
  __int64 (__fastcall *v9)(__int64, HSTRING *); // rdi
  char v10; // si
  const WCHAR *StringRawBuffer; // r14
  unsigned __int64 v12; // rdi
  UINT32 length; // [rsp+70h] [rbp+40h] BYREF
  __int64 v15; // [rsp+80h] [rbp+50h] BYREF
  HSTRING string; // [rsp+88h] [rbp+58h] BYREF

  v3 = *this;
  v15 = 0LL;
  v6 = *v3;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v15);
  v7 = v6((Windows::ApplicationModel::Contacts::Internal *)this, &GUID_d627a1c4_c025_4c41_9def_f1eafad075e7, &v15);
  if ( v7 >= 0 )
  {
    v8 = v15;
    v9 = *(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v15 + 48LL);
    WindowsDeleteString(0LL);
    string = 0LL;
    v7 = v9(v8, &string);
    if ( v7 >= 0 )
    {
      length = 0;
      v10 = 0;
      StringRawBuffer = WindowsGetStringRawBuffer(string, &length);
      v12 = 0LL;
      while ( !v10 )
      {
        if ( CompareStringOrdinal(StringRawBuffer, length, (LPCWCH)(&off_1803EC260)[v12], -1, 1) == 2 )
        {
          v10 = 1;
          v7 = ((__int64 (__fastcall *)(__int64, struct Windows::ApplicationModel::Activation::IActivatedEventArgs *))*(&off_1803EC260 + v12 + 1))(
                 v15,
                 a2);
        }
        else
        {
          v10 = 0;
        }
        v12 += 2LL;
        if ( v12 >= 10 )
        {
          if ( !v10 )
            v7 = -2147024809;
          break;
        }
      }
    }
    WindowsDeleteString(string);
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v15);
  return (unsigned int)v7;
}
