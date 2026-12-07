/*
 * XREFs of MiConvertIoPfnTreeLockExclusiveToShared
 * Callers:
 *     MiDeleteStaleCacheMaps
 *     MiReferenceIoPages
 * Callees:
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 */

__int64 MiConvertIoPfnTreeLockExclusiveToShared()
{
  struct _KPRCB *CurrentPrcb; // r14
  unsigned int v1; // ebx
  __int64 v2; // rbp
  unsigned int NodeColor; // edi
  signed __int32 i; // esi
  __int64 v5; // r8
  __int64 result; // rax
  signed __int32 v7; // ecx
  unsigned int v8; // ecx
  int v9; // ecx

  CurrentPrcb = KeGetCurrentPrcb();
  v1 = 0;
  v2 = qword_140E2DA78;
  NodeColor = CurrentPrcb->NodeColor;
  for ( i = 1; v1 < (unsigned __int16)KeNumberNodes; ++v1 )
  {
    if ( v1 != NodeColor )
    {
      ExReleaseSpinLockExclusiveFromDpcLevel((PEX_SPIN_LOCK)(*(_QWORD *)(v2 + 376) + 640LL));
    }
    v2 += 384LL;
  }
  v5 = *((_QWORD *)CurrentPrcb->MmInternal + 41);
  result = (unsigned int)_InterlockedCompareExchange((volatile signed __int32 *)(v5 + 640), 1, 0x80000000);
  if ( (_DWORD)result != 0x80000000 )
  {
    do
    {
      v7 = i;
      i |= 0x40000000u;
      v8 = v7 & 0xBFFFFFFF;
      if ( (result & 0x40000000) == 0 )
      {
        i = v8;
      }
      v9 = result;
      result = (unsigned int)_InterlockedCompareExchange((volatile signed __int32 *)(v5 + 640), i, result);
    }
    while ( (_DWORD)result != v9 );
  }
  return result;
}
