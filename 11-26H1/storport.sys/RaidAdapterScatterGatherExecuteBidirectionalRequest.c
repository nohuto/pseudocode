/*
 * XREFs of RaidAdapterScatterGatherExecuteBidirectionalRequest
 * Callers:
 *     RaidAdapterRaiseIrqlAndExecuteXrb
 *     RaidAdapterScsiMiniportIoctlWithAddress
 *     RaUnitStartIo
 *     RaUnitStartResetIo
 * Callees:
 *     RaidDmaBuildScatterGatherList
 *     RaidDmaGetScatterGatherList
 */

__int64 __fastcall RaidAdapterScatterGatherExecuteBidirectionalRequest(__int64 a1, __int64 a2)
{
  __int64 v2; // rdi
  __int64 v3; // rbx
  unsigned int v6; // r8d
  __int64 v7; // rdx
  __int64 v8; // rcx
  unsigned __int64 v9; // r10
  unsigned int v10; // ebx
  __int64 result; // rax
  __int64 v12; // [rsp+20h] [rbp-38h]
  __int64 v13; // [rsp+20h] [rbp-38h]
  __int64 v14; // [rsp+38h] [rbp-20h]
  __int64 v15; // [rsp+38h] [rbp-20h]

  v2 = *(_QWORD *)(a2 + 168);
  v3 = 0LL;
  if ( *(_BYTE *)(v2 + 2) == 40 && (*(_BYTE *)(v2 + 24) & 0xC0) == 0xC0 )
  {
    v6 = *(_DWORD *)(v2 + 56);
    v7 = 0LL;
    if ( v6 )
    {
      while ( 1 )
      {
        v8 = *(unsigned int *)(v2 + 4 * v7 + 120);
        v3 = 0LL;
        if ( (unsigned int)v8 >= 0x80 )
        {
          v9 = *(unsigned int *)(v2 + 16);
          if ( (unsigned int)v8 <= (unsigned int)v9 && *(_DWORD *)(v8 + v2) == 1 && v8 + 24 <= v9 )
          {
            break;
          }
        }
        v7 = (unsigned int)(v7 + 1);
        if ( (unsigned int)v7 >= v6 )
        {
          goto LABEL_11;
        }
      }
      v3 = v8 + v2;
    }
  }
LABEL_11:
  if ( (*(_DWORD *)(a1 + 604) & 8) == 0 && (*(_BYTE *)(a1 + 108) & 4) == 0 )
  {
    KeFlushIoBuffers(*(PMDL *)(a2 + 136), 1u, 1u);
  }
  v10 = *(_DWORD *)(v3 + 8);
  if ( *(_DWORD *)(v2 + 20) == 23 && *(_DWORD *)(*(_QWORD *)(a2 + 136) + 40LL) > v10 )
  {
    v10 = *(_DWORD *)(*(_QWORD *)(a2 + 136) + 40LL);
  }
  LOBYTE(v14) = 0;
  LODWORD(v12) = v10;
  result = RaidDmaBuildScatterGatherList(
             (__int64 *)(a1 + 896),
             *(_QWORD *)(a1 + 8),
             *(_QWORD *)(a2 + 136),
             *(_QWORD *)(a2 + 192),
             v12,
             (__int64)RaidpAdapterContinueDataBufferScatterGather,
             a2,
             v14,
             a2 + 232);
  if ( (_DWORD)result == -1073741789 )
  {
    LOBYTE(v15) = 0;
    LODWORD(v13) = v10;
    return RaidDmaGetScatterGatherList(
             (__int64 *)(a1 + 896),
             *(_QWORD *)(a1 + 8),
             *(_QWORD *)(a2 + 136),
             *(_QWORD *)(a2 + 192),
             v13,
             (__int64)RaidpAdapterContinueDataBufferScatterGather,
             a2,
             v15);
  }
  return result;
}
