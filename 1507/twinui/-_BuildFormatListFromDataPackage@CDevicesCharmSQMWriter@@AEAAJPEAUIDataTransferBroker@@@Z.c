/*
 * XREFs of ?_BuildFormatListFromDataPackage@CDevicesCharmSQMWriter@@AEAAJPEAUIDataTransferBroker@@@Z @ 0x1804796C4
 * Callers:
 *     ?WriteDatapointForTapToSend@CDevicesCharmSQMWriter@@UEAAJPEAUIDataTransferBroker@@@Z @ 0x180479600 (-WriteDatapointForTapToSend@CDevicesCharmSQMWriter@@UEAAJPEAUIDataTransferBroker@@@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$?0$0BD@@StringReference@Internal@Windows@@QEAA@AEAY0BD@$$CBG@Z @ 0x18046DFB8 (--$-0$0BD@@StringReference@Internal@Windows@@QEAA@AEAY0BD@$$CBG@Z.c)
 *     ?GetNonDelayRenderedStorageItems@@YAJPEAUIDataPackage@DataTransfer@ApplicationModel@Windows@@PEAPEAU?$IVectorView@PEAUIStorageItem@Storage@Windows@@@Collections@Foundation@4@PEAI@Z @ 0x18046ED6C (-GetNonDelayRenderedStorageItems@@YAJPEAUIDataPackage@DataTransfer@ApplicationModel@Windows@@PEA.c)
 *     ?GetStorageItemTypeAt@@YAJPEAU?$IVectorView@PEAUIStorageItem@Storage@Windows@@@Collections@Foundation@Windows@@IPEAPEAG@Z @ 0x18046EFCC (-GetStorageItemTypeAt@@YAJPEAU-$IVectorView@PEAUIStorageItem@Storage@Windows@@@Collections@Found.c)
 *     ??$As@UIDataPackageView@DataTransfer@ApplicationModel@Windows@@@?$ComPtr@UIDataPackage@DataTransfer@ApplicationModel@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIDataPackageView@DataTransfer@ApplicationModel@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x180479018 (--$As@UIDataPackageView@DataTransfer@ApplicationModel@Windows@@@-$ComPtr@UIDataPackage@DataTrans.c)
 *     ?_AddFormat@CDevicesCharmSQMWriter@@AEAAJPEBG@Z @ 0x180479634 (-_AddFormat@CDevicesCharmSQMWriter@@AEAAJPEBG@Z.c)
 *     ?_GetSupportedFormats@CDevicesCharmSQMWriter@@AEAAJPEAUIDataTransferBroker@@_N@Z @ 0x180479890 (-_GetSupportedFormats@CDevicesCharmSQMWriter@@AEAAJPEAUIDataTransferBroker@@_N@Z.c)
 */

__int64 __fastcall CDevicesCharmSQMWriter::_BuildFormatListFromDataPackage(
        CDevicesCharmSQMWriter *this,
        struct IDataTransferBroker *a2)
{
  const unsigned __int16 *v4; // rdx
  int NonDelayRenderedStorageItems; // ebx
  __int64 v6; // rsi
  HSTRING *v7; // rax
  unsigned int v8; // esi
  unsigned int v9; // edi
  char v11[8]; // [rsp+20h] [rbp-50h] BYREF
  __int64 (__fastcall ***v12)(_QWORD, GUID *, __int64 *); // [rsp+28h] [rbp-48h] BYREF
  __int64 v13; // [rsp+30h] [rbp-40h] BYREF
  __int64 v14; // [rsp+38h] [rbp-38h] BYREF
  unsigned int v15; // [rsp+40h] [rbp-30h] BYREF
  HSTRING string; // [rsp+48h] [rbp-28h] BYREF
  __int64 v17; // [rsp+50h] [rbp-20h]
  __int64 v18; // [rsp+58h] [rbp-18h]

  *((_DWORD *)this + 26) = 0;
  *((_WORD *)this + 56) = 0;
  v12 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v12);
  if ( (*(int (__fastcall **)(struct IDataTransferBroker *, __int64 (__fastcall ****)(_QWORD, GUID *, __int64 *)))(*(_QWORD *)a2 + 104LL))(
         a2,
         &v12) < 0 )
    goto LABEL_14;
  v14 = 0LL;
  NonDelayRenderedStorageItems = Microsoft::WRL::ComPtr<Windows::ApplicationModel::DataTransfer::IDataPackage>::As<Windows::ApplicationModel::DataTransfer::IDataPackageView>(
                                   &v12,
                                   &v14);
  if ( NonDelayRenderedStorageItems >= 0 )
  {
    v6 = v14;
    v7 = Windows::Internal::StringReference::StringReference(&string, (const unsigned __int16 (*)[19])v4);
    if ( (*(int (__fastcall **)(__int64, HSTRING, char *))(*(_QWORD *)v6 + 80LL))(v6, *v7, v11) >= 0 && v11[0] )
    {
      v13 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
      NonDelayRenderedStorageItems = GetNonDelayRenderedStorageItems(v12, &v13, &v15);
      if ( NonDelayRenderedStorageItems >= 0 )
      {
        v8 = v15;
        v9 = 0;
        for ( *((_DWORD *)this + 26) = v15; v9 < v8; ++v9 )
        {
          string = 0LL;
          v17 = 0LL;
          v18 = 0LL;
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&string);
          v17 = -1LL;
          v18 = -1LL;
          NonDelayRenderedStorageItems = GetStorageItemTypeAt(v13, v9, (unsigned __int16 **)&string);
          if ( NonDelayRenderedStorageItems >= 0 )
            CDevicesCharmSQMWriter::_AddFormat(this, (char *)string);
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&string);
        }
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
    }
    else
    {
      NonDelayRenderedStorageItems = -2147467259;
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
  if ( NonDelayRenderedStorageItems < 0 || !*((_DWORD *)this + 26) )
  {
LABEL_14:
    NonDelayRenderedStorageItems = CDevicesCharmSQMWriter::_GetSupportedFormats(this, a2, 1);
    if ( NonDelayRenderedStorageItems >= 0
      || (NonDelayRenderedStorageItems = CDevicesCharmSQMWriter::_GetSupportedFormats(this, a2, 0),
          NonDelayRenderedStorageItems >= 0) )
    {
      *((_DWORD *)this + 26) = 1;
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v12);
  return (unsigned int)NonDelayRenderedStorageItems;
}
