/*
 * XREFs of bi_flush
 * Callers:
 *     flush_pending
 * Callees:
 *     <none>
 */

char __fastcall bi_flush(__int64 a1)
{
  int v1; // eax

  v1 = *(_DWORD *)(a1 + 5984);
  if ( v1 == 16 )
  {
    *(_BYTE *)((unsigned int)(*(_DWORD *)(a1 + 40))++ + *(_QWORD *)(a1 + 16)) = *(_BYTE *)(a1 + 5980);
    *(_BYTE *)((unsigned int)(*(_DWORD *)(a1 + 40))++ + *(_QWORD *)(a1 + 16)) = HIBYTE(*(_WORD *)(a1 + 5980));
    LOBYTE(v1) = 0;
    *(_WORD *)(a1 + 5980) = 0;
    *(_DWORD *)(a1 + 5984) = 0;
  }
  else if ( v1 >= 8 )
  {
    LOBYTE(v1) = *(_BYTE *)(a1 + 5980);
    *(_BYTE *)((unsigned int)(*(_DWORD *)(a1 + 40))++ + *(_QWORD *)(a1 + 16)) = v1;
    *(_WORD *)(a1 + 5980) >>= 8;
    *(_DWORD *)(a1 + 5984) -= 8;
  }
  return v1;
}
