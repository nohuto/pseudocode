/*
 * XREFs of ??1CPreviewMetadataInner@@MEAA@XZ
 * Callers:
 *     ??_ECPreviewMetadataInner@@MEAAPEAXI@Z
 *     ??_GCSaveDialogPreviewMetadataInner@@UEAAPEAXI@Z
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z
 *     ?_StopTimedClearPane@CPreviewMetadataInner@@AEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CPreviewMetadataInner::~CPreviewMetadataInner(CPreviewMetadataInner *this)
{
  __int64 v2; // rax
  __int64 v3; // rcx

  *(_QWORD *)this = &CPreviewMetadataInner::`vftable'{for `DirectUI::Element'};
  *((_QWORD *)this + 25) = &CPreviewMetadataInner::`vftable'{for `IUnknown'};
  *((_QWORD *)this + 26) = &CPreviewMetadataInner::`vftable'{for `CElementWithSite'};
  *((_QWORD *)this + 28) = &CPreviewMetadataInner::`vftable'{for `IFrameNotificationClient'};
  *((_QWORD *)this + 29) = &CPreviewMetadataInner::`vftable'{for `IFrameShellViewClient'};
  CPreviewMetadataInner::_StopTimedClearPane(this);
  v2 = *((_QWORD *)this + 45);
  if ( v2 )
  {
    *(_QWORD *)(v2 + 144) = 0LL;
    (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 45) + 32LL))(*((_QWORD *)this + 45), 0LL);
    SafeRelease<IUpdatableItemSet>((IUnknown *)this + 45);
  }
  SafeRelease<IUpdatableItemSet>((IUnknown *)this + 34);
  SafeRelease<IUpdatableItemSet>((IUnknown *)this + 37);
  SafeRelease<IUpdatableItemSet>((IUnknown *)this + 44);
  SafeRelease<IUpdatableItemSet>((IUnknown *)this + 36);
  if ( *((_DWORD *)this + 84) )
  {
    v3 = *((_QWORD *)this + 40);
    if ( v3 )
    {
      (*(void (__fastcall **)(__int64, const wchar_t *, _QWORD, __int64))(*(_QWORD *)v3 + 24LL))(
        v3,
        L"PreviewMetadataInner",
        0LL,
        1LL);
    }
  }
  SafeRelease<IUpdatableItemSet>((IUnknown *)this + 40);
  SafeRelease<IUpdatableItemSet>((IUnknown *)this + 30);
  *(_QWORD *)this = &CElementWithSite::`vftable'{for `DirectUI::Element'};
  *((_QWORD *)this + 25) = &CControlPanelPage::`vftable'{for `IUnknown'};
  *((_QWORD *)this + 26) = &CPreviewBackground::`vftable';
  DirectUI::Element::~Element(this);
}
