/*
 * XREFs of ?RuntimeClassInitialize@ModalExperienceDialog@@QEAAJPEAVModalWindowExperienceManager@@AEAV?$shared_ptr@UViewInfoAuto@@@std@@@Z @ 0x1804F99E0
 * Callers:
 *     ??$MakeAndInitialize@VModalExperienceDialog@@V1@QEAVModalWindowExperienceManager@@AEAV?$shared_ptr@UViewInfoAuto@@@std@@@Details@WRL@Microsoft@@YAJPEAPEAVModalExperienceDialog@@$$QEBQEAVModalWindowExperienceManager@@AEAV?$shared_ptr@UViewInfoAuto@@@std@@@Z @ 0x1804F4A98 (--$MakeAndInitialize@VModalExperienceDialog@@V1@QEAVModalWindowExperienceManager@@AEAV-$shared_p.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@VModalWindowExperienceManager@@@WRL@Microsoft@@IEAAKXZ @ 0x1800D8958 (-InternalRelease@-$ComPtr@VModalWindowExperienceManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@VModalWindowExperienceManager@@@WRL@Microsoft@@IEBAXXZ @ 0x1800D897C (-InternalAddRef@-$ComPtr@VModalWindowExperienceManager@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??4?$shared_ptr@UViewInfoAuto@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x1804F6838 (--4-$shared_ptr@UViewInfoAuto@@@std@@QEAAAEAV01@AEBV01@@Z.c)
 */

__int64 __fastcall ModalExperienceDialog::RuntimeClassInitialize(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v5; // r11
  __int64 v7; // [rsp+30h] [rbp+8h] BYREF

  if ( *(_QWORD *)(a1 + 104) != a2 )
  {
    v7 = a2;
    Microsoft::WRL::ComPtr<ModalWindowExperienceManager>::InternalAddRef(&v7);
    v7 = *(_QWORD *)(a1 + 104);
    *(_QWORD *)(a1 + 104) = v5;
    Microsoft::WRL::ComPtr<ModalWindowExperienceManager>::InternalRelease(&v7);
  }
  std::shared_ptr<ViewInfoAuto>::operator=((__int64 *)(a1 + 112), a3);
  return 0LL;
}
