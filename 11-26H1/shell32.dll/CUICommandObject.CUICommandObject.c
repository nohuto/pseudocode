/*
 * XREFs of ??0CUICommandObject@@QEAA@XZ
 * Callers:
 *     CCscSyncCommand_CreateInstance
 *     CCscWorkOfflineOnlineCommand_CreateInstance
 *     CSearchEverywhereCommand_CreateInstance
 * Callees:
 *     ??0CObjectWithSite@@QEAA@XZ
 */

CUICommandObject *__fastcall CUICommandObject::CUICommandObject(CUICommandObject *this)
{
  __int64 v1; // rcx
  CUICommandObject *result; // rax

  CObjectWithSite::CObjectWithSite(this);
  *(_QWORD *)v1 = &CUICommandObject::`vftable'{for `CObjectWithSite'};
  *(_QWORD *)(v1 + 16) = &CUICommandObject::`vftable'{for `IUICommand2'};
  *(_QWORD *)(v1 + 32) = 1LL;
  *(_QWORD *)(v1 + 24) = &CSearchEverywhereTask::`vftable'{for `IExplorerCommand'};
  *(_QWORD *)(v1 + 40) = 0LL;
  *(_DWORD *)(v1 + 48) = 0;
  result = (CUICommandObject *)v1;
  *(_DWORD *)(v1 + 52) = 1;
  return result;
}
