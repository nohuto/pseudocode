/*
 * XREFs of ?GetAt@CUpdateFilesResultArray@@UEAAJIPEAPEAUIUpdateFilesResult@Pickers@Storage@Windows@@@Z @ 0x180406350
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$MakeAndInitialize@VCUpdateFilesResult@@UIUpdateFilesResult@Pickers@Storage@Windows@@PEAUIFileUpdateResult@@PEAUIStreamedFileDataRequestedCallback@@@Details@WRL@Microsoft@@YAJPEAPEAUIUpdateFilesResult@Pickers@Storage@Windows@@$$QEAPEAUIFileUpdateResult@@$$QEAPEAUIStreamedFileDataRequestedCallback@@@Z @ 0x1803FBBE4 (--$MakeAndInitialize@VCUpdateFilesResult@@UIUpdateFilesResult@Pickers@Storage@Windows@@PEAUIFile.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CUpdateFilesResultArray::GetAt(
        CUpdateFilesResultArray *this,
        unsigned int a2,
        struct Windows::Storage::Pickers::IUpdateFilesResult **a3)
{
  __int64 v4; // rbp
  __int64 v6; // rdi
  int updated; // ebx
  struct IFileUpdateResult *v9; // [rsp+60h] [rbp+8h] BYREF
  struct IStreamedFileDataRequestedCallback *v10; // [rsp+70h] [rbp+18h] BYREF
  struct IFileUpdateResult *v11; // [rsp+78h] [rbp+20h] BYREF

  v4 = a2;
  *a3 = 0LL;
  v9 = 0LL;
  v6 = *((_QWORD *)this + 5);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v9);
  updated = (*(__int64 (__fastcall **)(__int64, _QWORD, GUID *, struct IFileUpdateResult **, __int64))(*(_QWORD *)v6 + 32LL))(
              v6,
              (unsigned int)v4,
              &GUID_908075ae_1b69_4112_8126_42aa8074cddc,
              &v9,
              -2LL);
  if ( updated >= 0 )
  {
    v10 = *(struct IStreamedFileDataRequestedCallback **)(*((_QWORD *)this + 6) + 8 * v4);
    v11 = v9;
    updated = Microsoft::WRL::Details::MakeAndInitialize<CUpdateFilesResult,Windows::Storage::Pickers::IUpdateFilesResult,IFileUpdateResult *,IStreamedFileDataRequestedCallback *>(
                (volatile signed __int64 **)a3,
                &v11,
                &v10);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v9);
  return (unsigned int)updated;
}
