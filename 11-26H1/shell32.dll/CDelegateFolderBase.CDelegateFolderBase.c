/*
 * XREFs of ??0CDelegateFolderBase@@QEAA@XZ
 * Callers:
 *     CExplorerBrowserResultsFolder_CreateInstance
 *     CUniversalDelegateFolder_CreateInstance
 * Callees:
 *     ??0?$CItemIDFactory@UDELEGATEBASEITEM@@$0CDKDNPNF@@@IEAA@XZ
 *     ??0CObjectWithBackReferences@@QEAA@XZ
 */

CDelegateFolderBase *__fastcall CDelegateFolderBase::CDelegateFolderBase(CDelegateFolderBase *this)
{
  __int64 v1; // r8
  __int64 v2; // r8
  _QWORD *v3; // rcx
  CDelegateFolderBase *result; // rax

  CObjectWithBackReferences::CObjectWithBackReferences((CDelegateFolderBase *)((char *)this + 16));
  CItemIDFactory<DELEGATEBASEITEM,597942229>::CItemIDFactory<DELEGATEBASEITEM,597942229>((_QWORD *)(v1 + 24));
  *(_DWORD *)(v2 + 40) = 1;
  *(_QWORD *)v2 = &CDelegateFolderBase::`vftable'{for `IPersistFolder2'};
  *(_QWORD *)(v2 + 8) = &CUniversalDelegateFolder::`vftable'{for `IShellFolder2'};
  *(_QWORD *)(v2 + 16) = &CExplorerBrowserResultsFolder::`vftable'{for `CObjectWithBackReferences'};
  *v3 = &CDelegateFolderBase::`vftable'{for `CItemIDFactory<DELEGATEBASEITEM,597942229>'};
  result = (CDelegateFolderBase *)v2;
  *(_QWORD *)(v2 + 48) = 0LL;
  return result;
}
