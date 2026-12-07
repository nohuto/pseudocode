/*
 * XREFs of ??1CTokenManager@@AEAA@XZ
 * Callers:
 *     ??_GCTokenManager@@AEAAPEAXI@Z
 * Callees:
 *     ?DeleteAllCompositionTokens@CTokenManager@@IEAAXXZ
 *     ?DeleteAllFlipManagerTokens@CTokenManager@@IEAAXXZ
 *     ?DeleteAllLegacyTokenBuffers@CTokenManager@@IEAAXXZ
 *     ?DeleteAllTokenQueues@CTokenManager@@IEAAXXZ
 *     ?InternalDiscard@CAdapterCollection@@AEAAXXZ
 *     _guard_dispatch_icall
 */

void __fastcall CTokenManager::~CTokenManager(CTokenManager *this)
{
  void *v2; // rcx
  void *v3; // rcx
  void *v4; // rcx
  void *v5; // rcx
  char *v6; // rsi
  char *v7; // rbx
  char *v8; // rax
  __int64 v9; // rcx

  *(_QWORD *)this = &CTokenManager::`vftable';
  v2 = (void *)*((_QWORD *)this + 8);
  if ( v2 )
  {
    ObCloseHandle(v2, 0);
  }
  v3 = (void *)*((_QWORD *)this + 9);
  if ( v3 )
  {
    ObCloseHandle(v3, 0);
  }
  v4 = (void *)*((_QWORD *)this + 6);
  if ( v4 )
  {
    MmUnmapViewInSessionSpace(v4);
  }
  v5 = (void *)*((_QWORD *)this + 5);
  *((_QWORD *)this + 7) = 0LL;
  if ( v5 )
  {
    ObfDereferenceObject(v5);
  }
  CTokenManager::DeleteAllLegacyTokenBuffers(this);
  CTokenManager::DeleteAllCompositionTokens(this);
  CTokenManager::DeleteAllFlipManagerTokens(this);
  v6 = (char *)this + 328;
  while ( 1 )
  {
    v8 = *(char **)v6;
    if ( *(char **)(*(_QWORD *)v6 + 8LL) != v6 || (v9 = *(_QWORD *)v8, *(char **)(*(_QWORD *)v8 + 8LL) != v8) )
    {
      __fastfail(3u);
    }
    *(_QWORD *)v6 = v9;
    *(_QWORD *)(v9 + 8) = v6;
    if ( v8 == v6 )
    {
      break;
    }
    v7 = v8 - 8;
    (*(void (__fastcall **)(char *))(*((_QWORD *)v8 - 1) + 56LL))(v8 - 8);
    (**(void (__fastcall ***)(char *, __int64))v7)(v7, 1LL);
  }
  CTokenManager::DeleteAllTokenQueues(this);
  CAdapterCollection::InternalDiscard((CTokenManager *)((char *)this + 104));
}
