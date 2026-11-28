/*
 * XREFs of ?CreateInstance@CDropShadowAdorner@@SAJAEBU_GUID@@PEAPEAX@Z @ 0x1800EC4A0
 * Callers:
 *     ?_BuildGeneralAdorner@CThumbnailAdornerFactory@@AEAAJPEAUIShellItem2@@PEBGPEAPEAUIImageListImageDecorator@@@Z @ 0x18004B3C0 (-_BuildGeneralAdorner@CThumbnailAdornerFactory@@AEAAJPEAUIShellItem2@@PEBGPEAPEAUIImageListImage.c)
 * Callees:
 *     ?Release@CAdornerBase@@UEAAKXZ @ 0x18004B740 (-Release@CAdornerBase@@UEAAKXZ.c)
 *     ?QueryInterface@CAdornerBase@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18004B7B0 (-QueryInterface@CAdornerBase@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180060F60 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CDropShadowAdorner::CreateInstance(const struct _GUID *a1, void **a2)
{
  unsigned int v4; // esi
  CAdornerBase *v5; // rax
  CAdornerBase *v6; // rbx
  HRESULT (__fastcall *v7)(CAdornerBase *, const struct _GUID *, void **); // rdi
  HRESULT Interface; // eax
  __int64 (__fastcall *v9)(CAdornerBase *); // rdi

  v4 = -2147024882;
  v5 = (CAdornerBase *)DirectUI::HAllocAndZero((DirectUI *)0x68);
  v6 = v5;
  if ( v5 )
  {
    *((_DWORD *)v5 + 2) = 1;
    *(_QWORD *)v5 = &CDropShadowAdorner::`vftable';
    *((_QWORD *)v5 + 6) = &pInvokeSetting;
    *((_DWORD *)v5 + 14) = 191;
  }
  else
  {
    v6 = 0LL;
  }
  if ( v6 )
  {
    v7 = **(HRESULT (__fastcall ***)(CAdornerBase *, const struct _GUID *, void **))v6;
    if ( v7 == CAdornerBase::QueryInterface )
      Interface = CAdornerBase::QueryInterface(v6, a1, a2);
    else
      Interface = v7(v6, a1, a2);
    v4 = Interface;
    v9 = *(__int64 (__fastcall **)(CAdornerBase *))(*(_QWORD *)v6 + 16LL);
    if ( v9 == CAdornerBase::Release )
      CAdornerBase::Release(v6);
    else
      v9(v6);
  }
  return v4;
}
