/*
 * XREFs of ?Create@CNameSubGroupFactory@GridGrouping@@SAJPEAVCDataCache@2@PEAPEAUISubGroupFactory@2@@Z @ 0x1802BE2D0
 * Callers:
 *     ?_GetAlphabeticGroup@CGroupShaper@GridGrouping@@AEAAJPEAPEAVCGroup@2@@Z @ 0x1802BA75C (-_GetAlphabeticGroup@CGroupShaper@GridGrouping@@AEAAJPEAPEAVCGroup@2@@Z.c)
 *     ?_GetCategoryDesktopGroup@CGroupShaper@GridGrouping@@AEAAJPEAPEAVCGroup@2@@Z @ 0x1802BA9BC (-_GetCategoryDesktopGroup@CGroupShaper@GridGrouping@@AEAAJPEAPEAVCGroup@2@@Z.c)
 *     ?_GetCategoryModernGroup@CGroupShaper@GridGrouping@@AEAAJPEAPEAVCGroup@2@@Z @ 0x1802BABAC (-_GetCategoryModernGroup@CGroupShaper@GridGrouping@@AEAAJPEAPEAVCGroup@2@@Z.c)
 *     ?_GetSuitesGroup@CGroupShaper@GridGrouping@@AEAAJPEAPEAVCGroup@2@@Z @ 0x1802BB20C (-_GetSuitesGroup@CGroupShaper@GridGrouping@@AEAAJPEAPEAVCGroup@2@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??4?$ComPtr@UIVisualElementEventDispatcher@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1801213A4 (--4-$ComPtr@UIVisualElementEventDispatcher@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$Make@VCItemNameDataExtractor@GridGrouping@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCItemNameDataExtractor@GridGrouping@@@12@XZ @ 0x1802BD938 (--$Make@VCItemNameDataExtractor@GridGrouping@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCItemNameDa.c)
 *     ??$Make@VCItemNameSorter@GridGrouping@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCItemNameSorter@GridGrouping@@@12@XZ @ 0x1802BD9B4 (--$Make@VCItemNameSorter@GridGrouping@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCItemNameSorter@Gr.c)
 *     ??$Make@VCNameSubGroupFactory@GridGrouping@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCNameSubGroupFactory@GridGrouping@@@12@XZ @ 0x1802BDAD4 (--$Make@VCNameSubGroupFactory@GridGrouping@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCNameSubGroup.c)
 *     ??4?$ComPtr@VCItemNameDataExtractor@GridGrouping@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1802BDC4C (--4-$ComPtr@VCItemNameDataExtractor@GridGrouping@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 */

__int64 __fastcall GridGrouping::CNameSubGroupFactory::Create(
        struct GridGrouping::CDataCache *a1,
        struct GridGrouping::ISubGroupFactory **a2)
{
  __int64 *v4; // rbx
  unsigned int v5; // ebp
  __int64 *v6; // rax
  __int64 v7; // rdi
  __int64 v8; // r14
  __int64 v9; // rdi
  __int64 *v11; // [rsp+58h] [rbp+10h] BYREF
  __int64 v12; // [rsp+60h] [rbp+18h] BYREF

  *a2 = 0LL;
  Microsoft::WRL::Details::Make<GridGrouping::CNameSubGroupFactory>(&v11);
  v4 = v11;
  if ( v11 )
  {
    v6 = Microsoft::WRL::Details::Make<GridGrouping::CItemNameSorter>(&v11);
    v7 = *v6;
    *v6 = 0LL;
    v8 = (__int64)v11;
    v12 = v7;
    if ( v11 )
    {
      v11 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
    }
    if ( v7
      && (Microsoft::WRL::Details::Make<GridGrouping::CItemNameDataExtractor>((__int64 *)&v11), (v9 = (__int64)v11) != 0) )
    {
      v11[1] = (__int64)a1;
      Microsoft::WRL::ComPtr<GridGrouping::CItemNameDataExtractor>::operator=(v4 + 4, (__int64 *)&v11);
      Microsoft::WRL::ComPtr<IVisualElementEventDispatcher>::operator=(v4 + 3, &v12);
      v5 = (*(__int64 (__fastcall **)(__int64 *, GUID *, struct GridGrouping::ISubGroupFactory **))*v4)(
             v4,
             &GUID_d1d1ce61_e594_49f4_8e20_db35184906fe,
             a2);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
    }
    else
    {
      v5 = -2147024882;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
    (*(void (__fastcall **)(__int64 *))(*v4 + 16))(v4);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v5;
}
