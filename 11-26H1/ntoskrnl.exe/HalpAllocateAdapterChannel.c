/*
 * XREFs of HalpAllocateAdapterChannel
 * Callers:
 *     HalAllocateAdapterChannel
 *     HalAllocateAdapterChannelEx
 *     HalpBuildScatterGatherList
 *     HalRealAllocateAdapterChannelV3
 * Callees:
 *     HalpAllocateDmaResourcesInternal
 *     HalpDmaStartWcb
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 */

__int64 __fastcall HalpAllocateAdapterChannel(__int64 a1, __int64 a2, unsigned int a3, int a4, char a5, __int64 a6)
{
  int v9; // ecx
  __int16 v10; // dx
  int v11; // r9d
  __int16 v12; // cx
  int v13; // eax
  unsigned int v14; // edx
  int v15; // eax
  unsigned int v16; // esi
  int v17; // edx
  unsigned __int8 CurrentIrql; // di
  char v19; // bp

  if ( (*(_DWORD *)(a2 + 20) & 2) != 0 )
  {
    _m_prefetchw((const void *)(a2 - 8));
    if ( (_InterlockedOr((volatile signed __int32 *)(a2 - 8), 4u) & 2) != 0 )
    {
      return 3221225760LL;
    }
  }
  if ( *(_BYTE *)(a1 + 440) && a3 > *(_DWORD *)(a1 + 232) )
  {
    return 3221225626LL;
  }
  v9 = *(_DWORD *)(a2 + 20);
  *(_QWORD *)(a2 + 24) = a6;
  *(_DWORD *)(a2 + 40) = a3;
  *(_DWORD *)(a2 + 16) = 1;
  v10 = v9 | 4;
  v11 = a4 << 12;
  v12 = v9 & 0xFFFB;
  if ( (a5 & 2) == 0 )
  {
    v10 = v12;
  }
  v13 = v11 | v10 & 0xFFF;
  v14 = v11 & 0xFFFFFFFE | v10 & 0xFFE;
  v15 = v13 | 1;
  v16 = (a5 & 1) != 0 ? 0xC000009A : 0;
  if ( (a5 & 1) == 0 )
  {
    v15 = v14;
  }
  *(_DWORD *)(a2 + 20) = v15;
  if ( HalpDmaStartWcb(a1, (_QWORD *)a2, a5 & 1) )
  {
    *(_DWORD *)(a1 + 248) = a3;
    *(_DWORD *)(a1 + 388) = 1;
    *(_QWORD *)(a1 + 352) = a2;
    *(_DWORD *)(a1 + 624) = 0;
    if ( KeGetCurrentIrql() < 2u )
    {
      CurrentIrql = KeGetCurrentIrql();
      if ( CurrentIrql != 2 )
      {
        __writecr8(2uLL);
      }
      if ( KiIrqlFlags )
      {
        LOBYTE(v17) = 2;
        KiRaiseIrqlProcessIrqlFlags(CurrentIrql, v17);
      }
      v19 = 1;
    }
    else
    {
      CurrentIrql = 0;
      v19 = 0;
    }
    if ( HalpAllocateDmaResourcesInternal(a1, 1, 0LL) )
    {
      v16 = 0;
    }
    if ( v19 )
    {
      if ( KiIrqlFlags )
      {
        KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
      }
      __writecr8(CurrentIrql);
    }
  }
  return v16;
}
