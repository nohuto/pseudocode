/*
 * XREFs of ?SerializeContactActionActivationContext@Internal@Contacts@ApplicationModel@Windows@@YAJPEAUIActivatedEventArgs@Activation@34@PEAPEAUHSTRING__@@@Z @ 0x180241150
 * Callers:
 *     ?_ExecuteActionThroughActivationFramework@ContactActionControlItemBase@Internal@Contacts@ApplicationModel@Windows@@IEAAJPEAUIActivatedEventArgs@Activation@45@PEAUHSTRING__@@W4APPLICATION_VIEW_SIZE_PREFERENCE@@_KW4ActivationSource@2345@1PEAUHWND__@@1@Z @ 0x180238108 (-_ExecuteActionThroughActivationFramework@ContactActionControlItemBase@Internal@Contacts@Applica.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall Windows::ApplicationModel::Contacts::Internal::SerializeContactActionActivationContext(
        Windows::ApplicationModel::Contacts::Internal *this,
        struct Windows::ApplicationModel::Activation::IActivatedEventArgs *a2,
        HSTRING *a3)
{
  int v5; // ebx
  __int64 v6; // rdi
  char v7; // si
  const WCHAR *StringRawBuffer; // r14
  unsigned __int64 v9; // rdi
  UINT32 length; // [rsp+70h] [rbp+40h] BYREF
  __int64 v12; // [rsp+80h] [rbp+50h] BYREF
  HSTRING string; // [rsp+88h] [rbp+58h] BYREF

  v12 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
  v5 = (**(__int64 (__fastcall ***)(Windows::ApplicationModel::Contacts::Internal *, GUID *, __int64 *))this)(
         this,
         &GUID_d627a1c4_c025_4c41_9def_f1eafad075e7,
         &v12);
  if ( v5 >= 0 )
  {
    string = 0LL;
    v6 = v12;
    WindowsDeleteString(0LL);
    string = 0LL;
    v5 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v6 + 48LL))(v6, &string);
    if ( v5 >= 0 )
    {
      v7 = 0;
      StringRawBuffer = WindowsGetStringRawBuffer(string, &length);
      v9 = 0LL;
      while ( !v7 )
      {
        if ( CompareStringOrdinal(StringRawBuffer, length, (LPCWCH)(&off_180641550)[v9], -1, 1) == 2 )
        {
          v7 = 1;
          v5 = ((__int64 (__fastcall *)(__int64, struct Windows::ApplicationModel::Activation::IActivatedEventArgs *))*(&off_180641550 + v9 + 1))(
                 v12,
                 a2);
        }
        else
        {
          v7 = 0;
        }
        v9 += 2LL;
        if ( v9 >= 10 )
        {
          if ( !v7 )
            v5 = -2147024809;
          break;
        }
      }
    }
    WindowsDeleteString(string);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
  return (unsigned int)v5;
}
