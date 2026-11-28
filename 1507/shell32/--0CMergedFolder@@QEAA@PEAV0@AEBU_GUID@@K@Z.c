/*
 * XREFs of ??0CMergedFolder@@QEAA@PEAV0@AEBU_GUID@@K@Z @ 0x1802C0384
 * Callers:
 *     ?_Create@CMergedFolder@@MEAAJPEAPEAV1@@Z @ 0x1802C5390 (-_Create@CMergedFolder@@MEAAJPEAPEAV1@@Z.c)
 *     CMergedFolder_CreateInstance @ 0x1802C7990 (CMergedFolder_CreateInstance.c)
 *     ??0CCDBurnFolder@@QEAA@PEAV0@@Z @ 0x18039AA10 (--0CCDBurnFolder@@QEAA@PEAV0@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

CMergedFolder *__fastcall CMergedFolder::CMergedFolder(
        CMergedFolder *this,
        struct CMergedFolder *a2,
        const struct _GUID *a3,
        int a4)
{
  __int128 v5; // xmm0
  int v6; // ecx
  __int64 v7; // rcx
  __int64 v8; // rax

  *((_DWORD *)this + 26) = -1;
  *(_QWORD *)this = &CMergedFolder::`vftable'{for `IShellFolder2'};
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
  v5 = (__int128)*a3;
  *((_QWORD *)this + 18) = a2;
  *((_DWORD *)this + 41) = a4;
  *(_OWORD *)((char *)this + 120) = v5;
  v6 = 0;
  *((_QWORD *)this + 11) = 0LL;
  *((_QWORD *)this + 14) = 0LL;
  if ( a2 )
  {
    (*(void (__fastcall **)(struct CMergedFolder *))(*(_QWORD *)a2 + 8LL))(a2);
    v7 = *((_QWORD *)this + 18);
    *((_DWORD *)this + 40) = *(_DWORD *)(v7 + 160);
    *((_DWORD *)this + 41) = *(_DWORD *)(v7 + 164);
  }
  else
  {
    v8 = *((_QWORD *)this + 15) - *(_QWORD *)&CLSID_CDBurnFolder.Data1;
    if ( !v8 )
      v8 = *((_QWORD *)this + 16) - *(_QWORD *)CLSID_CDBurnFolder.Data4;
    LOBYTE(v6) = v8 == 0;
    *((_DWORD *)this + 40) = v6;
  }
  return this;
}
