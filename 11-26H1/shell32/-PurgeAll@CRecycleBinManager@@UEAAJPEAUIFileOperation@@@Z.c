/*
 * XREFs of ?PurgeAll@CRecycleBinManager@@UEAAJPEAUIFileOperation@@@Z @ 0x1803E1660
 * Callers:
 *     <none>
 * Callees:
 *     ?_InitializeAllBins@CRecycleBinManager@@AEAAJXZ @ 0x18007D410 (-_InitializeAllBins@CRecycleBinManager@@AEAAJXZ.c)
 *     DPA_GetPtr @ 0x18007D4E0 (DPA_GetPtr.c)
 *     ?AddFinishOperation@CRecycleBinFinishOperation@@SAJPEAUIFileOperation@@PEAUIRecycleBinManager@@@Z @ 0x1803E12FC (-AddFinishOperation@CRecycleBinFinishOperation@@SAJPEAUIFileOperation@@PEAUIRecycleBinManager@@@.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CRecycleBinManager::PurgeAll(struct _DPA **this, struct IFileOperation *a2)
{
  int v4; // edi
  INT_PTR i; // rsi
  struct _DPA *v6; // rcx
  int v7; // edx
  PVOID Ptr; // rax

  v4 = CRecycleBinManager::_InitializeAllBins((CRecycleBinManager *)this);
  if ( v4 >= 0 )
  {
    for ( i = 0LL; ; ++i )
    {
      v6 = this[15];
      v7 = v6 ? *(_DWORD *)v6 : 0;
      if ( i >= v7 )
        break;
      Ptr = DPA_GetPtr(v6, i);
      (*(void (__fastcall **)(PVOID, struct IFileOperation *))(*(_QWORD *)Ptr + 64LL))(Ptr, a2);
    }
    CRecycleBinFinishOperation::AddFinishOperation(a2, (struct IRecycleBinManager *)this);
  }
  return (unsigned int)v4;
}
