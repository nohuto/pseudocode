/*
 * XREFs of ??0CExecuteCommandBase@@QEAA@XZ @ 0x1802BDE1C
 * Callers:
 *     CRunAsNewUser_CreateInstance @ 0x1802BED00 (CRunAsNewUser_CreateInstance.c)
 *     ?s_CreateInstance@CExecuteCommon@@SAJP6AJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@ZAEBU_GUID@@PEAPEAX@Z @ 0x18030B878 (-s_CreateInstance@CExecuteCommon@@SAJP6AJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@ZAEBU.c)
 *     CPlayCommandExecute_CreateInstance @ 0x18030C830 (CPlayCommandExecute_CreateInstance.c)
 *     CRestoreLibrariesExecute_CreateInstance @ 0x180370A70 (CRestoreLibrariesExecute_CreateInstance.c)
 *     COpenControlPanel_CreateInstance @ 0x180374370 (COpenControlPanel_CreateInstance.c)
 *     CHelpExecute_CreateInstance @ 0x1803A25A0 (CHelpExecute_CreateInstance.c)
 *     CEmptyRecycleBinExecute_CreateInstance @ 0x18040EED0 (CEmptyRecycleBinExecute_CreateInstance.c)
 *     CScfFileExecute_CreateInstance @ 0x1804103F0 (CScfFileExecute_CreateInstance.c)
 *     CRestoreFavoriteLinksExecute_CreateInstance @ 0x18042A940 (CRestoreFavoriteLinksExecute_CreateInstance.c)
 *     CCleanRecentDocsCommand_CreateInstance @ 0x180443240 (CCleanRecentDocsCommand_CreateInstance.c)
 *     CDiscImageMountVerb_CreateInstance @ 0x180478F70 (CDiscImageMountVerb_CreateInstance.c)
 *     CExecuteOpenSearchDescription_CreateInstance @ 0x18051B080 (CExecuteOpenSearchDescription_CreateInstance.c)
 * Callees:
 *     ??0CObjectWithSite@@QEAA@XZ @ 0x18007C24C (--0CObjectWithSite@@QEAA@XZ.c)
 */

CExecuteCommandBase *__fastcall CExecuteCommandBase::CExecuteCommandBase(CExecuteCommandBase *this)
{
  __int64 v1; // rcx
  CExecuteCommandBase *result; // rax

  CObjectWithSite::CObjectWithSite(this);
  *(_QWORD *)(v1 + 40) = 1LL;
  *(_QWORD *)(v1 + 16) = &CExecuteCommandBase::`vftable'{for `IExecuteCommand'};
  *(_QWORD *)v1 = &CHelpExecute::`vftable'{for `CObjectWithSite'};
  *(_QWORD *)(v1 + 24) = &CRunAsNewUser::`vftable'{for `IObjectWithAssociationElement'};
  *(_DWORD *)(v1 + 48) = 0;
  *(_QWORD *)(v1 + 32) = &CHelpExecute::`vftable'{for `IObjectWithSelection'};
  *(_QWORD *)(v1 + 52) = 0LL;
  result = (CExecuteCommandBase *)v1;
  *(_QWORD *)(v1 + 60) = 0LL;
  *(_DWORD *)(v1 + 68) = 0;
  *(_QWORD *)(v1 + 72) = 0LL;
  *(_QWORD *)(v1 + 80) = 0LL;
  *(_QWORD *)(v1 + 88) = 0LL;
  *(_QWORD *)(v1 + 96) = 0LL;
  *(_QWORD *)(v1 + 104) = 0LL;
  return result;
}
