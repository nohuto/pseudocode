/*
 * XREFs of ?RuntimeClassInitialize@CUpdateFilesResult@@QEAAJPEAUIFileUpdateResult@@PEAUIStreamedFileDataRequestedCallback@@@Z @ 0x1802B99D0
 * Callers:
 *     ??$MakeAndInitialize@VCUpdateFilesResult@@UIUpdateFilesResult@Pickers@Storage@Windows@@PEAUIFileUpdateResult@@PEAUIStreamedFileDataRequestedCallback@@@Details@WRL@Microsoft@@YAJPEAPEAUIUpdateFilesResult@Pickers@Storage@Windows@@$$QEAPEAUIFileUpdateResult@@$$QEAPEAUIStreamedFileDataRequestedCallback@@@Z @ 0x1802B5090 (--$MakeAndInitialize@VCUpdateFilesResult@@UIUpdateFilesResult@Pickers@Storage@Windows@@PEAUIFile.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180009BAC (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E52C (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x180032210 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CUpdateFilesResult::RuntimeClassInitialize(
        CUpdateFilesResult *this,
        struct IFileUpdateResult *a2,
        struct IStreamedFileDataRequestedCallback *a3)
{
  __int64 (__fastcall *v6)(struct IFileUpdateResult *, char *); // rdi
  int v7; // r15d
  __int64 v8; // rax
  void (__fastcall *v9)(struct IFileUpdateResult *, char *); // rdi
  int v11; // [rsp+50h] [rbp+8h] BYREF
  struct IStreamedFileDataRequestedCallback *v12; // [rsp+58h] [rbp+10h] BYREF

  v6 = *(__int64 (__fastcall **)(struct IFileUpdateResult *, char *))(*(_QWORD *)a2 + 24LL);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 7);
  v7 = v6(a2, (char *)this + 56);
  if ( v7 >= 0 )
  {
    v8 = *(_QWORD *)a2;
    v11 = 0;
    v7 = (*(__int64 (__fastcall **)(struct IFileUpdateResult *, int *))(v8 + 40))(a2, &v11);
    if ( v7 >= 0 )
    {
      if ( *((struct IStreamedFileDataRequestedCallback **)this + 9) != a3 )
      {
        v12 = a3;
        Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v12);
        v12 = (struct IStreamedFileDataRequestedCallback *)*((_QWORD *)this + 9);
        *((_QWORD *)this + 9) = a3;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v12);
      }
      *((_DWORD *)this + 20) = v11;
      v9 = *(void (__fastcall **)(struct IFileUpdateResult *, char *))(*(_QWORD *)a2 + 32LL);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 8);
      v9(a2, (char *)this + 64);
    }
  }
  return (unsigned int)v7;
}
