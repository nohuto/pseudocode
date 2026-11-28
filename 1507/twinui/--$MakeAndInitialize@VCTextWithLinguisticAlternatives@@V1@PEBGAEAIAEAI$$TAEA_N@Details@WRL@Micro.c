/*
 * XREFs of ??$MakeAndInitialize@VCTextWithLinguisticAlternatives@@V1@PEBGAEAIAEAI$$TAEA_N@Details@WRL@Microsoft@@YAJPEAPEAVCTextWithLinguisticAlternatives@@$$QEAPEBGAEAI2$$QEA$$TAEA_N@Z @ 0x180565790
 * Callers:
 *     ??$MakeAndInitialize@VCTextWithLinguisticAlternatives@@V1@PEBGAEAIAEAIPEAUITfCandidateList@@AEA_N@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@VCTextWithLinguisticAlternatives@@@WRL@Microsoft@@@012@$$QEAPEBGAEAI2$$QEAPEAUITfCandidateList@@AEA_N@Z @ 0x18056587C (--$MakeAndInitialize@VCTextWithLinguisticAlternatives@@V1@PEBGAEAIAEAIPEAUITfCandidateList@@AEA_.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1801BC854 (--1-$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     ?Attach@?$ComPtr@VCDevicesFlowCF@@@WRL@Microsoft@@QEAAXPEAVCDevicesFlowCF@@@Z @ 0x1801BCA00 (-Attach@-$ComPtr@VCDevicesFlowCF@@@WRL@Microsoft@@QEAAXPEAVCDevicesFlowCF@@@Z.c)
 *     ??0CTextWithLinguisticAlternatives@@QEAA@XZ @ 0x180565B00 (--0CTextWithLinguisticAlternatives@@QEAA@XZ.c)
 *     ?RuntimeClassInitialize@CTextWithLinguisticAlternatives@@QEAAJPEBGIIPEAUITfCandidateList@@_N@Z @ 0x18056768C (-RuntimeClassInitialize@CTextWithLinguisticAlternatives@@QEAAJPEBGIIPEAUITfCandidateList@@_N@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CTextWithLinguisticAlternatives,CTextWithLinguisticAlternatives,unsigned short const *,unsigned int &,unsigned int &,std::nullptr_t,bool &>(
        CTextWithLinguisticAlternatives **a1,
        const unsigned __int16 **a2,
        unsigned int *a3,
        unsigned int *a4,
        struct ITfCandidateList **a5,
        char *a6)
{
  void *v10; // rax
  int v11; // edi
  CTextWithLinguisticAlternatives *v12; // rax
  unsigned int v13; // r9d
  CTextWithLinguisticAlternatives *v14; // rbx
  unsigned int v15; // r8d
  char v16; // cl
  const unsigned __int16 *v17; // rdx
  void *v19; // [rsp+30h] [rbp-18h] BYREF
  CTextWithLinguisticAlternatives *v20; // [rsp+50h] [rbp+8h] BYREF

  *a1 = 0LL;
  v20 = 0LL;
  v10 = operator new(0x50uLL, (const struct std::nothrow_t *)&std::nothrow);
  v19 = v10;
  if ( v10 )
  {
    v12 = CTextWithLinguisticAlternatives::CTextWithLinguisticAlternatives((CTextWithLinguisticAlternatives *)v10);
    Microsoft::WRL::ComPtr<CDevicesFlowCF>::Attach(&v20, (__int64)v12);
    v13 = *a4;
    v14 = v20;
    v15 = *a3;
    v16 = *a6;
    v17 = *a2;
    v19 = 0LL;
    v11 = CTextWithLinguisticAlternatives::RuntimeClassInitialize(v20, v17, v15, v13, *a5, v16);
    if ( v11 >= 0 )
    {
      if ( v14 )
        (*(void (__fastcall **)(CTextWithLinguisticAlternatives *))(*(_QWORD *)v14 + 8LL))(v14);
      *a1 = v14;
      v11 = 0;
    }
  }
  else
  {
    v11 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<CPlayToTarget>::~MakeAllocator<CPlayToTarget>(&v19);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v20);
  return (unsigned int)v11;
}
