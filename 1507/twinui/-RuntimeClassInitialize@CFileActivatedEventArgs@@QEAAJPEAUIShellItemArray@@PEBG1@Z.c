/*
 * XREFs of ?RuntimeClassInitialize@CFileActivatedEventArgs@@QEAAJPEAUIShellItemArray@@PEBG1@Z @ 0x18053AE08
 * Callers:
 *     ?RuntimeClassInitialize@CFileActivatedEventArgs@@QEAAJAEAV?$CMarshalInterfaceOnce@UIShellItemArray@@@@PEBG@Z @ 0x18053AD74 (-RuntimeClassInitialize@CFileActivatedEventArgs@@QEAAJAEAV-$CMarshalInterfaceOnce@UIShellItemArr.c)
 * Callees:
 *     ?Marshal@CMarshaledInterface@@QEAAJAEBU_GUID@@PEAUIUnknown@@W4MARSHAL_KIND@@@Z @ 0x18004C8C4 (-Marshal@CMarshaledInterface@@QEAAJAEBU_GUID@@PEAUIUnknown@@W4MARSHAL_KIND@@@Z.c)
 *     ??$Initialize@PEBG@String@Internal@Windows@@QEAAJAEBQEBGUdummy_t@_StringDetail@12@@Z @ 0x18007C8B8 (--$Initialize@PEBG@String@Internal@Windows@@QEAAJAEBQEBGUdummy_t@_StringDetail@12@@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Initialize@String@Internal@Windows@@QEAAJPEBGI@Z @ 0x1800BDDF8 (-Initialize@String@Internal@Windows@@QEAAJPEBGI@Z.c)
 *     ?CreateStorageItemVectorViewFromShellItemArray@@YAJPEAUIShellItemArray@@PEBGPEAPEAU?$IVectorView@PEAUIStorageItem@Storage@Windows@@@Collections@Foundation@Windows@@@Z @ 0x1805346A8 (-CreateStorageItemVectorViewFromShellItemArray@@YAJPEAUIShellItemArray@@PEBGPEAPEAU-$IVectorView.c)
 */

__int64 __fastcall CFileActivatedEventArgs::RuntimeClassInitialize(
        CFileActivatedEventArgs *this,
        struct IShellItemArray *a2,
        const WCHAR *a3,
        const WCHAR *a4)
{
  const WCHAR *v4; // rax
  int v7; // ebx
  __int64 v8; // rdx
  const WCHAR *v10; // [rsp+48h] [rbp+20h] BYREF

  v10 = a4;
  v4 = &pszStr1;
  if ( a3 )
    v4 = a3;
  v10 = v4;
  v7 = Windows::Internal::String::Initialize<unsigned short const *>((HSTRING *)this + 42, &v10);
  if ( v7 >= 0 )
  {
    v10 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v10);
    v7 = CreateStorageItemVectorViewFromShellItemArray((__int64)a2, v8, &v10);
    if ( v7 >= 0 )
    {
      v7 = CMarshaledInterface::Marshal(
             (__int64 *)this + 40,
             (__int64)&GUID_85575a41_06cb_58d0_b98a_7c8f06e6e9d7,
             (__int64)v10,
             2);
      if ( v7 >= 0 )
        v7 = Windows::Internal::String::Initialize((HSTRING *)this + 51, &pszStr1, 0);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v10);
  }
  return (unsigned int)v7;
}
