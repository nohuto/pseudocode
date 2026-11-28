/*
 * XREFs of ??1CPreviewMetadataInner@@MEAA@XZ @ 0x180095274
 * Callers:
 *     ??_ECPreviewMetadataInner@@MEAAPEAXI@Z @ 0x1800237E0 (--_ECPreviewMetadataInner@@MEAAPEAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x180031318 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18005D0E0 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ??$SafeRelease@UIShellFolder3@@@@YAXPEAPEAUIShellFolder3@@@Z @ 0x18005D11C (--$SafeRelease@UIShellFolder3@@@@YAXPEAPEAUIShellFolder3@@@Z.c)
 *     ?_StopTimedClearPane@CPreviewMetadataInner@@AEAAXXZ @ 0x1800951A0 (-_StopTimedClearPane@CPreviewMetadataInner@@AEAAXXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

void __fastcall CPreviewMetadataInner::~CPreviewMetadataInner(CPreviewMetadataInner *this)
{
  __int64 v2; // rax
  __int64 v3; // rdi

  *(_QWORD *)this = &CPreviewMetadataInner::`vftable'{for `DirectUI::Element'};
  *((_QWORD *)this + 24) = &CPreviewTitleAreaInner::`vftable'{for `IUnknown'};
  *((_QWORD *)this + 25) = &CPreviewTitleAreaInner::`vftable'{for `CElementWithSite'};
  *((_QWORD *)this + 27) = &CPreviewMetadataInner::`vftable'{for `IFrameNotificationClient'};
  *((_QWORD *)this + 28) = &CPreviewMetadataInner::`vftable'{for `IFrameShellViewClient'};
  CPreviewMetadataInner::_StopTimedClearPane(this);
  v2 = *((_QWORD *)this + 44);
  if ( v2 )
  {
    *(_QWORD *)(v2 + 144) = 0LL;
    (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 44) + 32LL))(*((_QWORD *)this + 44), 0LL);
    SafeRelease<IUpdatableItemSet>((__int64 *)this + 44);
  }
  SafeRelease<IShellItemArray>((__int64 *)this + 33);
  SafeRelease<IShellItemArray>((__int64 *)this + 36);
  SafeRelease<IShellFolder3>((__int64 *)this + 43);
  SafeRelease<IShellItemArray>((__int64 *)this + 35);
  if ( *((_DWORD *)this + 82) )
  {
    v3 = *((_QWORD *)this + 39);
    if ( v3 )
      (*(void (__fastcall **)(_QWORD, const wchar_t *, _QWORD, __int64))(*(_QWORD *)v3 + 24LL))(
        *((_QWORD *)this + 39),
        L"PreviewMetadataInner",
        0LL,
        1LL);
  }
  SafeRelease<IShellItemArray>((__int64 *)this + 39);
  SafeRelease<IShellFolder3>((__int64 *)this + 29);
  CElementWithSite::~CElementWithSite(this);
}
