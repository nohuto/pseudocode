/*
 * XREFs of LdrpLoadContextReplaceModule
 * Callers:
 *     LdrpLoadKnownDll
 *     LdrpMapDllFullPath
 *     LdrpMapDllRetry
 *     LdrpMapDllSearchPath
 *     LdrpMapDllWithSectionHandle
 * Callees:
 *     LdrpDependencyExist
 *     LdrpDereferenceModule
 *     LdrpQueueWork
 *     RtlAcquireSRWLockExclusive
 *     RtlFreeHeap_0
 *     RtlReleaseSRWLockExclusive
 */

void __fastcall LdrpLoadContextReplaceModule(__int64 a1, __int64 a2)
{
  __int64 v4; // r8
  __int64 v5; // rdi
  int v6; // eax
  _QWORD **v7; // rcx
  _QWORD *v8; // rbx
  unsigned __int64 v9; // r14
  __int64 v10; // rsi
  _QWORD *v11; // r9
  _QWORD *v12; // rcx
  _QWORD *i; // rcx
  _QWORD *v14; // rax
  int v15; // eax

  RtlAcquireSRWLockExclusive(&LdrpModuleDatatableLock);
  v4 = *(_QWORD *)(*(_QWORD *)(a1 + 56) + 152LL);
  *(_QWORD *)(a1 + 56) = a2;
  v5 = *(_QWORD *)(a2 + 152);
  v6 = *(_DWORD *)(v5 + 24);
  if ( v6 != -1 )
  {
    *(_DWORD *)(v5 + 24) = v6 + 1;
  }
  *(_DWORD *)(v4 + 24) = 0;
  v7 = *(_QWORD ***)(v4 + 48);
  if ( v7 )
  {
    v8 = *v7;
    if ( *v7 == v7 )
    {
      *(_QWORD *)(v4 + 48) = 0LL;
    }
    else
    {
      *v7 = (_QWORD *)*v8;
    }
    LdrpDereferenceModule((char *)a2);
    v9 = v8[1] & 0xFFFFFFFFFFFFFFF8uLL;
    v10 = *(_QWORD *)(*(_QWORD *)v9 + 16LL);
    if ( LdrpDependencyExist(v9, v5) )
    {
      for ( i = *(_QWORD **)(v9 + 40); (_QWORD *)*i != v11; i = (_QWORD *)*i )
      {
        ;
      }
      *i = *v11;
      if ( *(_QWORD **)(v9 + 40) == v11 )
      {
        v14 = 0LL;
        if ( i != v11 )
        {
          v14 = i;
        }
        *(_QWORD *)(v9 + 40) = v14;
      }
      v15 = *(_DWORD *)(v5 + 24);
      if ( v15 != -1 )
      {
        *(_DWORD *)(v5 + 24) = v15 - 1;
      }
      RtlFreeHeap_0(LdrpHeap, 0, v11);
      v11 = 0LL;
    }
    else
    {
      *(v8 - 1) = v5;
      v12 = *(_QWORD **)(v5 + 48);
      if ( v12 )
      {
        *v8 = *v12;
        *v12 = v8;
      }
      else
      {
        *v8 = v8;
      }
      *(_QWORD *)(v5 + 48) = v8;
    }
    if ( v10 && (*(int *)(v5 + 56) >= 2 || !v11) && (*(_DWORD *)(v10 + 108))-- == 1 )
    {
      *(_DWORD *)(v9 + 56) = 4;
      LdrpQueueWork(v10);
    }
  }
  RtlReleaseSRWLockExclusive(&LdrpModuleDatatableLock);
}
