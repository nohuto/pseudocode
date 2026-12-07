/*
 * XREFs of RtlSparseArrayElementAllocate
 * Callers:
 *     RtlpHpVaMgrRangeCreate
 * Callees:
 *     KeLeaveGuardedRegion
 *     KiLowerIrqlProcessIrqlFlags
 *     memmove
 *     RtlpCSparseBitmapPageCommit
 *     RtlpCSparseBitmapUnlock
 */

void *__fastcall RtlSparseArrayElementAllocate(__int64 a1, __int64 a2, const void *a3)
{
  int v4; // edi
  __int64 v5; // r14
  __int64 v6; // rbx
  void *v7; // rbx
  __int64 v8; // rdx
  __int128 v10; // [rsp+20h] [rbp-48h] BYREF
  int v11[14]; // [rsp+30h] [rbp-38h] BYREF

  BYTE8(v10) = 0;
  *(_QWORD *)&v10 = 0LL;
  v4 = *(_DWORD *)(a1 + 8);
  v5 = *(_QWORD *)(a1 + 24);
  v6 = a2 << v4;
  *(_OWORD *)v11 = 0LL;
  if ( (int)RtlpCSparseBitmapPageCommit(
              a1 + 16,
              ((unsigned __int64)(a2 << v4) >> 12) & 0x1FFFFFFFFFFFFLL,
              (__int64)v11,
              &v10) < 0 )
  {
    return 0LL;
  }
  v7 = (void *)(v5 + v6);
  memmove(v7, a3, (unsigned int)(1 << v4));
  RtlpCSparseBitmapUnlock(v11);
  if ( *(_BYTE *)(*((_QWORD *)&v10 + 1) + 48LL) )
  {
    if ( KiIrqlFlags )
    {
      LOBYTE(v8) = v10;
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v8);
    }
    __writecr8((unsigned __int8)v10);
  }
  else
  {
    KeLeaveGuardedRegion();
  }
  return v7;
}
