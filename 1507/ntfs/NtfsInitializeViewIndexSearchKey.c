/*
 * XREFs of NtfsInitializeViewIndexSearchKey @ 0x1C011C454
 * Callers:
 *     NtfsQueryViewIndex @ 0x1C011B738 (NtfsQueryViewIndex.c)
 * Callees:
 *     memmove @ 0x1C0025F40 (memmove.c)
 *     memset @ 0x1C0026280 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 */

__int64 __fastcall NtfsInitializeViewIndexSearchKey(
        __int64 a1,
        int a2,
        const void **a3,
        unsigned int a4,
        int a5,
        __int64 a6,
        NTSTATUS *a7)
{
  unsigned int v7; // edi
  size_t v9; // r14
  PVOID v12; // rcx
  __int64 v13; // r8
  NTSTATUS v14; // ebx
  PVOID PoolWithTag; // rax
  char v17; // al
  int v18; // r8d

  v7 = 0;
  v9 = a4;
  if ( a5 || a3 || (*(_DWORD *)(a6 + 4) & 0x100) == 0 )
  {
    *(_DWORD *)(a6 + 4) &= ~0x100u;
    if ( a3 )
    {
      if ( *(unsigned __int16 *)a3 > a4 )
        LODWORD(v9) = *(unsigned __int16 *)a3;
      PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)17, (unsigned int)v9, 0x7646744Eu);
      *(_QWORD *)(a1 + 8) = PoolWithTag;
      memset(PoolWithTag, 0, (unsigned int)v9);
      memmove(*(void **)(a1 + 8), a3[1], *(unsigned __int16 *)a3);
      v17 = NtfsStatusDebugFlags;
      v14 = -1073741809;
      *(_DWORD *)a1 = v9;
      if ( !v17 )
        goto LABEL_8;
      v18 = 2952725;
      goto LABEL_18;
    }
    v12 = ExAllocatePoolWithTag((POOL_TYPE)17, a4, 0x7646744Eu);
    *(_QWORD *)(a1 + 8) = v12;
    *(_DWORD *)a1 = v9;
    if ( !a5 )
    {
      v13 = *(_QWORD *)(a6 + 152);
      if ( v13 )
      {
        memmove(v12, *(const void **)((v13 & -(__int64)((*(_DWORD *)(a6 + 4) & 0x1000000) != 0)) + 0x178), v9);
        v14 = -2147483642;
        if ( !(_BYTE)NtfsStatusDebugFlags )
        {
LABEL_8:
          *a7 = v14;
          return v7;
        }
        v18 = 2952799;
LABEL_18:
        NtfsStatusTraceAndDebugInternal(0LL, v14, v18);
        goto LABEL_8;
      }
    }
    memset(v12, 0, v9);
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, -1073741809, 2952754);
    *a7 = -1073741809;
    if ( a2 == 32 )
      **(_DWORD **)(a1 + 8) = 256;
  }
  else
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, -2147483642, 2952675);
    return (unsigned int)-2147483642;
  }
  return v7;
}
