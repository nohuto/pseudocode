/*
 * XREFs of IopLiveDumpAllocateIptBuffers
 * Callers:
 *     IopLiveDumpAllocAndInitResources
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     IopLiveDumpDiscardVirtualAddressRange
 *     IopLiveDumpIsUnderMemoryPressure
 *     memset_0
 *     MmAllocateIndependentPages
 */

__int64 __fastcall IopLiveDumpAllocateIptBuffers(__int64 a1)
{
  char **v1; // rsi
  unsigned int v3; // eax
  char *v4; // rdx
  unsigned int v5; // edi
  __int64 IndependentPages; // rax
  unsigned __int64 v8; // rcx
  __int64 v9; // rax
  __int128 v10; // [rsp+30h] [rbp-18h] BYREF

  v1 = (char **)(a1 + 1048);
  *(_QWORD *)(a1 + 1080) = 0LL;
  *(_DWORD *)(a1 + 1060) = 0x10000000;
  v10 = 0LL;
  guard_dispatch_icall_no_overrides(2LL, 0LL, a1 + 1048, 48LL);
  v3 = *(_DWORD *)(a1 + 1088);
  if ( v3 )
  {
    v4 = *(char **)(a1 + 1080);
    if ( v4 )
    {
      IopLiveDumpDiscardVirtualAddressRange((PHYSICAL_ADDRESS *)a1, v4, v3);
    }
    v5 = *(_DWORD *)(a1 + 1088);
    *(_QWORD *)(a1 + 1080) = 0LL;
    *(_DWORD *)(a1 + 1088) = 0;
    *(_DWORD *)(a1 + 1056) = 0;
    IndependentPages = MmAllocateIndependentPages(v5, -1);
    *v1 = (char *)IndependentPages;
    if ( IndependentPages )
    {
      *(_DWORD *)(a1 + 1056) = v5;
      if ( IopLiveDumpIsUnderMemoryPressure(a1) )
      {
        return 3221226048LL;
      }
      IopLiveDumpDiscardVirtualAddressRange(
        (PHYSICAL_ADDRESS *)a1,
        *v1,
        (*(unsigned int *)(a1 + 1056) + 4095LL) & 0xFFFFFFFFFFFFF000uLL);
      memset_0(*v1, 0, *(unsigned int *)(a1 + 1056));
      if ( (int)guard_dispatch_icall_no_overrides((__int64)&v10) >= 0 )
      {
        if ( (_QWORD)v10 )
        {
          if ( *((_QWORD *)&v10 + 1) )
          {
            IopLiveDumpDiscardVirtualAddressRange((PHYSICAL_ADDRESS *)a1, (char *)v10, *((unsigned __int64 *)&v10 + 1));
            v8 = *((_QWORD *)&v10 + 1);
            *(_QWORD *)(a1 + 1032) = 0LL;
            *(_DWORD *)(a1 + 1040) = 0;
            *(_DWORD *)(a1 + 1008) = 0;
            v9 = MmAllocateIndependentPages(v8, -1);
            *(_QWORD *)(a1 + 1000) = v9;
            if ( v9 )
            {
              *(_DWORD *)(a1 + 1008) = DWORD2(v10);
              if ( IopLiveDumpIsUnderMemoryPressure(a1) )
              {
                return 3221226048LL;
              }
              IopLiveDumpDiscardVirtualAddressRange(
                (PHYSICAL_ADDRESS *)a1,
                *(char **)(a1 + 1000),
                (*(unsigned int *)(a1 + 1008) + 4095LL) & 0xFFFFFFFFFFFFF000uLL);
              memset_0(*(void **)(a1 + 1000), 0, *(unsigned int *)(a1 + 1008));
            }
          }
        }
      }
    }
  }
  return 0LL;
}
