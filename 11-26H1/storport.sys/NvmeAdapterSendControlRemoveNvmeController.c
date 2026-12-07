/*
 * XREFs of NvmeAdapterSendControlRemoveNvmeController
 * Callers:
 *     NvmeAdapterDeleteNvmeController
 * Callees:
 *     McTemplateK0qjzqsdqs_EtwWriteTransfer
 *     NvmeCallMiniportAdapterControlSafe
 *     RaidAllocatePool
 */

__int64 __fastcall NvmeAdapterSendControlRemoveNvmeController(__int64 a1)
{
  __int64 v1; // rdi
  char *Pool; // rax
  char *v4; // rbx
  int v5; // esi
  __int64 v6; // rdx
  __int64 v7; // r8

  v1 = *(_QWORD *)(a1 + 128);
  Pool = (char *)RaidAllocatePool(POOL_FLAG_PAGED, 0x66uLL, 0x464E6152u, *(void **)(v1 + 8));
  v4 = Pool;
  if ( Pool )
  {
    *(_DWORD *)Pool = 6684673;
    *((_DWORD *)Pool + 2) = 4;
    *((_DWORD *)Pool + 3) = 65624;
    *((_WORD *)Pool + 8) = 88;
    *(_QWORD *)(Pool + 22) = *(_QWORD *)(a1 + 560);
    v5 = NvmeCallMiniportAdapterControlSafe(v1 + 168, 0x1Cu, (__int64)Pool);
    if ( v5 < 0 )
    {
      if ( (byte_1401784BA & 4) != 0 )
      {
        McTemplateK0qjzqsdqs_EtwWriteTransfer(
          v1 + 1048,
          v6,
          v7,
          *(_DWORD *)(v1 + 56),
          v1 + 1048,
          *(const wchar_t **)(v1 + 1032),
          4,
          *(const char **)(a1 + 792),
          v5,
          *(_DWORD *)(v4 + 30),
          v4 + 34);
      }
    }
    else
    {
      *(_QWORD *)(a1 + 560) = 0LL;
    }
    ExFreePoolWithTag(v4, 'FNaR');
  }
  else
  {
    return (unsigned int)-1073741801;
  }
  return (unsigned int)v5;
}
