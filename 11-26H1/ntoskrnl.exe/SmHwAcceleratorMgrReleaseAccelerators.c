/*
 * XREFs of SmHwAcceleratorMgrReleaseAccelerators
 * Callers:
 *     SmHwAcceleratorMgrAcquireAccelerators
 *     SmHwAcceleratorMgrPartitionUnregister
 * Callees:
 *     CmSiFreeMemory
 *     SmHwAcceleratorCleanup
 */

__int64 __fastcall SmHwAcceleratorMgrReleaseAccelerators(__int64 a1)
{
  __int64 result; // rax
  __int64 i; // rdi
  _EX_RUNDOWN_REF **v4; // r14
  _EX_RUNDOWN_REF *v5; // rsi
  _EX_RUNDOWN_REF *Count; // rax
  __int64 v7; // rcx

  result = (unsigned __int16)KeNumberNodes;
  for ( i = 0LL; (unsigned int)i < (unsigned __int16)KeNumberNodes; i = (unsigned int)(i + 1) )
  {
    v4 = (_EX_RUNDOWN_REF **)(a1 + 16LL * (unsigned int)i + 24);
    while ( 1 )
    {
      v5 = *v4;
      if ( *v4 == (_EX_RUNDOWN_REF *)v4 )
      {
        break;
      }
      if ( (_EX_RUNDOWN_REF **)v5[1].Count != v4
        || (Count = (_EX_RUNDOWN_REF *)v5->Count, *(_EX_RUNDOWN_REF **)(v5->Count + 8) != v5) )
      {
        __fastfail(3u);
      }
      *v4 = Count;
      Count[1].Count = (unsigned __int64)v4;
      SmHwAcceleratorCleanup(v5);
      CmSiFreeMemory((PPRIVILEGE_SET)v5);
      --*(_DWORD *)(a1 + 4 * i + 1048);
      --*(_DWORD *)(a1 + 1304);
    }
    result = (unsigned __int16)KeNumberNodes;
  }
  v7 = *(_QWORD *)(a1 + 1320);
  if ( v7 )
  {
    result = AccelDestroyOffloadWorkspace(v7);
    *(_QWORD *)(a1 + 1320) = 0LL;
  }
  return result;
}
