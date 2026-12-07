/*
 * XREFs of WmipRegisterEtwProvider
 * Callers:
 *     WmipLinkDataSourceToList
 * Callees:
 *     ExAllocatePool2
 *     WmipQueueLegacyEtwWork
 *     WmipReferenceEntry
 */

void __fastcall WmipRegisterEtwProvider(__int64 a1, __int64 a2)
{
  ULONG_PTR v2; // rdi
  int v5; // r8d
  _DWORD *v6; // rax
  _DWORD *Pool2; // rbx

  v2 = *(_QWORD *)(a1 + 56);
  v5 = *(_DWORD *)(v2 + 152);
  *(_DWORD *)(v2 + 152) = v5 + 1;
  if ( v5 )
  {
    Pool2 = 0LL;
    if ( *(_QWORD *)(v2 + 120) )
    {
      Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 0x30uLL, 'pimW');
      if ( !Pool2 )
      {
        return;
      }
      *(_DWORD *)(a1 + 16) |= 0x200000u;
      WmipReferenceEntry(*(_QWORD *)(a1 + 64));
      Pool2[4] = 2;
      Pool2[8] = 1;
      *((_QWORD *)Pool2 + 5) = *(_QWORD *)(a1 + 64);
      *((_QWORD *)Pool2 + 3) = *(_QWORD *)(v2 + 120);
      *((_BYTE *)Pool2 + 36) = 1;
    }
  }
  else
  {
    v6 = ExAllocatePool2(POOL_FLAG_PAGED, 0x18uLL, 'pimW');
    Pool2 = v6;
    if ( !v6 )
    {
      return;
    }
    *(_QWORD *)(v2 + 112) = v6;
    v6[4] = 0;
  }
  *(_DWORD *)(a1 + 16) |= 0x100000u;
  if ( Pool2 )
  {
    WmipQueueLegacyEtwWork(Pool2, v2, a2);
  }
}
