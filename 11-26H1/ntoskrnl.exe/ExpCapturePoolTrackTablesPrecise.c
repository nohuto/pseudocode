/*
 * XREFs of ExpCapturePoolTrackTablesPrecise
 * Callers:
 *     ExGetPoolTagInfo
 * Callees:
 *     ExFreePool
 *     ExpAllocatePoolTrackTableSnapshot
 *     KeGenericCallDpcEx
 */

__int64 __fastcall ExpCapturePoolTrackTablesPrecise(_QWORD *a1)
{
  __int64 v1; // rsi
  __int64 v2; // rdi
  int v4; // ebx
  PVOID v5; // rbx
  PVOID v6; // rcx
  __int128 v8; // [rsp+20h] [rbp-48h] BYREF
  __int128 v9; // [rsp+30h] [rbp-38h]
  PVOID P; // [rsp+78h] [rbp+10h] BYREF

  v1 = PoolTrackTableExpansionSize;
  v2 = PoolTrackTableSize;
  P = 0LL;
  v8 = 0LL;
  v9 = 0LL;
  v4 = ExpAllocatePoolTrackTableSnapshot(POOL_FLAG_NON_PAGED, PoolTrackTableExpansionSize + PoolTrackTableSize, &P);
  if ( v4 < 0 )
  {
    v6 = P;
  }
  else
  {
    v5 = P;
    *((_QWORD *)&v8 + 1) = v2;
    *((_QWORD *)&v9 + 1) = v1;
    *(_QWORD *)&v8 = (char *)P + 8;
    *(_QWORD *)&v9 = (char *)P + 80 * v2 + 8;
    KeGenericCallDpcEx((__int64)ExpGetPoolTagInfoTarget, (__int64)&v8);
    v6 = 0LL;
    *a1 = v5;
    v4 = 0;
  }
  if ( v6 )
  {
    ExFreePool(v6);
  }
  return (unsigned int)v4;
}
