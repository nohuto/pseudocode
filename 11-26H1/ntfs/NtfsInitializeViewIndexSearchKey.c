/*
 * XREFs of NtfsInitializeViewIndexSearchKey @ 0x140233D60
 * Callers:
 *     NtfsQueryViewIndex @ 0x14019EAEC (NtfsQueryViewIndex.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x14005A340 (memmove.c)
 *     memset @ 0x14005A640 (memset.c)
 */

__int64 __fastcall NtfsInitializeViewIndexSearchKey(
        __int64 a1,
        int a2,
        const void **a3,
        unsigned int a4,
        int a5,
        __int64 a6,
        _DWORD *a7)
{
  unsigned int v7; // edi
  size_t v9; // rbp
  PVOID v12; // rax
  __int64 v13; // rcx
  PVOID PoolWithTag; // rax
  char v16; // al

  v7 = 0;
  v9 = a4;
  if ( a5 || a3 || (*(_DWORD *)(a6 + 4) & 0x100) == 0 )
  {
    if ( (*(_DWORD *)(a6 + 4) & 0x100) != 0 )
      _InterlockedAnd((volatile signed __int32 *)(a6 + 4), 0xFFFFFEFF);
    if ( a3 )
    {
      if ( *(unsigned __int16 *)a3 > a4 )
        LODWORD(v9) = *(unsigned __int16 *)a3;
      PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), (unsigned int)v9, 0x7646744Eu);
      *(_QWORD *)(a1 + 8) = PoolWithTag;
      memset(PoolWithTag, 0, (unsigned int)v9);
      memmove(*(void **)(a1 + 8), a3[1], *(unsigned __int16 *)a3);
      v16 = NtfsStatusDebugFlags;
      *(_DWORD *)a1 = v9;
      if ( v16 )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000000F, 0x2D0EACu);
      *a7 = -1073741809;
    }
    else
    {
      v12 = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), a4, 0x7646744Eu);
      *(_QWORD *)(a1 + 8) = v12;
      *(_DWORD *)a1 = v9;
      if ( a5 || (v13 = *(_QWORD *)(a6 + 152)) == 0 )
      {
        memset(v12, 0, v9);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC000000F, 0x2D0EC9u);
        *a7 = -1073741809;
        if ( a2 == 32 )
          **(_DWORD **)(a1 + 8) = 256;
      }
      else
      {
        memmove(v12, *(const void **)((v13 & -(__int64)((*(_DWORD *)(a6 + 4) & 0x1000000) != 0)) + 0x178), v9);
        *a7 = -2147483642;
      }
    }
  }
  else
  {
    return (unsigned int)-2147483642;
  }
  return v7;
}
