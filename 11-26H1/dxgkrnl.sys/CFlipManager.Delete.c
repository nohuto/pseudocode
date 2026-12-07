/*
 * XREFs of ?Delete@CFlipManager@@MEAAJPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?DestroyAllResourceStates@CEndpointResourceStateManager@@QEAAXXZ
 *     ?FreeCurrentUpdates@CFlipManager@@AEAAXXZ
 *     ?FreeQueuedUpdates@CFlipManager@@AEAAXXZ
 *     ?UnregisterWithRegistry@CFlipManager@@AEAAXXZ
 *     _guard_dispatch_icall
 *     DxgkGetSessionTokenManager
 *     DxgkGetWin32kImportTable
 */

__int64 __fastcall CFlipManager::Delete(CFlipManager *this, void *a2)
{
  __int64 v3; // rsi
  char v4; // bl
  void (__fastcall ***v5)(_QWORD, __int64); // rcx
  void *v6; // rcx
  void *v7; // rcx
  void *v8; // rcx
  _QWORD *v9; // rbx
  void (__fastcall ***v10)(_QWORD, __int64); // r8
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // r9
  _QWORD *v14; // rax
  void *v15; // rcx
  void *v16; // rcx
  __int64 Win32kImportTable; // rax
  __int64 v19; // [rsp+30h] [rbp+8h] BYREF

  v19 = 0LL;
  if ( (int)DxgkGetSessionTokenManager(&v19) >= 0 )
  {
    v3 = v19;
    v4 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v19 + 48LL))(v19);
    (*(void (__fastcall **)(__int64, char *, char *))(*(_QWORD *)v3 + 224LL))(v3, (char *)this + 328, (char *)this - 32);
    if ( v4 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 24LL))(v3);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 8LL))(v3);
  }
  CFlipManager::UnregisterWithRegistry(this);
  v5 = (void (__fastcall ***)(_QWORD, __int64))*((_QWORD *)this + 28);
  if ( v5 )
  {
    (**v5)(v5, 1LL);
    *((_QWORD *)this + 28) = 0LL;
  }
  v6 = (void *)*((_QWORD *)this + 36);
  if ( v6 )
  {
    ObfDereferenceObject(v6);
    *((_QWORD *)this + 36) = 0LL;
  }
  v7 = (void *)*((_QWORD *)this + 37);
  if ( v7 )
  {
    ObfDereferenceObject(v7);
    *((_QWORD *)this + 37) = 0LL;
  }
  v8 = (void *)*((_QWORD *)this + 40);
  if ( v8 )
  {
    ObfDereferenceObject(v8);
    *((_QWORD *)this + 40) = 0LL;
  }
  CFlipManager::FreeCurrentUpdates(this);
  CEndpointResourceStateManager::DestroyAllResourceStates((CFlipManager *)((char *)this + 56));
  CEndpointResourceStateManager::DestroyAllResourceStates((CFlipManager *)((char *)this + 104));
  CFlipManager::FreeQueuedUpdates(this);
  v9 = (_QWORD *)((char *)this + 192);
  while ( (_QWORD *)*v9 != v9 )
  {
    v10 = (void (__fastcall ***)(_QWORD, __int64))((*v9 - 8LL) & -(__int64)(*v9 != 0LL));
    v11 = (unsigned __int64)(v10 + 1) & -(__int64)(v10 != 0LL);
    v12 = (__int64)(v10 + 2);
    if ( !v10 )
    {
      v12 = 8LL;
    }
    v13 = *(_QWORD *)v11;
    if ( *(_QWORD *)(*(_QWORD *)v11 + 8LL) != v11 || (v14 = *(_QWORD **)v12, **(_QWORD **)v12 != v11) )
    {
      __fastfail(3u);
    }
    *v14 = v13;
    *(_QWORD *)(v13 + 8) = v14;
    *(_QWORD *)v12 = v11;
    *(_QWORD *)v11 = v11;
    if ( v10 )
    {
      (**v10)(v10, 1LL);
    }
  }
  v15 = (void *)*((_QWORD *)this + 38);
  if ( v15 )
  {
    ObfDereferenceObject(v15);
    *((_QWORD *)this + 38) = 0LL;
  }
  v16 = (void *)*((_QWORD *)this + 3);
  if ( v16 )
  {
    ExFreePoolWithTag(v16, 0);
    *((_QWORD *)this + 3) = 0LL;
  }
  Win32kImportTable = DxgkGetWin32kImportTable();
  (*(void (__fastcall **)(_QWORD))(Win32kImportTable + 352))(*((unsigned int *)this + 92));
  return 0LL;
}
