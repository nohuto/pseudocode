/*
 * XREFs of MiReInitializeFreeSlabPfn
 * Callers:
 *     MiFreePageToSlabAllocator
 *     MiGetRepurposedSlabStandbyPage
 *     MiRepurposeStandbySlabPage
 * Callees:
 *     <none>
 */

__int64 __fastcall MiReInitializeFreeSlabPfn(__int64 a1, __int64 a2)
{
  __int64 v3; // rcx
  __int64 v4; // rax
  unsigned __int64 v5; // rcx
  __int64 result; // rax

  *(_QWORD *)(a1 + 8) = (*(_DWORD *)(a2 + 128) != 2) - 2LL;
  *(_QWORD *)a1 = 0LL;
  *(_QWORD *)(a1 + 24) &= 0xFFFFFF0000000000uLL;
  *(_QWORD *)(a1 + 16) = 0LL;
  if ( (*(_BYTE *)(a1 + 34) & 7) == 1 )
  {
    v3 = *(_QWORD *)(a1 + 16);
    v4 = 128LL;
    if ( v3 )
    {
      v5 = v3 & 0xFFFFFFFFFFFFFC9FuLL;
    }
    else
    {
      v5 = qword_140E2DB00;
      if ( !qword_140E2DB00 )
      {
LABEL_6:
        *(_QWORD *)(a1 + 16) = v4;
        goto LABEL_7;
      }
      if ( (qword_140E2DB00 & 0x80) != 0 )
      {
        v4 = 144LL;
        goto LABEL_6;
      }
    }
    v4 = v5 | 0x80;
    goto LABEL_6;
  }
LABEL_7:
  result = *(_DWORD *)(a1 + 32) & 0xFFF8FFFF | 0x50000;
  *(_DWORD *)(a1 + 32) = result;
  return result;
}
