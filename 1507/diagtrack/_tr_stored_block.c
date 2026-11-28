/*
 * XREFs of _tr_stored_block @ 0x1800C4CA8
 * Callers:
 *     deflate @ 0x1800C2CF4 (deflate.c)
 *     _tr_flush_block @ 0x1800C4DD0 (_tr_flush_block.c)
 * Callees:
 *     bi_windup @ 0x1800C5518 (bi_windup.c)
 */

__int64 __fastcall tr_stored_block(__int64 a1, char *a2, int a3, unsigned __int16 a4)
{
  int v6; // ecx
  __int64 v8; // rdx
  char v9; // cl
  __int64 v10; // r11
  __int64 v11; // rcx
  __int64 v12; // rax
  bool i; // zf
  __int64 v14; // rdx
  char v15; // al
  __int64 result; // rax

  v6 = *(_DWORD *)(a1 + 5900);
  if ( v6 <= 13 )
  {
    *(_WORD *)(a1 + 5896) |= a4 << v6;
    *(_DWORD *)(a1 + 5900) = v6 + 3;
  }
  else
  {
    v8 = *(int *)(a1 + 40);
    *(_WORD *)(a1 + 5896) |= a4 << v6;
    *(_BYTE *)(v8 + *(_QWORD *)(a1 + 16)) = *(_BYTE *)(a1 + 5896);
    *(_BYTE *)((int)++*(_DWORD *)(a1 + 40) + *(_QWORD *)(a1 + 16)) = *(_BYTE *)(a1 + 5897);
    v9 = 16 - *(_BYTE *)(a1 + 5900);
    ++*(_DWORD *)(a1 + 40);
    *(_DWORD *)(a1 + 5900) -= 13;
    *(_WORD *)(a1 + 5896) = a4 >> v9;
  }
  bi_windup(a1);
  v11 = *(int *)(v10 + 40);
  v12 = *(_QWORD *)(v10 + 16);
  *(_DWORD *)(v10 + 5892) = 8;
  *(_BYTE *)(v11 + v12) = a3;
  *(_BYTE *)((int)++*(_DWORD *)(v10 + 40) + *(_QWORD *)(v10 + 16)) = BYTE1(a3);
  *(_BYTE *)((int)++*(_DWORD *)(v10 + 40) + *(_QWORD *)(v10 + 16)) = ~(_BYTE)a3;
  *(_BYTE *)((int)++*(_DWORD *)(v10 + 40) + *(_QWORD *)(v10 + 16)) = (unsigned __int16)~(_WORD)a3 >> 8;
  ++*(_DWORD *)(v10 + 40);
  for ( i = a3 == 0; ; i = a3-- == 1 )
  {
    result = *(unsigned int *)(v10 + 40);
    if ( i )
      break;
    v14 = (int)result;
    v15 = *a2++;
    *(_BYTE *)(v14 + *(_QWORD *)(v10 + 16)) = v15;
    ++*(_DWORD *)(v10 + 40);
  }
  return result;
}
