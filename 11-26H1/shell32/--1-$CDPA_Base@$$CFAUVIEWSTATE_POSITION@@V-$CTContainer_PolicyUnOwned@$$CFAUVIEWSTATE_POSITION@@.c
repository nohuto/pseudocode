/*
 * XREFs of ??1?$CDPA_Base@$$CFAUVIEWSTATE_POSITION@@V?$CTContainer_PolicyUnOwned@$$CFAUVIEWSTATE_POSITION@@@@@@QEAA@XZ @ 0x18017E478
 * Callers:
 *     ??1CEnumUICommand@@AEAA@XZ @ 0x18017E3E4 (--1CEnumUICommand@@AEAA@XZ.c)
 *     ??1CPreviewHost@@AEAA@XZ @ 0x180195674 (--1CPreviewHost@@AEAA@XZ.c)
 *     ??1CCommandModuleInner@@EEAA@XZ @ 0x1801B13BC (--1CCommandModuleInner@@EEAA@XZ.c)
 *     ??1?$CDPA@UIFilterCondition@@V?$CTContainer_PolicyUnOwned@UIFilterCondition@@@@@@QEAA@XZ @ 0x180245E8C (--1-$CDPA@UIFilterCondition@@V-$CTContainer_PolicyUnOwned@UIFilterCondition@@@@@@QEAA@XZ.c)
 *     ??1CIDLTreeTraversor@@QEAA@XZ @ 0x180322948 (--1CIDLTreeTraversor@@QEAA@XZ.c)
 *     ??1CProgressDialogUI@@UEAA@XZ @ 0x1803C2D1C (--1CProgressDialogUI@@UEAA@XZ.c)
 *     ??1CResultsFolder@@EEAA@XZ @ 0x180446CA4 (--1CResultsFolder@@EEAA@XZ.c)
 *     ?_GetFilterForCheckedItems@CFilterControl@@AEAAJPEAPEAUIFilterCondition@@@Z @ 0x18045E138 (-_GetFilterForCheckedItems@CFilterControl@@AEAAJPEAPEAUIFilterCondition@@@Z.c)
 *     ??1CLegacyViewState@@QEAA@XZ @ 0x1804CFED8 (--1CLegacyViewState@@QEAA@XZ.c)
 *     ??1CFilterCondition@@AEAA@XZ @ 0x180532B64 (--1CFilterCondition@@AEAA@XZ.c)
 * Callees:
 *     ?Destroy@?$CDPA_Base@$$CBUtagWVTASKITEM@@V?$CTContainer_PolicyUnOwned@$$CBUtagWVTASKITEM@@@@@@QEAAHXZ @ 0x18017E494 (-Destroy@-$CDPA_Base@$$CBUtagWVTASKITEM@@V-$CTContainer_PolicyUnOwned@$$CBUtagWVTASKITEM@@@@@@QE.c)
 */

__int64 __fastcall CDPA_Base<VIEWSTATE_POSITION __unaligned,CTContainer_PolicyUnOwned<VIEWSTATE_POSITION __unaligned>>::~CDPA_Base<VIEWSTATE_POSITION __unaligned,CTContainer_PolicyUnOwned<VIEWSTATE_POSITION __unaligned>>(
        _QWORD *a1)
{
  __int64 result; // rax

  if ( *a1 )
    return CDPA_Base<tagWVTASKITEM const,CTContainer_PolicyUnOwned<tagWVTASKITEM const>>::Destroy(a1);
  return result;
}
