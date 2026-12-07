/*
 * XREFs of LdrpFreeLoadContext
 * Callers:
 *     LdrpCleanupEnclaveLoadState
 *     LdrpFreeLoadContextOfNode
 *     LdrpFreeReplacedModule
 * Callees:
 *     LdrpFreeReplacedModule
 *     LdrpHandlePendingModuleReplaced
 *     RtlFreeHeap_0
 */

void __fastcall LdrpFreeLoadContext(__int64 BaseAddress)
{
  __int64 i; // rbx
  _QWORD *v3; // rcx
  __int64 v4; // rax

  *(_QWORD *)(*(_QWORD *)(BaseAddress + 56) + 176LL) = 0LL;
  LdrpHandlePendingModuleReplaced(BaseAddress);
  if ( *(_QWORD *)(BaseAddress + 88) )
  {
    for ( i = 0LL; (unsigned int)i < *(_DWORD *)(BaseAddress + 104); i = (unsigned int)(i + 1) )
    {
      v3 = *(_QWORD **)(*(_QWORD *)(BaseAddress + 88) + 8 * i);
      if ( v3 )
      {
        v4 = v3[22];
        if ( v4 )
        {
          if ( (*(_DWORD *)(v4 + 32) & 0x80000) == 0 && *(_QWORD **)(v4 + 56) != v3 )
          {
            *(_QWORD *)(v4 + 56) = v3;
            LdrpFreeReplacedModule(v3);
          }
        }
      }
    }
    RtlFreeHeap_0(LdrpHeap, 0, *(PVOID *)(BaseAddress + 88));
  }
  if ( (*(_DWORD *)(BaseAddress + 32) & 0x8000) != 0 )
  {
    RtlFreeHeap_0(LdrpHeap, 0, (PVOID)BaseAddress);
  }
}
