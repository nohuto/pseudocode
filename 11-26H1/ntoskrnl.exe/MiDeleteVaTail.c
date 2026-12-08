/*
 * XREFs of MiDeleteVaTail
 * Callers:
 *     <none>
 * Callees:
 *     MiDecayPfnFullyInitialized
 *     MiDecommitFreePagesTail
 *     MiFlushTbList
 *     MiReducePteUseCount
 *     MiReleaseProcessorFlushList
 *     MiRemoveWsleList
 *     MiUnlockPageTableInternal
 *     MiUnlockWorkingSetExclusive
 *     MiUnlockWorkingSetShared
 */

__int64 __fastcall MiDeleteVaTail(__int64 a1)
{
  __int64 *v1; // rax
  int v2; // esi
  __int64 v3; // rbx
  unsigned int v4; // r8d
  unsigned __int64 v5; // rdx
  __int64 v6; // rdi
  _SLIST_ENTRY *v7; // rcx
  char v8; // di
  unsigned __int64 v10; // rdx

  v1 = *(__int64 **)(a1 + 184);
  v2 = *(_DWORD *)a1;
  v3 = *v1;
  v4 = *(_DWORD *)(*v1 + 96);
  if ( v4 )
  {
    v5 = *(_QWORD *)(v3 + 80) - 8LL;
    if ( (v5 < 0xFFFFF6FB7DBED000uLL || v5 > 0xFFFFF6FB7DBEDFFFuLL) && MiReducePteUseCount(a1, v5, v4) )
    {
      *(_DWORD *)(v3 + 100) |= 2u;
    }
    *(_DWORD *)(v3 + 96) = 0;
  }
  v6 = *(_QWORD *)(v3 + 16);
  if ( v6 )
  {
    MiFlushTbList(*(_QWORD *)(v3 + 16));
    MiDecommitFreePagesTail(v3);
    if ( *(_DWORD *)(v6 + 16488) )
    {
      if ( (*(_DWORD *)(v3 + 116) & 0x100) == 0 )
      {
        MiRemoveWsleList(*(_QWORD *)(v3 + 32), v6);
      }
      *(_DWORD *)(v6 + 16488) = 0;
    }
    *(_DWORD *)(v6 + 12376) = 0;
    MiReleaseProcessorFlushList();
    v7 = *(_SLIST_ENTRY **)(v3 + 104);
    *(_QWORD *)(v3 + 16) = 0LL;
    if ( v7 )
    {
      MiDecayPfnFullyInitialized(v7, 1LL);
      *(_QWORD *)(v3 + 104) = 0LL;
    }
  }
  v8 = *(_BYTE *)(v3 + 101);
  if ( v8 != 17 )
  {
    if ( (v2 & 4) != 0 )
    {
      v10 = *(_QWORD *)(v3 + 56);
      if ( v10 )
      {
        MiUnlockPageTableInternal(*(_QWORD *)(v3 + 32), v10);
        *(_QWORD *)(v3 + 56) = 0LL;
      }
      LOBYTE(v10) = v8;
      MiUnlockWorkingSetShared(*(_QWORD *)(v3 + 32), v10);
    }
    else
    {
      MiUnlockWorkingSetExclusive(*(_MMSUPPORT_FULL **)(v3 + 32), *(_BYTE *)(v3 + 101));
    }
    *(_BYTE *)(v3 + 101) = 17;
  }
  return 0LL;
}
