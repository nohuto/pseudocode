/*
 * XREFs of ?v_InitializeObject@?$StaThreadPoolActivationFactoryWithInitialize@VCPickerFileType@@VNil@Details@WRL@Microsoft@@@@UEAAJPEAVCPickerFileType@@@Z @ 0x18040EBE0
 * Callers:
 *     <none>
 * Callees:
 *     ??$MakeAndInitialize@VCFileExtensionVector@@V1@W4EXTENSIONFORMATOPTIONS@@HHH@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@VCFileExtensionVector@@@WRL@Microsoft@@@012@$$QEAW4EXTENSIONFORMATOPTIONS@@$$QEAH22@Z @ 0x1803FBA50 (--$MakeAndInitialize@VCFileExtensionVector@@V1@W4EXTENSIONFORMATOPTIONS@@HHH@Detail_ea_1803FBA50.c)
 */

__int64 __fastcall StaThreadPoolActivationFactoryWithInitialize<CPickerFileType,Microsoft::WRL::Details::Nil>::v_InitializeObject(
        __int64 a1,
        __int64 a2)
{
  unsigned int v3[6]; // [rsp+30h] [rbp-18h] BYREF
  int v4; // [rsp+58h] [rbp+10h] BYREF
  unsigned int v5; // [rsp+60h] [rbp+18h] BYREF
  unsigned int v6; // [rsp+68h] [rbp+20h] BYREF

  v3[0] = 0;
  v4 = 1154;
  v5 = 1153;
  v6 = 1152;
  return Microsoft::WRL::Details::MakeAndInitialize<CFileExtensionVector,CFileExtensionVector,enum EXTENSIONFORMATOPTIONS,int,int,int>(
           (_QWORD *)(a2 + 56),
           v3,
           &v6,
           &v5,
           &v4);
}
