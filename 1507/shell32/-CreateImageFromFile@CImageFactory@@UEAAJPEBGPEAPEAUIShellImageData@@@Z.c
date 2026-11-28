/*
 * XREFs of ?CreateImageFromFile@CImageFactory@@UEAAJPEBGPEAPEAUIShellImageData@@@Z @ 0x1800EE4E0
 * Callers:
 *     ?IsImageSizeSufficientForRequestedSize@@YAJPEBGH@Z @ 0x1800EE2B4 (-IsImageSizeSufficientForRequestedSize@@YAJPEBGH@Z.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180060F60 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?Load@CImageData@@UEAAJPEBGK@Z @ 0x1800EE9E0 (-Load@CImageData@@UEAAJPEBGK@Z.c)
 *     ??0CImageData@@QEAA@XZ @ 0x1800EEBCC (--0CImageData@@QEAA@XZ.c)
 *     ?Release@CImageData@@UEAAKXZ @ 0x1800EEC70 (-Release@CImageData@@UEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CImageFactory::CreateImageFromFile(
        CImageFactory *this,
        const unsigned __int16 *a2,
        struct IShellImageData **a3)
{
  HRESULT v5; // esi
  CImageData *v6; // rax
  CImageData *v7; // rbp
  int (*v8)(CImageData *__hidden, const unsigned __int16 *, unsigned int); // rdi
  int v9; // eax
  void *ppv; // [rsp+20h] [rbp-38h] BYREF

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = (CImageData *)DirectUI::HAllocAndZero((DirectUI *)0xC8);
  if ( v6 )
    v7 = CImageData::CImageData(v6);
  else
    v7 = 0LL;
  if ( v7 )
  {
    v5 = QISearch(v7, &stru_18061EC30, &GUID_0000010b_0000_0000_c000_000000000046, &ppv);
    if ( v5 >= 0 )
    {
      v8 = *(int (**)(CImageData *__hidden, const unsigned __int16 *, unsigned int))(*(_QWORD *)ppv + 40LL);
      if ( v8 == CImageData::Load )
        v9 = CImageData::Load((CImageData *)ppv, a2, 0);
      else
        v9 = ((__int64 (__fastcall *)(void *, const unsigned __int16 *, _QWORD))v8)(ppv, a2, 0LL);
      v5 = v9;
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
      if ( v5 >= 0 )
        v5 = QISearch(v7, &stru_18061EC30, &GUID_bfdeec12_8040_4403_a5ea_9e07dafcf530, (void **)a3);
    }
    CImageData::Release(v7);
  }
  return (unsigned int)v5;
}
