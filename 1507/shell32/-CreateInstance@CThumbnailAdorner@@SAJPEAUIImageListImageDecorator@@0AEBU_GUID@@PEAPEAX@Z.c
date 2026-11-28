/*
 * XREFs of ?CreateInstance@CThumbnailAdorner@@SAJPEAUIImageListImageDecorator@@0AEBU_GUID@@PEAPEAX@Z @ 0x18004B8A4
 * Callers:
 *     ?GetThumbnailAdorner@CThumbnailAdornerFactory@@UEAAJPEAUIShellItem2@@HPEAPEAUIImageListImageDecorator@@@Z @ 0x18004B210 (-GetThumbnailAdorner@CThumbnailAdornerFactory@@UEAAJPEAUIShellItem2@@HPEAPEAUIImageListImageDeco.c)
 * Callees:
 *     ?Release@CAdornerBase@@UEAAKXZ @ 0x18004B740 (-Release@CAdornerBase@@UEAAKXZ.c)
 *     ?QueryInterface@CAdornerBase@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18004B7B0 (-QueryInterface@CAdornerBase@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180060F60 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z @ 0x180094670 (-AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CThumbnailAdorner::CreateInstance(
        struct IUnknown *a1,
        struct IUnknown *a2,
        const struct _GUID *a3,
        void **a4)
{
  unsigned int v7; // esi
  struct IUnknown **v8; // rax
  CAdornerBase *v9; // rdi
  HRESULT (__fastcall *v10)(CAdornerBase *, const struct _GUID *, void **); // rbx
  HRESULT Interface; // eax
  __int64 (__fastcall *v12)(CAdornerBase *); // rbx

  v7 = -2147024882;
  v8 = (struct IUnknown **)DirectUI::HAllocAndZero((DirectUI *)0x40, (unsigned __int64)a2);
  v9 = (CAdornerBase *)v8;
  if ( v8 )
  {
    *((_DWORD *)v8 + 2) = 1;
    *v8 = (struct IUnknown *)&CThumbnailAdorner::`vftable';
    v8[6] = 0LL;
    v8[7] = 0LL;
    ATL::AtlComPtrAssign(v8 + 6, a1);
    ATL::AtlComPtrAssign((struct IUnknown **)v9 + 7, a2);
  }
  else
  {
    v9 = 0LL;
  }
  if ( v9 )
  {
    v10 = **(HRESULT (__fastcall ***)(CAdornerBase *, const struct _GUID *, void **))v9;
    if ( v10 == CAdornerBase::QueryInterface )
      Interface = CAdornerBase::QueryInterface(v9, &GUID_def20f93_74e9_4beb_9b81_11002e93a2d3, a4);
    else
      Interface = v10(v9, &GUID_def20f93_74e9_4beb_9b81_11002e93a2d3, a4);
    v7 = Interface;
    v12 = *(__int64 (__fastcall **)(CAdornerBase *))(*(_QWORD *)v9 + 16LL);
    if ( v12 == CAdornerBase::Release )
      CAdornerBase::Release(v9);
    else
      v12(v9);
  }
  return v7;
}
