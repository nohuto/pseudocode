/*
 * XREFs of PciBridgeProcessStartResources
 * Callers:
 *     PciBridgeStart
 *     PciIoArbiter_ReinitializeArbiter
 *     PciMemoryArbiter_ReinitializeArbiter
 * Callees:
 *     memset
 *     PciIsVgaResource
 */

__int64 __fastcall PciBridgeProcessStartResources(__int64 a1, unsigned __int64 a2, unsigned int a3, _OWORD *a4)
{
  unsigned int v4; // ebp
  __int64 v5; // rbx
  unsigned __int64 v8; // r8
  char v9; // al
  __int16 v10; // cx
  __int128 v11; // xmm0
  __int64 v12; // rax
  __int64 v13; // rcx

  v4 = 0;
  v5 = a3;
  memset(a4, 0, 0x78uLL);
  v8 = a2 + 20 * v5;
  while ( a2 < v8 )
  {
    v9 = *(_BYTE *)a2;
    if ( (*(_BYTE *)a2 == 3 || v9 == 7 || v9 == 1) && *(_DWORD *)(a2 + 12) )
    {
      if ( (v9 == 3 || v9 == 7) && (v10 = *(_WORD *)(a2 + 2), (v10 & 0x40) != 0) )
      {
        v11 = *(_OWORD *)a2;
        if ( (v10 & 4) != 0 )
        {
          *(_OWORD *)((char *)a4 + 20) = v11;
          *((_DWORD *)a4 + 9) = *(_DWORD *)(a2 + 16);
        }
        else
        {
          *a4 = v11;
          *((_DWORD *)a4 + 4) = *(_DWORD *)(a2 + 16);
        }
      }
      else if ( v9 == 1 && *(char *)(a2 + 2) < 0 )
      {
        *(_OWORD *)((char *)a4 + 40) = *(_OWORD *)a2;
        *((_DWORD *)a4 + 14) = *(_DWORD *)(a2 + 16);
      }
      else if ( PciIsVgaResource(a2) && v4 < 3 )
      {
        v12 = v4++ + 3LL;
        v13 = 5 * v12;
        *(_OWORD *)((char *)a4 + 4 * v13) = *(_OWORD *)a2;
        *((_DWORD *)a4 + v13 + 4) = *(_DWORD *)(a2 + 16);
      }
    }
    a2 += 20LL;
  }
  return 0LL;
}
