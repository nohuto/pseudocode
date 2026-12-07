/*
 * XREFs of NvmeAdapterSendControlUpdateNvmeController
 * Callers:
 *     NvmeAdapterConnectControllerInternal
 *     NvmeAdapterNvmeControllerRebuildAssociationWork
 * Callees:
 *     McTemplateK0qjzqsdqs_EtwWriteTransfer
 *     NvmeCallMiniportAdapterControlSafe
 *     RaidAllocatePool
 */

__int64 __fastcall NvmeAdapterSendControlUpdateNvmeController(__int64 a1)
{
  __int64 v1; // rdi
  char *Pool; // rax
  char *v4; // rbx
  unsigned int v5; // esi
  int v6; // eax
  __int64 v7; // rdx

  v1 = *(_QWORD *)(a1 + 128);
  Pool = (char *)RaidAllocatePool(POOL_FLAG_PAGED, 0x76uLL, 0x464E6152u, *(void **)(v1 + 8));
  v4 = Pool;
  if ( Pool )
  {
    *(_DWORD *)Pool = 7733249;
    *((_DWORD *)Pool + 2) = 5;
    *((_DWORD *)Pool + 3) = 65640;
    *((_WORD *)Pool + 8) = 104;
    *(_QWORD *)(Pool + 22) = *(_QWORD *)(a1 + 560);
    *((_WORD *)Pool + 15) = *(_WORD *)(*(_QWORD *)(a1 + 592) + 78LL);
    *((_WORD *)Pool + 16) = *(_WORD *)(a1 + 20);
    *(_DWORD *)(Pool + 34) = 16 * *(_DWORD *)(*(_QWORD *)(a1 + 592) + 1792LL);
    *(_DWORD *)(Pool + 38) = 16 * *(_DWORD *)(*(_QWORD *)(a1 + 592) + 1796LL);
    *(_DWORD *)(Pool + 42) = 16 * *(unsigned __int16 *)(*(_QWORD *)(a1 + 592) + 1800LL);
    *((_WORD *)Pool + 23) = *(unsigned __int8 *)(*(_QWORD *)(a1 + 592) + 1803LL);
    v6 = NvmeCallMiniportAdapterControlSafe(v1 + 168, 0x1Cu, (__int64)Pool);
    v5 = v6;
    if ( v6 < 0 && (byte_1401784BA & 4) != 0 )
    {
      McTemplateK0qjzqsdqs_EtwWriteTransfer(
        *(_QWORD *)(a1 + 792),
        v7,
        v1 + 1048,
        *(_DWORD *)(v1 + 56),
        v1 + 1048,
        *(const wchar_t **)(v1 + 1032),
        5,
        *(const char **)(a1 + 792),
        v6,
        *(_DWORD *)(v4 + 50),
        v4 + 54);
    }
    ExFreePoolWithTag(v4, 'FNaR');
  }
  else
  {
    return (unsigned int)-1073741801;
  }
  return v5;
}
