/*
 * XREFs of ?Initialize@CFolderPicker@@UEAAJXZ @ 0x180408A10
 * Callers:
 *     ?v_InitializeObject@?$StaThreadPoolActivationFactoryWithInitialize@VCFolderPicker@@VNil@Details@WRL@Microsoft@@@@UEAAJPEAVCFolderPicker@@@Z @ 0x18040EBC0 (-v_InitializeObject@-$StaThreadPoolActivationFactoryWithInitialize@VCFolderPicker@@VNil@Details@.c)
 * Callees:
 *     ??$MakeAndInitialize@VCFileExtensionVector@@UIUnknown@@W4EXTENSIONFORMATOPTIONS@@HHH@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@$$QEAW4EXTENSIONFORMATOPTIONS@@$$QEAH22@Z @ 0x1803FB7EC (--$MakeAndInitialize@VCFileExtensionVector@@UIUnknown@@W4EXTENSIONFORMATOPTIONS@@HHH@Details@WRL.c)
 */

__int64 __fastcall CFolderPicker::Initialize(CFolderPicker *this)
{
  unsigned int v2[6]; // [rsp+30h] [rbp-18h] BYREF
  int v3; // [rsp+58h] [rbp+10h] BYREF
  unsigned int v4; // [rsp+60h] [rbp+18h] BYREF
  unsigned int v5; // [rsp+68h] [rbp+20h] BYREF

  v2[0] = 0;
  v3 = 1154;
  v4 = 1153;
  v5 = 1152;
  return Microsoft::WRL::Details::MakeAndInitialize<CFileExtensionVector,IUnknown,enum EXTENSIONFORMATOPTIONS,int,int,int>(
           (_QWORD *)this + 10,
           v2,
           &v5,
           &v4,
           &v3);
}
