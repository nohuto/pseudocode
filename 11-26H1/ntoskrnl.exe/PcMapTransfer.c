/*
 * XREFs of PcMapTransfer
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

char __fastcall PcMapTransfer(__int64 *a1, __int64 a2, char a3, __int64 a4, unsigned __int64 a5, unsigned int a6)
{
  unsigned int v7; // edx
  unsigned __int64 v8; // r10
  char v9; // al
  unsigned __int8 v10; // cl
  __int64 v11; // rdi
  unsigned __int8 v12; // r8
  unsigned int v13; // ebx
  __int16 v14; // si
  unsigned __int8 v15; // r11
  __int64 v16; // rdx
  char result; // al

  v7 = a6;
  if ( *((_BYTE *)a1 + 21) )
  {
    v7 = a6 >> 1;
    v8 = a5 >> 16;
    a5 = (__int64)a5 >> 1;
  }
  else
  {
    LOBYTE(v8) = BYTE2(a5);
  }
  v9 = *((_BYTE *)a1 + 17);
  v10 = *((_BYTE *)a1 + 16);
  v11 = *a1;
  v12 = v9 & 0xF3 | (a3 != 0 ? 8 : 4);
  v13 = (v7 - 1) >> 8;
  v14 = v10 & 3;
  v15 = v7 - 1;
  if ( v10 >= 4u )
  {
    __outbyte(v11 + 24, 0);
    __outbyte(*a1 + 22, v12);
    __outbyte(4 * v14 + *a1, a5);
    __outbyte(4 * v14 + *a1, BYTE1(a5));
    __outbyte(a1[1] + 128, v8);
    __outbyte(((4 * v14) | 2) + *a1, v15);
    __outbyte(((4 * v14) | 2) + *a1, v13);
    v16 = *a1 + 20;
  }
  else
  {
    __outbyte(v11 + 12, 0);
    __outbyte(*a1 + 11, v12);
    __outbyte(2 * v14 + *a1, a5);
    __outbyte(2 * v14 + *a1, BYTE1(a5));
    __outbyte(a1[1] + 128, v8);
    __outbyte(*(_WORD *)a1 + ((2 * v14) | 1), v15);
    __outbyte(((2 * v14) | 1) + *a1, v13);
    v16 = *a1 + 10;
  }
  __outbyte(v16, v14);
  result = *((_BYTE *)a1 + 16);
  *((_BYTE *)a1 + 19) = result;
  return result;
}
