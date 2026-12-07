/*
 * XREFs of RtlCSparseBitmapBitmaskWrite
 * Callers:
 *     RtlpHpSegSegmentAllocate
 * Callees:
 *     KeLeaveGuardedRegion
 *     KiLowerIrqlProcessIrqlFlags
 *     RtlCSparseBitmapBitsClear
 *     RtlpCSparseBitmapPageCommit
 *     RtlpCSparseBitmapUnlock
 */

__int64 __fastcall RtlCSparseBitmapBitmaskWrite(__int64 a1, unsigned __int64 a2, __int64 a3, __int64 a4)
{
  int v7; // ebx
  __int64 v8; // r9
  unsigned __int64 v9; // r8
  char v10; // di
  unsigned __int64 v11; // r8
  __int64 v12; // rbp
  signed __int64 v13; // rdx
  __int64 v14; // rcx
  signed __int64 i; // rax
  __int64 v16; // rdx
  __int128 v18; // [rsp+20h] [rbp-48h] BYREF
  int v19[14]; // [rsp+30h] [rbp-38h] BYREF

  BYTE8(v18) = 0;
  *(_QWORD *)&v18 = 0LL;
  *(_OWORD *)v19 = 0LL;
  if ( a4 )
  {
    v7 = RtlpCSparseBitmapPageCommit(a1, a2 >> 15, (__int64)v19, &v18);
    if ( v7 >= 0 )
    {
      v8 = *(_QWORD *)(a1 + 8);
      v9 = a2;
      v10 = a2 & 0x3F;
      v11 = v9 >> 6;
      v12 = a4 << v10;
      v13 = *(_QWORD *)(v8 + 8 * v11);
      v14 = v13 & ~(3LL << v10);
      for ( i = v13; ; v14 = i & ~(3LL << v10) )
      {
        i = _InterlockedCompareExchange64((volatile signed __int64 *)(v8 + 8 * v11), v12 | v14, i);
        if ( v13 == i )
        {
          break;
        }
        v13 = i;
      }
      v7 = 0;
      RtlpCSparseBitmapUnlock(v19);
      if ( *(_BYTE *)(*((_QWORD *)&v18 + 1) + 48LL) )
      {
        if ( KiIrqlFlags )
        {
          LOBYTE(v16) = v18;
          KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v16);
        }
        __writecr8((unsigned __int8)v18);
      }
      else
      {
        KeLeaveGuardedRegion();
      }
    }
    return (unsigned int)v7;
  }
  else
  {
    RtlCSparseBitmapBitsClear((const signed __int64 **)a1, a2, 2LL);
    return 0LL;
  }
}
