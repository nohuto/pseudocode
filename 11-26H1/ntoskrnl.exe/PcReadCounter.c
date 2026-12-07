/*
 * XREFs of PcReadCounter
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall PcReadCounter(__int64 *a1)
{
  unsigned __int8 v1; // al
  __int64 v3; // rcx
  __int16 v4; // r9
  int v5; // r10d
  unsigned __int16 v6; // r9
  unsigned __int8 v7; // al
  int v8; // ecx
  unsigned __int8 v9; // al
  int v10; // r8d
  unsigned __int16 v11; // r9
  int v12; // r8d
  unsigned __int8 v13; // al
  int v14; // r10d
  unsigned __int8 v15; // al
  int v16; // edx
  __int64 result; // rax

  v1 = *((_BYTE *)a1 + 16);
  v3 = *a1;
  v4 = v1 & 3;
  v5 = 16776960;
  if ( v1 >= 4u )
  {
    v11 = v3 + ((4 * v4) | 2);
    do
    {
      v12 = v5;
      __outbyte(*a1 + 24, 0);
      v13 = __inbyte(v11);
      v14 = v13;
      v15 = __inbyte(v11);
      v16 = v15 << 8;
      v5 = v16 | v14;
    }
    while ( v16 != (v12 & 0xFFFF00) );
  }
  else
  {
    v6 = v3 + ((2 * v4) | 1);
    do
    {
      __outbyte(*a1 + 12, 0);
      v7 = __inbyte(v6);
      v8 = v7;
      v9 = __inbyte(v6);
      v10 = v5 & 0xFFFF00;
      v5 = v8 | (v9 << 8);
    }
    while ( v9 << 8 != v10 );
  }
  result = 2 * (unsigned int)(unsigned __int16)(v5 + 1);
  if ( !*((_BYTE *)a1 + 21) )
  {
    return (unsigned __int16)(v5 + 1);
  }
  return result;
}
