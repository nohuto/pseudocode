/*
 * XREFs of EtwTracePool
 * Callers:
 *     ExAllocateContiguousHeapPool
 *     ExAllocateHeapSpecialPool
 *     ExFreeHeapPool
 *     ExInsertPoolTag
 *     ExpAllocatePoolWithTagFromNode
 *     ExpFreeHeapSpecialPool
 *     ExpInsertPoolTracker
 *     ExPoolCleanupExpansionTable
 *     ExpRemovePoolTracker
 *     ExRemovePoolTag
 * Callees:
 *     __security_check_cookie
 *     EtwpCheckPoolTagFilters
 *     EtwpLogKernelEvent
 *     MmIsNonPagedPoolNx
 *     PsGetSessionIdEx
 */

char __fastcall EtwTracePool(__int16 a1, __int16 a2, int a3, unsigned __int64 a4, unsigned __int64 a5)
{
  int v5; // ebx
  __int16 v7; // r15
  int v8; // eax
  int v9; // r12d
  unsigned __int64 v10; // rdx
  unsigned int v11; // esi
  unsigned int v13; // ecx
  __int64 v14; // rbx
  __int64 v15; // rdi
  __int64 v16; // r13
  int SessionId; // eax
  int v19; // [rsp+30h] [rbp-50h] BYREF
  int v20; // [rsp+34h] [rbp-4Ch]
  __int128 v21; // [rsp+38h] [rbp-48h] BYREF
  unsigned __int64 v22; // [rsp+48h] [rbp-38h]
  _QWORD v23[4]; // [rsp+50h] [rbp-30h] BYREF

  v20 = a3;
  v5 = a2 & 0x26D;
  v22 = 0LL;
  v19 = 0;
  v7 = a1;
  v21 = 0LL;
  if ( a5 > 0xFE0 )
  {
    v5 |= 0x10000000u;
LABEL_4:
    if ( a1 == 3618 && (a2 & 1) == 0 && MmIsNonPagedPoolNx(a4) )
    {
      v5 |= 0x200u;
    }
    v9 = 1;
    if ( (v5 & 0x20) != 0 )
    {
      SessionId = PsGetSessionIdEx((__int64)KeGetCurrentThread()->ApcState.Process);
      a3 = v20;
      v9 = 2;
      v19 = SessionId;
      ++v7;
      v23[3] = 4LL;
      v23[2] = &v19;
    }
    v10 = a5;
    v23[0] = &v21;
    LOBYTE(v8) = EtwpHostSiloState;
    *(_QWORD *)&v21 = __PAIR64__(a3, v5);
    *((_QWORD *)&v21 + 1) = a5;
    v22 = a4;
    v23[1] = 24LL;
    v11 = *(_DWORD *)(EtwpHostSiloState + 4520);
    while ( 1 )
    {
      if ( !_BitScanForward(&v13, v11) )
      {
        return v8;
      }
      v14 = EtwpHostSiloState;
      LOBYTE(v8) = v11 - 1;
      v11 &= v11 - 1;
      v15 = 32LL * v13;
      v16 = v13;
      if ( v15 + EtwpHostSiloState + 4556 )
      {
        if ( (*(_DWORD *)(v15 + EtwpHostSiloState + 4560) & 0x40) != 0 )
        {
          if ( EtwpCheckPoolTagFilters(v13, a3) )
          {
            goto LABEL_14;
          }
          v10 = a5;
        }
        v8 = *(_DWORD *)(v15 + v14 + 4560);
        if ( (v8 & 1) != 0 && v10 > 0xFE0 )
        {
LABEL_14:
          LOBYTE(v8) = EtwpLogKernelEvent(
                         (unsigned int)v23,
                         v14,
                         *(unsigned __int8 *)(v14 + 2 * v16 + 4504),
                         v9,
                         v7,
                         22027010);
        }
      }
      v10 = a5;
      a3 = v20;
    }
  }
  LOBYTE(v8) = BYTE4(PerfGlobalGroupMask[0]);
  if ( (BYTE4(PerfGlobalGroupMask[0]) & 0x40) != 0 )
  {
    goto LABEL_4;
  }
  return v8;
}
