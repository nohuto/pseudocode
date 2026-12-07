/*
 * XREFs of StorAllocateStorMQSrb
 * Callers:
 *     NvmeAdapterMiniportPassthroughRequestIoctl
 *     NvmePnPPassToStorMQMiniPort
 * Callees:
 *     RaidAllocatePool
 */

_BYTE *__fastcall StorAllocateStorMQSrb(void *a1, int a2)
{
  _BYTE *v2; // r8
  int v3; // ebp
  int v4; // edi
  int v5; // esi
  unsigned int v7; // ebx
  _BYTE *Pool; // rax

  v2 = 0LL;
  v3 = 0;
  v4 = 0;
  v5 = 0;
  switch ( a2 )
  {
    case 2:
      goto LABEL_13;
    case 23:
      v4 = 96;
      break;
    case 37:
      v4 = 98;
      break;
    case 38:
    case 39:
    case 42:
    case 43:
LABEL_13:
      v7 = 152;
      goto LABEL_14;
    case 45:
      v4 = 69;
      break;
    default:
      return v2;
  }
  v3 = 1;
  v7 = 176;
  v5 = 16;
LABEL_14:
  Pool = RaidAllocatePool(POOL_FLAG_NON_PAGED, v7, 0x72536152u, a1);
  v2 = Pool;
  if ( Pool )
  {
    *(_WORD *)Pool = 8;
    Pool[2] = 40;
    *((_DWORD *)Pool + 2) = 1397899864;
    *((_DWORD *)Pool + 3) = 1;
    *((_DWORD *)Pool + 4) = v7;
    *((_DWORD *)Pool + 5) = a2;
    *((_WORD *)Pool + 18) = 2;
    *((_DWORD *)Pool + 13) = 128;
    *((_DWORD *)Pool + 14) = v3;
    *((_WORD *)Pool + 64) = 2;
    *((_DWORD *)Pool + 33) = 16;
    if ( v3 )
    {
      *((_DWORD *)Pool + 30) = 152;
      *((_DWORD *)Pool + 38) = v4;
      *((_DWORD *)Pool + 39) = v5;
    }
  }
  return v2;
}
