/*
 * XREFs of CFSFolder_CreateFolder @ 0x180407B9C
 * Callers:
 *     ?_GetCDFolder@CCDBurn@@AEAAJPEAUIBindCtx@@PEBU_ITEMIDLIST_ABSOLUTE@@AEBU_GUID@@PEAPEAX@Z @ 0x1801F9100 (-_GetCDFolder@CCDBurn@@AEAAJPEAUIBindCtx@@PEBU_ITEMIDLIST_ABSOLUTE@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?_GetStagingFolder@CCDBurn@@AEAAJPEAUIBindCtx@@PEBU_ITEMIDLIST_ABSOLUTE@@AEBU_GUID@@PEAPEAX@Z @ 0x1801FA934 (-_GetStagingFolder@CCDBurn@@AEAAJPEAUIBindCtx@@PEBU_ITEMIDLIST_ABSOLUTE@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?_FolderFromPath@CBitBucket@@AEAAJPEBGAEBU_GUID@@PEAPEAX@Z @ 0x1802BA4D0 (-_FolderFromPath@CBitBucket@@AEAAJPEBGAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_CreateFolderForItem@CNetFolder@@AEAAJPEAUIBindCtx@@PEBUIDNETRESOURCE@@PEBU_ITEMIDLIST_ABSOLUTE@@2AEBU_GUID@@PEAPEAX@Z @ 0x180304714 (-_CreateFolderForItem@CNetFolder@@AEAAJPEAUIBindCtx@@PEBUIDNETRESOURCE@@PEBU_ITEMIDLIST_ABSOLUTE.c)
 *     ?_Bind@CFSFolder@@IEAAJPEAUIBindCtx@@PEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPEAX@Z @ 0x1803FA0D8 (-_Bind@CFSFolder@@IEAAJPEAUIBindCtx@@PEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180060F60 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ??0CFSFolder@@QEAA@PEAUIUnknown@@@Z @ 0x1803F1A74 (--0CFSFolder@@QEAA@PEAUIUnknown@@@Z.c)
 */

__int64 __fastcall CFSFolder_CreateFolder(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, _QWORD *a6)
{
  CFSFolder *v9; // rax
  CFSFolder *v10; // rsi
  int v11; // ebp

  *a6 = 0LL;
  v9 = (CFSFolder *)DirectUI::HAllocAndZero((DirectUI *)0x3A0);
  if ( v9 )
    v10 = CFSFolder::CFSFolder(v9, 0LL);
  else
    v10 = 0LL;
  if ( v10 )
  {
    v11 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, __int64))(*((_QWORD *)v10 + 9) + 48LL))(
            (__int64)v10 + 72,
            a2,
            a3,
            a4);
    if ( v11 >= 0 )
      v11 = (**((__int64 (__fastcall ***)(__int64, __int64, _QWORD *))v10 + 1))((__int64)v10 + 8, a5, a6);
    (*(void (__fastcall **)(__int64))(*((_QWORD *)v10 + 1) + 16LL))((__int64)v10 + 8);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v11;
}
