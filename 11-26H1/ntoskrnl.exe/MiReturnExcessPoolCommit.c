/*
 * XREFs of MiReturnExcessPoolCommit
 * Callers:
 *     MiCommitPoolMemory
 * Callees:
 *     MiFreeLargePageChain
 *     MiReturnCommit
 *     MiReturnExcessPoolCharges
 *     MiReturnPhysicalPoolPages
 */

void __fastcall MiReturnExcessPoolCommit(__int64 a1)
{
  __int16 v1; // ax
  __int64 v3; // rdx
  __int64 v4; // rax
  __int64 v5; // rcx
  __int64 v6; // rax

  v1 = *(_WORD *)(a1 + 100);
  if ( (v1 & 2) != 0 )
  {
    v3 = *(_QWORD *)(a1 + 8);
    v4 = *(_QWORD *)(a1 + 48);
    if ( v4 != v3 )
    {
      MiReturnCommit(*((_QWORD *)qword_140E2EF88 + *(unsigned __int16 *)(*(_QWORD *)(a1 + 72) + 174LL)), v3 - v4, 0);
    }
  }
  else if ( (v1 & 4) != 0 )
  {
    if ( *(_QWORD *)(a1 + 32) )
    {
      MiFreeLargePageChain(a1 + 16, *(_BYTE *)(a1 + 102));
    }
    v5 = *(_QWORD *)(a1 + 8);
    v6 = *(_QWORD *)(a1 + 48);
    if ( v6 != v5 )
    {
      MiReturnExcessPoolCharges(v5 - v6, 0);
    }
  }
  else if ( (v1 & 0x100) == 0 )
  {
    MiReturnPhysicalPoolPages(*(_QWORD *)a1, a1 + 16);
  }
}
