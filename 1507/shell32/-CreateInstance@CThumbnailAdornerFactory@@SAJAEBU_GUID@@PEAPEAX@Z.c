/*
 * XREFs of ?CreateInstance@CThumbnailAdornerFactory@@SAJAEBU_GUID@@PEAPEAX@Z @ 0x1800F1884
 * Callers:
 *     ?GetThumbnailAdornerFromFactory@@YAJPEAUIShellItem2@@_NPEAPEAUIImageListImageDecorator@@@Z @ 0x18004AF24 (-GetThumbnailAdornerFromFactory@@YAJPEAUIShellItem2@@_NPEAPEAUIImageListImageDecorator@@@Z.c)
 * Callees:
 *     ??_H@YAXPEAX_KHP6APEAX0@Z@Z @ 0x18002EA40 (--_H@YAXPEAX_KHP6APEAX0@Z@Z.c)
 *     ??1?$CComPtr@UIThumbnailAdornerFactory@@@ATL@@QEAA@XZ @ 0x18004B000 (--1-$CComPtr@UIThumbnailAdornerFactory@@@ATL@@QEAA@XZ.c)
 *     ?QueryInterface@CThumbnailAdornerFactory@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18004B1F0 (-QueryInterface@CThumbnailAdornerFactory@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180060F60 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CThumbnailAdornerFactory::CreateInstance(const struct _GUID *a1, void **a2)
{
  unsigned int v3; // edi
  char *v4; // rbx
  HRESULT (__fastcall *v5)(CThumbnailAdornerFactory *, const struct _GUID *, void **); // rdi
  HRESULT Interface; // eax
  CThumbnailAdornerFactory *v8; // [rsp+30h] [rbp+8h] BYREF

  v8 = (CThumbnailAdornerFactory *)a1;
  v3 = -2147024882;
  v4 = (char *)DirectUI::HAllocAndZero((DirectUI *)0x30);
  if ( v4 )
  {
    *(_QWORD *)v4 = &CThumbnailAdornerFactory::`vftable';
    `vector constructor iterator'(
      v4 + 8,
      8LL,
      4,
      (void (__fastcall *)(char *))CMemString<CMemString_PolicyCoTaskMem>::CMemString<CMemString_PolicyCoTaskMem>);
    *((_DWORD *)v4 + 10) = 1;
  }
  else
  {
    v4 = 0LL;
  }
  v8 = (CThumbnailAdornerFactory *)v4;
  if ( v4 )
  {
    v5 = **(HRESULT (__fastcall ***)(CThumbnailAdornerFactory *, const struct _GUID *, void **))v4;
    if ( v5 == CThumbnailAdornerFactory::QueryInterface )
      Interface = CThumbnailAdornerFactory::QueryInterface(
                    (CThumbnailAdornerFactory *)v4,
                    &GUID_96d6d103_675d_4158_bd69_fd4021e1224b,
                    a2);
    else
      Interface = v5((CThumbnailAdornerFactory *)v4, &GUID_96d6d103_675d_4158_bd69_fd4021e1224b, a2);
    v3 = Interface;
  }
  ATL::CComPtr<IThumbnailAdornerFactory>::~CComPtr<IThumbnailAdornerFactory>(&v8);
  return v3;
}
