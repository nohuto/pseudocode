/*
 * XREFs of ??0CCommandStateBase@@QEAA@XZ
 * Callers:
 *     CCommonCommandState_CreateInstance
 *     COpenSearchViewSiteState_CreateInstance
 *     CPlayCommandState_CreateInstance
 *     CSyncCommandState_CreateInstance
 * Callees:
 *     ??0CObjectWithSite@@QEAA@XZ
 */

CCommandStateBase *__fastcall CCommandStateBase::CCommandStateBase(CCommandStateBase *this)
{
  __int64 v1; // rcx
  CCommandStateBase *result; // rax

  CObjectWithSite::CObjectWithSite(this);
  *(_DWORD *)(v1 + 32) = 1;
  *(_QWORD *)(v1 + 16) = &CCommandStateBase::`vftable'{for `IExplorerCommandState'};
  *(_QWORD *)v1 = &CCommandStateBase::`vftable'{for `CObjectWithSite'};
  *(_QWORD *)(v1 + 24) = &CCommandStateBase::`vftable'{for `IInitializeCommand'};
  result = (CCommandStateBase *)v1;
  *(_QWORD *)(v1 + 40) = 0LL;
  *(_QWORD *)(v1 + 48) = 0LL;
  return result;
}
