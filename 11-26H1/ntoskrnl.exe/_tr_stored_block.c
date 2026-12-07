/*
 * XREFs of _tr_stored_block
 * Callers:
 *     _tr_flush_block
 *     deflate
 *     deflate_stored
 * Callees:
 *     bi_windup
 *     memmove
 */

void *__fastcall tr_stored_block(__int64 a1, __int64 a2, unsigned int a3, unsigned __int16 a4)
{
  size_t v5; // rdi
  int v6; // ecx
  __int16 v7; // r10
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int16 v10; // r9
  int v11; // eax
  const void *v12; // r11
  void *result; // rax

  v5 = a3;
  v6 = *(_DWORD *)(a1 + 5984);
  v7 = *(_WORD *)(a1 + 5980) | (a4 << v6);
  if ( v6 <= 13 )
  {
    v11 = v6 + 3;
    v10 = *(_WORD *)(a1 + 5980) | (a4 << v6);
  }
  else
  {
    v8 = *(unsigned int *)(a1 + 40);
    v9 = *(_QWORD *)(a1 + 16);
    *(_WORD *)(a1 + 5980) = v7;
    *(_BYTE *)(v8 + v9) = v7;
    *(_BYTE *)((unsigned int)++*(_DWORD *)(a1 + 40) + *(_QWORD *)(a1 + 16)) = HIBYTE(*(_WORD *)(a1 + 5980));
    LODWORD(v8) = *(_DWORD *)(a1 + 5984);
    ++*(_DWORD *)(a1 + 40);
    v10 = a4 >> (16 - v8);
    v11 = v8 - 13;
  }
  *(_DWORD *)(a1 + 5984) = v11;
  *(_WORD *)(a1 + 5980) = v10;
  bi_windup(a1);
  *(_BYTE *)((unsigned int)(*(_DWORD *)(a1 + 40))++ + *(_QWORD *)(a1 + 16)) = v5;
  *(_BYTE *)((unsigned int)(*(_DWORD *)(a1 + 40))++ + *(_QWORD *)(a1 + 16)) = BYTE1(v5);
  *(_BYTE *)((unsigned int)(*(_DWORD *)(a1 + 40))++ + *(_QWORD *)(a1 + 16)) = ~(_BYTE)v5;
  *(_BYTE *)((unsigned int)(*(_DWORD *)(a1 + 40))++ + *(_QWORD *)(a1 + 16)) = (unsigned __int16)~(_WORD)v5 >> 8;
  result = (void *)*(unsigned int *)(a1 + 40);
  if ( (_DWORD)v5 )
  {
    result = memmove((void *)(*(_QWORD *)(a1 + 16) + (unsigned int)result), v12, v5);
  }
  *(_DWORD *)(a1 + 40) += v5;
  return result;
}
