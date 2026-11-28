/*
 * XREFs of ?Release@CFrameWorkItem@@UEAAKXZ @ 0x180094FC0
 * Callers:
 *     ?CreateGetPropertiesWorkItem@@YAJPEAVCStatusBarModuleInner@@PEAUIUnknown@@_NPEAUIShellItemArray@@I3IAEBU_tagpropertykey@@AEBU_GUID@@PEAPEAX@Z @ 0x18001CDE0 (-CreateGetPropertiesWorkItem@@YAJPEAVCStatusBarModuleInner@@PEAUIUnknown@@_NPEAUIShellItemArray@.c)
 *     ??1?$CComPtr@UIFrameWorkItem@@@ATL@@QEAA@XZ @ 0x18002D1C4 (--1-$CComPtr@UIFrameWorkItem@@@ATL@@QEAA@XZ.c)
 *     ?AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z @ 0x180094670 (-AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z.c)
 *     ??$DPA_ReleaseCB@UIFrameWorkItem@@@@YAHPEAUIFrameWorkItem@@PEAX@Z @ 0x180094710 (--$DPA_ReleaseCB@UIFrameWorkItem@@@@YAHPEAUIFrameWorkItem@@PEAX@Z.c)
 *     ?DispatchCompletedWorkItems@CFrameTaskManager@@UEAAJXZ @ 0x180094880 (-DispatchCompletedWorkItems@CFrameTaskManager@@UEAAJXZ.c)
 *     ??1CFrameTask@@MEAA@XZ @ 0x180094F24 (--1CFrameTask@@MEAA@XZ.c)
 *     ?CreateInstance@CPreviewThumbnailDevirtualizeSelectionWorkItem@@SAJAEBUSELECTION_DEVIRTUALIZATION_PARAMS@@PEAPEAUIFrameWorkItem@@@Z @ 0x1803D5A1C (-CreateInstance@CPreviewThumbnailDevirtualizeSelectionWorkItem@@SAJAEBUSELECTION_DEVIRTUALIZATIO.c)
 *     ?Release@CPreviewThumbnailDevirtualizeSelectionWorkItem@@UEAAKXZ @ 0x1803D5FB0 (-Release@CPreviewThumbnailDevirtualizeSelectionWorkItem@@UEAAKXZ.c)
 * Callees:
 *     ??_GCGetPropertiesWorkItem@@EEAAPEAXI@Z @ 0x180020E40 (--_GCGetPropertiesWorkItem@@EEAAPEAXI@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CFrameWorkItem::Release(CFrameWorkItem *this)
{
  unsigned __int32 v1; // edi
  CGetPropertiesWorkItem *(__fastcall *v3)(CGetPropertiesWorkItem *, char); // rsi

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v1 && this )
  {
    v3 = *(CGetPropertiesWorkItem *(__fastcall **)(CGetPropertiesWorkItem *, char))(*(_QWORD *)this + 56LL);
    if ( v3 == CGetPropertiesWorkItem::`scalar deleting destructor' )
      CGetPropertiesWorkItem::`scalar deleting destructor'(this, 1);
    else
      v3(this, 1);
  }
  return v1;
}
