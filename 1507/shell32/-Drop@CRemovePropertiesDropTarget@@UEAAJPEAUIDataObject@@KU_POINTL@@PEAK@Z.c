/*
 * XREFs of ?Drop@CRemovePropertiesDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x18037CFB0
 * Callers:
 *     <none>
 * Callees:
 *     ShowRemovePropertiesDialogEx @ 0x18037F82C (ShowRemovePropertiesDialogEx.c)
 *     DataObj_GetFolderIDList @ 0x1804ED84C (DataObj_GetFolderIDList.c)
 *     Fire_ExplorerTelemetryFromSiteWithDataObject @ 0x1804FC258 (Fire_ExplorerTelemetryFromSiteWithDataObject.c)
 */

__int64 __fastcall CRemovePropertiesDropTarget::Drop(
        CRemovePropertiesDropTarget *this,
        struct IDataObject *a2,
        __int64 a3,
        struct _POINTL a4)
{
  __int64 v5; // rcx
  int FolderIDList; // ebx
  LPVOID pv; // [rsp+40h] [rbp+8h] BYREF

  Fire_ExplorerTelemetryFromSiteWithDataObject(*((_QWORD *)this - 1), 12385LL);
  FolderIDList = DataObj_GetFolderIDList(a2, &pv);
  if ( FolderIDList >= 0 )
  {
    FolderIDList = ShowRemovePropertiesDialogEx(v5, pv, a2);
    CoTaskMemFree(pv);
  }
  return (unsigned int)FolderIDList;
}
