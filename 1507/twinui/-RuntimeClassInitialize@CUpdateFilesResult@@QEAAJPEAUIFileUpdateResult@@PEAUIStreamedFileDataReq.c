/*
 * XREFs of ?RuntimeClassInitialize@CUpdateFilesResult@@QEAAJPEAUIFileUpdateResult@@PEAUIStreamedFileDataRequestedCallback@@@Z @ 0x18040BAEC
 * Callers:
 *     ??$MakeAndInitialize@VCUpdateFilesResult@@UIUpdateFilesResult@Pickers@Storage@Windows@@PEAUIFileUpdateResult@@PEAUIStreamedFileDataRequestedCallback@@@Details@WRL@Microsoft@@YAJPEAPEAUIUpdateFilesResult@Pickers@Storage@Windows@@$$QEAPEAUIFileUpdateResult@@$$QEAPEAUIStreamedFileDataRequestedCallback@@@Z @ 0x1803FBBE4 (--$MakeAndInitialize@VCUpdateFilesResult@@UIUpdateFilesResult@Pickers@Storage@Windows@@PEAUIFile.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CUpdateFilesResult::RuntimeClassInitialize(
        CUpdateFilesResult *this,
        struct IFileUpdateResult *a2,
        struct IStreamedFileDataRequestedCallback *a3)
{
  int v6; // r15d
  int v8; // [rsp+50h] [rbp+8h] BYREF
  struct IStreamedFileDataRequestedCallback *v9; // [rsp+58h] [rbp+10h] BYREF

  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 7);
  v6 = (*(__int64 (__fastcall **)(struct IFileUpdateResult *, char *))(*(_QWORD *)a2 + 24LL))(a2, (char *)this + 56);
  if ( v6 >= 0 )
  {
    v6 = (*(__int64 (__fastcall **)(struct IFileUpdateResult *, int *))(*(_QWORD *)a2 + 40LL))(a2, &v8);
    if ( v6 >= 0 )
    {
      if ( *((struct IStreamedFileDataRequestedCallback **)this + 9) != a3 )
      {
        v9 = a3;
        Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(&v9);
        v9 = (struct IStreamedFileDataRequestedCallback *)*((_QWORD *)this + 9);
        *((_QWORD *)this + 9) = a3;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v9);
      }
      *((_DWORD *)this + 20) = v8;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 8);
      (*(void (__fastcall **)(struct IFileUpdateResult *, char *))(*(_QWORD *)a2 + 32LL))(a2, (char *)this + 64);
    }
  }
  return (unsigned int)v6;
}
