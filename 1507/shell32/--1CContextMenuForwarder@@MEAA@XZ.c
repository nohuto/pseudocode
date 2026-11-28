/*
 * XREFs of ??1CContextMenuForwarder@@MEAA@XZ @ 0x1804EAC88
 * Callers:
 *     ??1CResultsMenuWrap@@EEAA@XZ @ 0x180359544 (--1CResultsMenuWrap@@EEAA@XZ.c)
 *     ??_ECDecryptWrapperMenu@@EEAAPEAXI@Z @ 0x1803F2AB0 (--_ECDecryptWrapperMenu@@EEAAPEAXI@Z.c)
 *     ??1CContextMenuRenameVerb@@MEAA@XZ @ 0x1804EAFC8 (--1CContextMenuRenameVerb@@MEAA@XZ.c)
 *     ??_GCContextMenuWithoutVerbs@@UEAAPEAXI@Z @ 0x1804EB160 (--_GCContextMenuWithoutVerbs@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

void __fastcall CContextMenuForwarder::~CContextMenuForwarder(CContextMenuForwarder *this)
{
  __int64 v1; // rsi
  __int64 v3; // rsi
  __int64 v4; // rsi
  __int64 v5; // rsi
  __int64 v6; // rsi
  __int64 v7; // rsi
  __int64 v8; // rsi
  __int64 v9; // rsi

  v1 = *((_QWORD *)this + 8);
  *(_QWORD *)this = &CContextMenuForwarder::`vftable'{for `IContextMenu3'};
  *((_QWORD *)this + 1) = &CDecryptWrapperMenu::`vftable'{for `IObjectWithSite'};
  *((_QWORD *)this + 2) = &CContextMenuRenameVerb::`vftable'{for `IShellExtInit'};
  *((_QWORD *)this + 3) = &CContextMenuWithoutVerbs::`vftable'{for `IObjectWithSelection'};
  *((_QWORD *)this + 4) = &CResultsMenuWrap::`vftable'{for `IDefaultFolderMenuInitialize'};
  *((_QWORD *)this + 5) = &CContextMenuRenameVerb::`vftable'{for `IContextMenuForProgInvoke'};
  *((_QWORD *)this + 6) = &CContextMenuRenameVerb::`vftable'{for `IServiceProvider'};
  if ( v1 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL))(v1);
  v3 = *((_QWORD *)this + 9);
  if ( v3 )
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v3 + 16LL))(*((_QWORD *)this + 9));
  v4 = *((_QWORD *)this + 10);
  if ( v4 )
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v4 + 16LL))(*((_QWORD *)this + 10));
  v5 = *((_QWORD *)this + 11);
  if ( v5 )
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v5 + 16LL))(*((_QWORD *)this + 11));
  v6 = *((_QWORD *)this + 12);
  if ( v6 )
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v6 + 16LL))(*((_QWORD *)this + 12));
  v7 = *((_QWORD *)this + 13);
  if ( v7 )
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v7 + 16LL))(*((_QWORD *)this + 13));
  v8 = *((_QWORD *)this + 14);
  if ( v8 )
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v8 + 16LL))(*((_QWORD *)this + 14));
  v9 = *((_QWORD *)this + 15);
  if ( v9 )
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v9 + 16LL))(*((_QWORD *)this + 15));
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 7) + 16LL))(*((_QWORD *)this + 7));
}
