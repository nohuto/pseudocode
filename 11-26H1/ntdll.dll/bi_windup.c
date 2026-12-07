/*
 * XREFs of bi_windup
 * Callers:
 *     _tr_flush_block
 *     _tr_stored_block
 * Callees:
 *     <none>
 */

__int64 __fastcall bi_windup(__int64 a1)
{
  int v1; // eax
  __int64 result; // rax

  v1 = *(_DWORD *)(a1 + 5984);
  if ( v1 > 8 )
  {
    *(_BYTE *)((unsigned int)(*(_DWORD *)(a1 + 40))++ + *(_QWORD *)(a1 + 16)) = *(_BYTE *)(a1 + 5980);
    *(_BYTE *)(*(unsigned int *)(a1 + 40) + *(_QWORD *)(a1 + 16)) = HIBYTE(*(_WORD *)(a1 + 5980));
LABEL_5:
    ++*(_DWORD *)(a1 + 40);
    goto LABEL_6;
  }
  if ( v1 > 0 )
  {
    *(_BYTE *)(*(unsigned int *)(a1 + 40) + *(_QWORD *)(a1 + 16)) = *(_BYTE *)(a1 + 5980);
    goto LABEL_5;
  }
LABEL_6:
  result = 0LL;
  *(_WORD *)(a1 + 5980) = 0;
  *(_DWORD *)(a1 + 5984) = 0;
  return result;
}
