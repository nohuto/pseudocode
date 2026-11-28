/*
 * XREFs of sub_18001398C @ 0x18001398C
 * Callers:
 *     CLibraryIncludeInLibraryRibbonCommand_CreateInstance @ 0x180013970 (CLibraryIncludeInLibraryRibbonCommand_CreateInstance.c)
 *     CLibraryChangeIconRibbonCommand_CreateInstance @ 0x1804C80D0 (CLibraryChangeIconRibbonCommand_CreateInstance.c)
 *     CLibraryDefaultSaveLocationRibbonCommand_CreateInstance @ 0x1804C80F0 (CLibraryDefaultSaveLocationRibbonCommand_CreateInstance.c)
 *     CLibraryManageLibraryRibbonCommand_CreateInstance @ 0x1804C8110 (CLibraryManageLibraryRibbonCommand_CreateInstance.c)
 *     CLibraryOptimizeLibraryForRibbonCommand_CreateInstance @ 0x1804C8130 (CLibraryOptimizeLibraryForRibbonCommand_CreateInstance.c)
 *     CLibraryPublicSaveLocationRibbonCommand_CreateInstance @ 0x1804C8150 (CLibraryPublicSaveLocationRibbonCommand_CreateInstance.c)
 *     CLibraryRestoreDefaultsRibbonCommand_CreateInstance @ 0x1804C8170 (CLibraryRestoreDefaultsRibbonCommand_CreateInstance.c)
 *     CLibraryShowInNavPaneRibbonCommand_CreateInstance @ 0x1804C8190 (CLibraryShowInNavPaneRibbonCommand_CreateInstance.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18015724C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall sub_18001398C(int a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  _QWORD *v7; // rax
  _QWORD *v8; // rdi
  unsigned int v9; // esi

  *a4 = 0LL;
  if ( a2 )
  {
    return (unsigned int)-2147221232;
  }
  else
  {
    v7 = operator new(0x30uLL, (const struct std::nothrow_t *)&std::nothrow);
    v8 = v7;
    if ( v7 )
    {
      v7[1] = 0LL;
      v7[5] = 0LL;
      *((_DWORD *)v7 + 6) = 1;
      *v7 = &CLibrarySimpleRibbonCommand::`vftable'{for `CObjectWithSite'};
      v7[2] = &CLibrarySimpleRibbonCommand::`vftable'{for `IExplorerCommand'};
      *((_DWORD *)v7 + 8) = a1;
    }
    else
    {
      v8 = 0LL;
    }
    if ( v8 )
    {
      v9 = (*(__int64 (__fastcall **)(_QWORD *, __int64, _QWORD *))*v8)(v8, a3, a4);
      (*(void (__fastcall **)(_QWORD *))(*v8 + 16LL))(v8);
    }
    else
    {
      return (unsigned int)-2147024882;
    }
  }
  return v9;
}
