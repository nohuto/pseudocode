/*
 * XREFs of ??0CMergedFolder@@QEAA@PEAV0@AEBU_GUID@@K@Z @ 0x180141780
 * Callers:
 *     ??0CCDBurnFolder@@QEAA@PEAV0@@Z @ 0x180141634 (--0CCDBurnFolder@@QEAA@PEAV0@@Z.c)
 *     ?_Create@CMergedFolder@@MEAAJPEAPEAV1@@Z @ 0x1804172F0 (-_Create@CMergedFolder@@MEAAJPEAPEAV1@@Z.c)
 *     CMergedFolder_CreateInstance @ 0x180418860 (CMergedFolder_CreateInstance.c)
 * Callees:
 *     ??0CSFStorage@@QEAA@XZ @ 0x1801418A0 (--0CSFStorage@@QEAA@XZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

CMergedFolder *__fastcall CMergedFolder::CMergedFolder(
        CMergedFolder *this,
        struct CMergedFolder *a2,
        const struct _GUID *a3)
{
  __int64 v4; // rdx
  __int128 *v5; // r8
  __int128 v6; // xmm0
  int v7; // r9d
  __int64 v8; // rcx
  __int64 v10; // rcx

  CSFStorage::CSFStorage(this);
  *((_DWORD *)this + 20) = 1;
  *((_QWORD *)this + 1) = &CMergedFolder::`vftable'{for `IStorage'};
  *((_QWORD *)this + 2) = &CMergedFolder::`vftable'{for `IAugmentedShellFolder'};
  *((_QWORD *)this + 3) = &CMergedFolder::`vftable'{for `IPersistFolder2'};
  *((_QWORD *)this + 4) = &CMergedFolder::`vftable'{for `IFolderType'};
  *((_QWORD *)this + 5) = &CMergedFolder::`vftable'{for `IShellService'};
  *((_QWORD *)this + 6) = &CMergedFolder::`vftable'{for `ITranslateShellChangeNotify'};
  *((_QWORD *)this + 7) = &CMergedFolder::`vftable'{for `IObjectWithBackReferences'};
  *((_QWORD *)this + 8) = &CMergedFolder::`vftable'{for `ILocalizableItemParent'};
  *((_QWORD *)this + 9) = &CMergedFolder::`vftable'{for `IAliasedNamespace'};
  *(_QWORD *)this = &CMergedFolder::`vftable'{for `IShellFolder2'};
  *((_DWORD *)this + 26) = -1;
  v6 = *v5;
  *((_QWORD *)this + 18) = v4;
  *((_DWORD *)this + 41) = v7;
  *((_QWORD *)this + 11) = 0LL;
  *((_QWORD *)this + 14) = 0LL;
  *(_OWORD *)((char *)this + 120) = v6;
  if ( v4 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 8LL))(v4);
    v8 = *((_QWORD *)this + 18);
    *((_DWORD *)this + 40) = *(_DWORD *)(v8 + 160);
    *((_DWORD *)this + 41) = *(_DWORD *)(v8 + 164);
  }
  else
  {
    v10 = *((_QWORD *)this + 15) - *(_QWORD *)&CLSID_CDBurnFolder.Data1;
    if ( !v10 )
      v10 = *((_QWORD *)this + 16) - *(_QWORD *)CLSID_CDBurnFolder.Data4;
    *((_DWORD *)this + 40) = v10 == 0;
  }
  return this;
}
