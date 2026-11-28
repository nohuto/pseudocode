/*
 * XREFs of ??1CPreviewThumbnailInner@@MEAA@XZ @ 0x180398778
 * Callers:
 *     ??_GCPreviewThumbnailInner@@MEAAPEAXI@Z @ 0x180398900 (--_GCPreviewThumbnailInner@@MEAAPEAXI@Z.c)
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180060750 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CPreviewThumbnailInner::~CPreviewThumbnailInner(CPreviewThumbnailInner *this)
{
  __int64 *v2; // rdi
  int (__fastcall ***v3)(_QWORD, GUID *, __int64 *); // rcx
  __int64 v4; // [rsp+20h] [rbp-18h] BYREF

  *(_QWORD *)this = &CPreviewThumbnailInner::`vftable'{for `DirectUI::Element'};
  *((_QWORD *)this + 25) = &CPreviewThumbnailInner::`vftable'{for `IUnknown'};
  *((_QWORD *)this + 26) = &CPreviewThumbnailInner::`vftable'{for `CElementWithSite'};
  *((_QWORD *)this + 28) = &CPreviewThumbnailInner::`vftable'{for `IDispatch'};
  *((_QWORD *)this + 29) = &CPreviewThumbnailInner::`vftable'{for `IFrameNotificationClient'};
  *((_QWORD *)this + 30) = &CPreviewThumbnailInner::`vftable'{for `IFrameShellViewClient'};
  *((_QWORD *)this + 31) = &CPreviewThumbnailInner::`vftable'{for `IFileDialogEvents'};
  v2 = (__int64 *)((char *)this + 328);
  v3 = (int (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 41);
  if ( v3 )
  {
    v4 = 0LL;
    if ( (**v3)(v3, &GUID_b46d8745_436d_40be_8678_d564ec183b0b, &v4) >= 0 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 24LL))(v4);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
    }
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)*v2 + 32LL))(*v2, 0LL);
  }
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(v2);
  *(_QWORD *)this = &CElementWithSite::`vftable'{for `DirectUI::Element'};
  *((_QWORD *)this + 25) = &CControlPanelPage::`vftable'{for `IUnknown'};
  *((_QWORD *)this + 26) = &CPreviewBackground::`vftable';
  DirectUI::Element::~Element(this);
}
