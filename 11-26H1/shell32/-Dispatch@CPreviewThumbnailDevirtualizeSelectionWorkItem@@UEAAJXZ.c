/*
 * XREFs of ?Dispatch@CPreviewThumbnailDevirtualizeSelectionWorkItem@@UEAAJXZ @ 0x180152FB0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180060750 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?InternalResolve@AgileRef@WRL@Microsoft@@IEBAJAEBU_GUID@@PEAPEAX@Z @ 0x1801534A8 (-InternalResolve@AgileRef@WRL@Microsoft@@IEBAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_SetAndFetch@CPreviewThumbnailInner@@AEAAJPEAUIShellItemArray@@HHH@Z @ 0x1801BDA08 (-_SetAndFetch@CPreviewThumbnailInner@@AEAAJPEAUIShellItemArray@@HHH@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?_ClearCachedItemsOnShellItems@@YAXPEAUIUnknown@@@Z @ 0x180398D00 (-_ClearCachedItemsOnShellItems@@YAXPEAUIUnknown@@@Z.c)
 *     ?_GetDevirtualizedSelection@CPreviewThumbnailDevirtualizeSelectionWorkItem@@AEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180398DC8 (-_GetDevirtualizedSelection@CPreviewThumbnailDevirtualizeSelectionWorkItem@@AEAAJAEBU_GUID@@PEAP.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CPreviewThumbnailDevirtualizeSelectionWorkItem::Dispatch(
        CPreviewThumbnailDevirtualizeSelectionWorkItem *this,
        const struct _GUID *a2)
{
  LPVOID v3; // rcx
  __int64 v4; // rsi
  HRESULT InterfaceAndReleaseStream; // ebx
  IStream *v6; // rcx
  LPVOID ppv; // [rsp+30h] [rbp-28h] BYREF
  struct IShellItemArray *v9; // [rsp+38h] [rbp-20h] BYREF

  if ( *((_DWORD *)this + 28) )
  {
    v3 = 0LL;
    ppv = 0LL;
    v4 = *((_QWORD *)this + 10);
    if ( v4 )
    {
      *((_QWORD *)this + 10) = 0LL;
      ppv = 0LL;
      if ( *(_DWORD *)(v4 + 24) == 2 )
      {
        if ( *(_QWORD *)(v4 + 32) )
        {
          InterfaceAndReleaseStream = Microsoft::WRL::AgileRef::InternalResolve(
                                        (Microsoft::WRL::AgileRef *)(v4 + 32),
                                        &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                                        &ppv);
        }
        else
        {
          ppv = 0LL;
          InterfaceAndReleaseStream = -2147024809;
        }
      }
      else
      {
        v6 = *(IStream **)(v4 + 16);
        *(_QWORD *)(v4 + 16) = 0LL;
        InterfaceAndReleaseStream = CoGetInterfaceAndReleaseStream(v6, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
      if ( InterfaceAndReleaseStream >= 0 )
      {
        v9 = 0LL;
        InterfaceAndReleaseStream = SHCreateShellItemArrayFromShellItem(
                                      (IShellItem *)ppv,
                                      &GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
                                      (void **)&v9);
        if ( InterfaceAndReleaseStream >= 0 )
          InterfaceAndReleaseStream = CPreviewThumbnailInner::_SetAndFetch(
                                        *((CPreviewThumbnailInner **)this + 16),
                                        v9,
                                        0,
                                        *((_DWORD *)this + 25),
                                        *((_DWORD *)this + 26));
        if ( v9 )
          ((void (__fastcall *)(struct IShellItemArray *))v9->lpVtbl->Release)(v9);
      }
      v3 = ppv;
    }
    else
    {
      InterfaceAndReleaseStream = -2147467259;
    }
    if ( v3 )
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v3 + 16LL))(v3);
  }
  else
  {
    ppv = 0LL;
    InterfaceAndReleaseStream = CPreviewThumbnailDevirtualizeSelectionWorkItem::_GetDevirtualizedSelection(
                                  this,
                                  a2,
                                  &ppv);
    if ( InterfaceAndReleaseStream >= 0 )
    {
      InterfaceAndReleaseStream = CPreviewThumbnailInner::_SetAndFetch(
                                    *((CPreviewThumbnailInner **)this + 16),
                                    (struct IShellItemArray *)ppv,
                                    0,
                                    *((_DWORD *)this + 25),
                                    *((_DWORD *)this + 26));
      _ClearCachedItemsOnShellItems((struct IUnknown *)ppv);
    }
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&ppv);
  }
  return (unsigned int)InterfaceAndReleaseStream;
}
