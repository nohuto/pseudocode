/*
 * XREFs of ?RuntimeClassInitialize@CFileUpdateRequest@@QEAAJVWeakRef@WRL@Microsoft@@W4LOCAL_FILE_UPDATE_DISPOSITION@@PEAUIStorageFile@Storage@Windows@@@Z @ 0x1803F24D0
 * Callers:
 *     ??$MakeAndInitialize@VCFileUpdateRequest@@V1@AEAVWeakRef@WRL@Microsoft@@AEAW4LOCAL_FILE_UPDATE_DISPOSITION@@AEAPEAUIStorageFile@Storage@Windows@@@Details@WRL@Microsoft@@YAJPEAPEAVCFileUpdateRequest@@AEAVWeakRef@12@AEAW4LOCAL_FILE_UPDATE_DISPOSITION@@AEAPEAUIStorageFile@Storage@Windows@@@Z @ 0x1803F08D8 (--$MakeAndInitialize@VCFileUpdateRequest@@V1@AEAVWeakRef@WRL@Microsoft@@AEAW4LOCAL_FILE_UPDATE_D.c)
 * Callees:
 *     Template_z @ 0x18002F624 (Template_z.c)
 *     ?InternalRelease@?$ComPtr@UIWeakReference@@@WRL@Microsoft@@IEAAKXZ @ 0x18004D378 (-InternalRelease@-$ComPtr@UIWeakReference@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??4?$ComPtr@UIDWriteTextFormat@@@WRL@Microsoft@@QEAAAEAV012@PEAUIDWriteTextFormat@@@Z @ 0x1801BCBE8 (--4-$ComPtr@UIDWriteTextFormat@@@WRL@Microsoft@@QEAAAEAV012@PEAUIDWriteTextFormat@@@Z.c)
 *     ?GetUpdateInformation@@YAJPEAUIShellItem@@PEAPEAUHSTRING__@@1PEAUSUpdateContext@@PEAPEAUIPropertyStore@@@Z @ 0x1801E4F54 (-GetUpdateInformation@@YAJPEAUIShellItem@@PEAPEAUHSTRING__@@1PEAUSUpdateContext@@PEAPEAUIPropert.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CFileUpdateRequest::RuntimeClassInitialize(
        __int64 a1,
        Microsoft::WRL::Details::WeakReferenceImpl **a2,
        int a3,
        __int64 a4)
{
  Microsoft::WRL::Details::WeakReferenceImpl *v8; // rsi
  int ShellItemFromStorageItem; // esi
  ITEMIDLIST *v10; // r9
  const wchar_t *StringRawBuffer; // rax
  __int64 v12; // rcx
  Microsoft::WRL::Details::WeakReferenceImpl *v14; // [rsp+60h] [rbp+8h] BYREF
  Microsoft::WRL::Details::WeakReferenceImpl **v15; // [rsp+68h] [rbp+10h]

  v15 = a2;
  v8 = *a2;
  if ( *(Microsoft::WRL::Details::WeakReferenceImpl **)(a1 + 64) != *a2 )
  {
    v14 = *a2;
    Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(&v14);
    v14 = *(Microsoft::WRL::Details::WeakReferenceImpl **)(a1 + 64);
    *(_QWORD *)(a1 + 64) = v8;
    Microsoft::WRL::ComPtr<IWeakReference>::InternalRelease(&v14);
  }
  Microsoft::WRL::ComPtr<IDWriteTextFormat>::operator=((__int64 *)(a1 + 72), a4);
  *(_DWORD *)(a1 + 120) = a3;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(a1 + 112));
  ShellItemFromStorageItem = GetShellItemFromStorageItem(a4, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, a1 + 112);
  if ( ShellItemFromStorageItem >= 0 )
  {
    ShellItemFromStorageItem = GetUpdateInformation(*(IUnknown **)(a1 + 112), (HSTRING *)(a1 + 104), 0LL, v10);
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
    {
      StringRawBuffer = (const wchar_t *)WindowsGetStringRawBuffer(*(HSTRING *)(a1 + 104), 0LL);
      Template_z(v12, &Picker_CachedFileUpdater_FileUpdateRequest_Start, StringRawBuffer);
    }
  }
  Microsoft::WRL::ComPtr<IWeakReference>::InternalRelease(a2);
  return (unsigned int)ShellItemFromStorageItem;
}
