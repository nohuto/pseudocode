/*
 * XREFs of ?_OpenOrCreateResource@CSimpleItemResources@@AEAAJPEBUSHELL_ITEM_RESOURCE@@_NAEBU_GUID@@PEAPEAX@Z @ 0x18028DA9C
 * Callers:
 *     ?CreateResource@CSimpleItemResources@@UEAAJPEBUSHELL_ITEM_RESOURCE@@AEBU_GUID@@PEAPEAX@Z @ 0x18028CBA0 (-CreateResource@CSimpleItemResources@@UEAAJPEBUSHELL_ITEM_RESOURCE@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?OpenResource@CSimpleItemResources@@UEAAJPEBUSHELL_ITEM_RESOURCE@@AEBU_GUID@@PEAPEAX@Z @ 0x18028D0B0 (-OpenResource@CSimpleItemResources@@UEAAJPEBUSHELL_ITEM_RESOURCE@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DB28 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIImmersivePlacesReader@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DC50 (-InternalRelease@-$ComPtr@UIImmersivePlacesReader@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800D9CB0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?StringCchCopyNExW@@YAJPEAG_KPEBG1PEAPEAGPEA_KK@Z @ 0x1800DB470 (-StringCchCopyNExW@@YAJPEAG_KPEBG1PEAPEAGPEA_KK@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     BindCtx_SetMode @ 0x18014E8C0 (BindCtx_SetMode.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ??$_AllocArray@GVCTGlobalAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z @ 0x180207194 (--$_AllocArray@GVCTGlobalAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z.c)
 *     ?_IsZoneIdentifierResource@@YA_NPEBUSHELL_ITEM_RESOURCE@@@Z @ 0x18028DA4C (-_IsZoneIdentifierResource@@YA_NPEBUSHELL_ITEM_RESOURCE@@@Z.c)
 */

__int64 __fastcall CSimpleItemResources::_OpenOrCreateResource(
        CSimpleItemResources *this,
        const struct SHELL_ITEM_RESOURCE *a2,
        char a3,
        const struct _GUID *a4,
        void **a5)
{
  int v7; // ebx
  __int64 v8; // rax
  int v9; // ebx
  __int64 v10; // rdi
  void *v11; // rcx
  unsigned __int64 v12; // rdi
  HGLOBAL hGlobal; // [rsp+40h] [rbp-C0h] BYREF
  LPSTREAM ppstm; // [rsp+48h] [rbp-B8h] BYREF
  unsigned __int16 v16[104]; // [rsp+50h] [rbp-B0h] BYREF

  v7 = -2147467259;
  *a5 = 0LL;
  v8 = *(_QWORD *)&a2->guidType.Data1 - IRT_DATA;
  if ( *(_QWORD *)&a2->guidType.Data1 == (_QWORD)IRT_DATA )
    v8 = *(_QWORD *)a2->guidType.Data4 - *((_QWORD *)&IRT_DATA + 1);
  if ( v8 )
  {
    if ( !a3 && *((_DWORD *)this + 18) != -1 && _IsZoneIdentifierResource(a2) )
    {
      v7 = StringCchPrintfW(v16, 100LL, L"[ZoneTransfer]\nZoneId=%lu\n", *((unsigned int *)this + 18));
      if ( v7 >= 0 )
      {
        v12 = -1LL;
        do
          ++v12;
        while ( v16[v12] );
        hGlobal = 0LL;
        if ( v12 + 1 < v12 )
        {
          return (unsigned int)-2147024362;
        }
        else
        {
          v7 = _AllocArray<unsigned short,CTGlobalAllocPolicy>(v11, 0, v12 + 1, &hGlobal);
          if ( v7 >= 0 )
          {
            StringCchCopyNExW((char *)hGlobal, v12 + 1, (char *)v16, v12, 0LL, 0LL, 0x300u);
            ppstm = 0LL;
            Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease((__int64 *)&ppstm);
            v7 = CreateStreamOnHGlobal(hGlobal, 1, &ppstm);
            if ( v7 < 0 )
              GlobalFree(hGlobal);
            else
              v7 = ((__int64 (__fastcall *)(LPSTREAM, const struct _GUID *, void **))ppstm->lpVtbl->QueryInterface)(
                     ppstm,
                     a4,
                     a5);
            Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease((__int64 *)&ppstm);
          }
        }
      }
    }
  }
  else
  {
    hGlobal = 0LL;
    v9 = a3 != 0 ? 2 : 0;
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&hGlobal);
    v7 = BindCtx_SetMode(*((IBindCtx **)this + 3), v9 + 32, (LPBC *)&hGlobal);
    if ( v7 >= 0 )
    {
      v10 = *((_QWORD *)this + 2);
      ppstm = 0LL;
      Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease((__int64 *)&ppstm);
      v7 = (*(__int64 (__fastcall **)(__int64, HGLOBAL, const GUID *, GUID *, LPSTREAM *))(*(_QWORD *)v10 + 24LL))(
             v10,
             hGlobal,
             &BHID_Storage,
             &GUID_0000000c_0000_0000_c000_000000000046,
             &ppstm);
      if ( v7 >= 0 )
        v7 = ((__int64 (__fastcall *)(LPSTREAM, const struct _GUID *, void **))ppstm->lpVtbl->QueryInterface)(
               ppstm,
               a4,
               a5);
      Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease((__int64 *)&ppstm);
    }
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&hGlobal);
  }
  return (unsigned int)v7;
}
