/*
 * XREFs of ?Initialize@?$CStorageItemResult@UIStorageFolder@Storage@Windows@@@@QEAAJPEAUIShellItem@@W4STORAGEITEM_CREATION_FLAGS@@PEBGPEAUIStreamedFileDataRequestedCallback@@@Z @ 0x180408940
 * Callers:
 *     _lambda_70f448eccc53cada75e69d16ca747ec7_::operator() @ 0x1804013B4 (_lambda_70f448eccc53cada75e69d16ca747ec7_--operator().c)
 *     _lambda_a0fb6b17a6a9bfa3f47e49f0477fdee1_::operator() @ 0x1804BA2A4 (_lambda_a0fb6b17a6a9bfa3f47e49f0477fdee1_--operator().c)
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180029B60 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?Marshal@CMarshaledInterface@@QEAAJAEBU_GUID@@PEAUIUnknown@@W4MARSHAL_KIND@@@Z @ 0x18004C8C4 (-Marshal@CMarshaledInterface@@QEAAJAEBU_GUID@@PEAUIUnknown@@W4MARSHAL_KIND@@@Z.c)
 */

__int64 __fastcall CStorageItemResult<Windows::Storage::IStorageFolder>::Initialize(
        __int64 a1,
        __int64 a2,
        int a3,
        __int64 a4,
        __int64 a5)
{
  int v7; // ebx

  *(_DWORD *)(a1 + 48) = a3;
  v7 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
         a1 + 56,
         a4,
         0xFFFFFFFFFFFFFFFFuLL);
  if ( v7 >= 0 )
  {
    v7 = CMarshaledInterface::Marshal((__int64 *)(a1 + 32), (__int64)&GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, a2, 1);
    if ( v7 >= 0 )
    {
      if ( a5 )
        CMarshaledInterface::Marshal((__int64 *)(a1 + 80), (__int64)&GUID_fd1cd0ec_09b7_43e3_845d_69f6b4b02922, a5, 1);
    }
  }
  return (unsigned int)v7;
}
