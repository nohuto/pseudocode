/*
 * XREFs of ??$MakeAndInitialize@VCLauncherUIMode@@UIUnknown@@W4EC_HOST_UI_MODE@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@$$QEAW4EC_HOST_UI_MODE@@@Z @ 0x18030DBFC
 * Callers:
 *     ?OKPushed@CRunDlg@@AEAAHXZ @ 0x180313E00 (-OKPushed@CRunDlg@@AEAAHXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180026C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??1?$MakeAllocator@VCreateObjectTaskServer@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x18004901C (--1-$MakeAllocator@VCreateObjectTaskServer@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     ?Attach@?$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@QEAAXPEAVCMarshalStream@CMarshaledInterface@@@Z @ 0x18005E6C8 (-Attach@-$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@QEAAXPEAVCMarshalStream@CM.c)
 *     ??0CLauncherUIMode@@QEAA@XZ @ 0x1800B4BA4 (--0CLauncherUIMode@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1802AAE3C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??$CopyTo@UIUnknown@@@?$ComPtr@VCLauncherUIMode@@@WRL@Microsoft@@QEBAJPEAPEAUIUnknown@@@Z @ 0x18030DBD0 (--$CopyTo@UIUnknown@@@-$ComPtr@VCLauncherUIMode@@@WRL@Microsoft@@QEBAJPEAPEAUIUnknown@@@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CLauncherUIMode,IUnknown,enum EC_HOST_UI_MODE>(
        _QWORD *a1,
        int *a2)
{
  void *v4; // rax
  unsigned int v5; // ebx
  CLauncherUIMode *v6; // rax
  __int64 v7; // rcx
  int v8; // eax
  __int64 v10; // [rsp+30h] [rbp+8h] BYREF
  void *v11; // [rsp+40h] [rbp+18h] BYREF

  *a1 = 0LL;
  v4 = operator new(0xB8uLL, (const struct std::nothrow_t *)&std::nothrow);
  v11 = v4;
  if ( v4 )
  {
    v10 = 0LL;
    v6 = CLauncherUIMode::CLauncherUIMode((CLauncherUIMode *)v4);
    Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::Attach(&v10, (__int64)v6);
    v7 = v10;
    v8 = *a2;
    v11 = 0LL;
    *(_DWORD *)(v10 + 148) = v8;
    *(_DWORD *)(v7 + 144) = 0;
    v5 = Microsoft::WRL::ComPtr<CLauncherUIMode>::CopyTo<IUnknown>(&v10, (__int64)a1);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
  }
  else
  {
    v5 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<CreateObjectTaskServer>::~MakeAllocator<CreateObjectTaskServer>(&v11);
  return v5;
}
