/*
 * XREFs of NvmeAdapterSendControlRemoveSubsystemPort
 * Callers:
 *     NvmeAdapterCleanupSubsystemPort
 * Callees:
 *     McTemplateK0qjzqsdqs_EtwWriteTransfer
 *     NvmeCallMiniportAdapterControlSafe
 *     RaidAllocatePool
 */

__int64 __fastcall NvmeAdapterSendControlRemoveSubsystemPort(__int64 a1, __int64 a2)
{
  char *Pool; // rax
  char *v5; // rbx
  int v6; // esi
  __int64 v7; // rdx

  Pool = (char *)RaidAllocatePool(POOL_FLAG_PAGED, 0x66uLL, 0x464E6152u, *(void **)(a1 + 8));
  v5 = Pool;
  if ( Pool )
  {
    *(_DWORD *)Pool = 6684673;
    *((_DWORD *)Pool + 2) = 2;
    *((_DWORD *)Pool + 3) = 65624;
    *((_WORD *)Pool + 8) = 88;
    *(_QWORD *)(Pool + 22) = *(_QWORD *)(a2 + 48);
    v6 = NvmeCallMiniportAdapterControlSafe(a1 + 168, 0x1Cu, (__int64)Pool);
    if ( v6 < 0 )
    {
      if ( (byte_1401784BA & 4) != 0 )
      {
        McTemplateK0qjzqsdqs_EtwWriteTransfer(
          a2 + 60,
          v7,
          a1 + 1048,
          *(_DWORD *)(a1 + 56),
          a1 + 1048,
          *(const wchar_t **)(a1 + 1032),
          2,
          (const char *)(a2 + 60),
          v6,
          *(_DWORD *)(v5 + 30),
          v5 + 34);
      }
    }
    else
    {
      *(_QWORD *)(a2 + 48) = 0LL;
    }
    ExFreePoolWithTag(v5, 'FNaR');
  }
  else
  {
    return (unsigned int)-1073741801;
  }
  return (unsigned int)v6;
}
