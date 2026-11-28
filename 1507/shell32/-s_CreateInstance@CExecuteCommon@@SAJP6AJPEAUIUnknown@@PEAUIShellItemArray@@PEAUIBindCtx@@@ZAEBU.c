/*
 * XREFs of ?s_CreateInstance@CExecuteCommon@@SAJP6AJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@ZAEBU_GUID@@PEAPEAX@Z @ 0x18023E99C
 * Callers:
 *     CBurnExecute_CreateInstance @ 0x18023F270 (CBurnExecute_CreateInstance.c)
 *     CCloseWindowExecute_CreateInstance @ 0x18023F290 (CCloseWindowExecute_CreateInstance.c)
 *     CIncludeInLibraryExecute_CreateInstance @ 0x18023F540 (CIncludeInLibraryExecute_CreateInstance.c)
 *     CInvertSelectionExecute_CreateInstance @ 0x18023F560 (CInvertSelectionExecute_CreateInstance.c)
 *     CMenuBarExecute_CreateInstance @ 0x18023F580 (CMenuBarExecute_CreateInstance.c)
 *     COpenSearchViewSiteExecute_CreateInstance @ 0x18023F670 (COpenSearchViewSiteExecute_CreateInstance.c)
 *     CRenameExecute_CreateInstance @ 0x18023F9B0 (CRenameExecute_CreateInstance.c)
 *     CSelectAllExecute_CreateInstance @ 0x18023FAA0 (CSelectAllExecute_CreateInstance.c)
 *     CSelectModeExecute_CreateInstance @ 0x18023FAC0 (CSelectModeExecute_CreateInstance.c)
 *     CSelectNoneExecute_CreateInstance @ 0x18023FB10 (CSelectNoneExecute_CreateInstance.c)
 *     CTopViewRestoreDefaultExecute_CreateInstance @ 0x18029F800 (CTopViewRestoreDefaultExecute_CreateInstance.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ??0CExecuteCommandBase@@QEAA@XZ @ 0x180125F60 (--0CExecuteCommandBase@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18015724C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall CExecuteCommon::s_CreateInstance(
        int (*a1)(struct IUnknown *, struct IShellItemArray *, struct IBindCtx *),
        const struct _GUID *a2,
        void **a3)
{
  unsigned int v6; // esi
  CExecuteCommandBase *v7; // rax
  CExecuteCommandBase *v8; // rdi

  *a3 = 0LL;
  v6 = -2147024882;
  v7 = (CExecuteCommandBase *)operator new((DirectUI *)0x78, (const struct std::nothrow_t *)&std::nothrow);
  v8 = v7;
  if ( v7 )
  {
    CExecuteCommandBase::CExecuteCommandBase(v7);
    *((_QWORD *)v8 + 14) = a1;
    *((_QWORD *)v8 + 2) = &CExecuteCommon::`vftable'{for `IExecuteCommand'};
    *(_QWORD *)v8 = &CHelpExecute::`vftable'{for `CObjectWithSite'};
    *((_QWORD *)v8 + 3) = &CRunAsNewUser::`vftable'{for `IObjectWithAssociationElement'};
    *((_QWORD *)v8 + 4) = &CHelpExecute::`vftable'{for `IObjectWithSelection'};
  }
  else
  {
    v8 = 0LL;
  }
  if ( v8 )
  {
    v6 = (**(__int64 (__fastcall ***)(CExecuteCommandBase *, const struct _GUID *, void **))v8)(v8, a2, a3);
    (*(void (__fastcall **)(CExecuteCommandBase *))(*(_QWORD *)v8 + 16LL))(v8);
  }
  return v6;
}
