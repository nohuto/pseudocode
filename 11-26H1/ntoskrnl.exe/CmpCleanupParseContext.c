/*
 * XREFs of CmpCleanupParseContext
 * Callers:
 *     CmInitSystem1
 *     CmKeyBodyRemapToVirtual
 *     CmKeyBodyReplicateToVirtual
 *     CmLoadDifferencingKey
 *     CmpCreatePredefined
 *     CmpDoBuildVirtualStack
 *     CmpDoReOpenTransKey
 *     CmpLinkHiveToMaster
 *     CmpResolveHiveLoadConflict
 *     CmpStartSiloRegistryNamespace
 *     CmUnloadKey
 *     NtNotifyChangeMultipleKeys
 *     NtQueryOpenSubKeys
 *     NtQueryOpenSubKeysEx
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     CmpDereferenceKeyControlBlock
 *     CmpFreeTransientPoolWithTag
 *     CmpLockRegistry
 *     CmpUnlockRegistry
 */

__int64 __fastcall CmpCleanupParseContext(__int64 a1, char a2)
{
  _QWORD *v3; // rbx
  _QWORD *v4; // rdi
  __int64 result; // rax

  if ( *(_QWORD *)(a1 + 88) )
  {
    if ( a2 )
    {
      CmpDereferenceKeyControlBlock(*(_QWORD *)(a1 + 88));
    }
    else
    {
      CmpLockRegistry();
      CmpDereferenceKeyControlBlock(*(_QWORD *)(a1 + 88));
      CmpUnlockRegistry();
    }
  }
  v3 = (_QWORD *)(a1 + 144);
  v4 = (_QWORD *)*v3;
  if ( *(_QWORD **)(*v3 + 8LL) != v3 )
  {
    goto LABEL_12;
  }
  result = *v4;
  if ( *(_QWORD **)(*v4 + 8LL) != v4 )
  {
    goto LABEL_12;
  }
  *v3 = result;
  *(_QWORD *)(result + 8) = v3;
  if ( v4 != v3 )
  {
    while ( 1 )
    {
      if ( v4[4] )
      {
        guard_dispatch_icall_no_overrides((__int64)(v4 + 2), v4 + 6);
      }
      CmpFreeTransientPoolWithTag(v4, 0x50454D43u);
      v4 = (_QWORD *)*v3;
      if ( *(_QWORD **)(*v3 + 8LL) != v3 )
      {
        break;
      }
      result = *v4;
      if ( *(_QWORD **)(*v4 + 8LL) != v4 )
      {
        break;
      }
      *v3 = result;
      *(_QWORD *)(result + 8) = v3;
      if ( v4 == v3 )
      {
        return result;
      }
    }
LABEL_12:
    __fastfail(3u);
  }
  return result;
}
