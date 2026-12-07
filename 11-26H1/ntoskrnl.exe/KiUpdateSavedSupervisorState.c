/*
 * XREFs of KiUpdateSavedSupervisorState
 * Callers:
 *     KiStartSavingSupervisorState
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     KeIpiGenericCall
 *     memset_0
 *     RtlULongLongToULong
 */

__int64 KiUpdateSavedSupervisorState()
{
  unsigned int v0; // ebp
  NTSTATUS v1; // ebx
  _QWORD *Pool2; // rdi
  unsigned int v3; // r15d
  __int64 i; // rsi
  PVOID v5; // rax
  __int64 j; // rbx
  void *v7; // rcx
  ULONG_PTR Context[2]; // [rsp+20h] [rbp-48h] BYREF
  ULONG pulResult; // [rsp+70h] [rbp+8h] BYREF

  v0 = KeNumberProcessors_0;
  pulResult = 0;
  *(_OWORD *)Context = 0LL;
  v1 = RtlULongLongToULong(8LL * (unsigned int)KeNumberProcessors_0, &pulResult);
  if ( v1 < 0 )
  {
    return (unsigned int)v1;
  }
  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, pulResult, 'ehsX');
  if ( !Pool2 )
  {
    return (unsigned int)-1073741670;
  }
  v3 = SharedUserData.XState.AllFeatureSize - SharedUserData.XState.Size + KiIptSaveAreaLength + 127;
  for ( i = 0LL; ; i = (unsigned int)(i + 1) )
  {
    if ( (unsigned int)i >= v0 )
    {
      Context[0] = (ULONG_PTR)Pool2;
      LODWORD(Context[1]) = v0;
      KeIpiGenericCall((PKIPI_BROADCAST_WORKER)KiIpiUpdateExtendedSupervisorState, (ULONG_PTR)Context);
      v1 = 0;
      goto LABEL_17;
    }
    if ( *(_QWORD *)(KiProcessorBlock[i] + 1920) )
    {
      Pool2[i] = 0LL;
      continue;
    }
    v5 = ExAllocatePool2(POOL_FLAG_NON_PAGED, v3, 'epuS');
    Pool2[i] = v5;
    if ( !v5 )
    {
      break;
    }
    memset_0(v5, 0, v3);
  }
  for ( j = 0LL; (unsigned int)j < (unsigned int)i; j = (unsigned int)(j + 1) )
  {
    v7 = (void *)Pool2[j];
    if ( v7 )
    {
      ExFreePoolWithTag(v7, 0);
    }
  }
  v1 = STATUS_INSUFFICIENT_RESOURCES;
LABEL_17:
  ExFreePoolWithTag(Pool2, 0);
  return (unsigned int)v1;
}
