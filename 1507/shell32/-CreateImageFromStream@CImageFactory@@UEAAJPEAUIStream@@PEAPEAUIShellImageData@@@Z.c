/*
 * XREFs of ?CreateImageFromStream@CImageFactory@@UEAAJPEAUIStream@@PEAPEAUIShellImageData@@@Z @ 0x1802DD9A0
 * Callers:
 *     <none>
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180060F60 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ??0CImageData@@QEAA@XZ @ 0x1800EEBCC (--0CImageData@@QEAA@XZ.c)
 *     ?Release@CImageData@@UEAAKXZ @ 0x1800EEC70 (-Release@CImageData@@UEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CImageFactory::CreateImageFromStream(
        CImageFactory *this,
        struct IStream *a2,
        struct IShellImageData **a3)
{
  HRESULT v5; // ebp
  CImageData *v6; // rax
  CImageData *v7; // rsi
  void *ppv; // [rsp+20h] [rbp-38h] BYREF

  v5 = -2147024882;
  v6 = (CImageData *)DirectUI::HAllocAndZero((DirectUI *)0xC8);
  if ( v6 )
    v7 = CImageData::CImageData(v6);
  else
    v7 = 0LL;
  if ( v7 )
  {
    v5 = QISearch(v7, &stru_18061EC30, &GUID_00000109_0000_0000_c000_000000000046, &ppv);
    if ( v5 >= 0 )
    {
      v5 = (*(__int64 (__fastcall **)(void *, struct IStream *))(*(_QWORD *)ppv + 40LL))(ppv, a2);
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
      if ( v5 >= 0 )
        v5 = QISearch(v7, &stru_18061EC30, &GUID_bfdeec12_8040_4403_a5ea_9e07dafcf530, (void **)a3);
    }
    CImageData::Release(v7);
  }
  return (unsigned int)v5;
}
