/*
 * XREFs of RtlNumberOfSetBitsInRangeEx
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall RtlNumberOfSetBitsInRangeEx(unsigned __int64 *a1, unsigned __int64 a2, unsigned __int64 a3)
{
  unsigned __int64 v3; // r11
  char v4; // si
  unsigned __int64 v5; // rbx
  unsigned __int64 v6; // r8
  __int64 v7; // rdi
  unsigned __int64 *v8; // r9
  unsigned __int64 v9; // rbx
  int v10; // esi
  __int64 v12; // r10
  unsigned __int64 v13; // rcx
  char v14; // dl
  __int64 v15; // rax
  __int64 v16; // rdx
  unsigned __int8 v17; // cl
  unsigned __int64 i; // rax
  unsigned __int64 v19; // rdx
  unsigned int v20; // ecx
  char v21; // cl

  v3 = a3;
  if ( a2 >= *a1 || *a1 - a2 < a3 || !a3 )
  {
    return -1LL;
  }
  v4 = a3 + a2 - 1;
  v5 = a3 + a2 - 1;
  v6 = a2 >> 3;
  v7 = a2 & 7;
  v8 = (unsigned __int64 *)((a2 >> 3) + a1[1]);
  v9 = v5 >> 3;
  v10 = v4 & 7;
  if ( a2 >> 3 == v9 )
  {
    return *((unsigned __int8 *)RtlpBitsClearTotal
           + (unsigned __int8)~(*(_BYTE *)v8 & byte_140019038[v7] & byte_140033D60[v10 + 1]));
  }
  v12 = 0LL;
  if ( (((unsigned __int8)v3 | (unsigned __int8)a2) & 0x3F) != 0 )
  {
    if ( (a2 & 7) != 0 )
    {
      v14 = *(_BYTE *)v8;
      v8 = (unsigned __int64 *)((char *)v8 + 1);
      ++v6;
      v12 = *((unsigned __int8 *)RtlpBitsClearTotal + (unsigned __int8)~(v14 & byte_140019038[v7]));
    }
    v15 = v6 & 7;
    if ( (v6 & 7) != 0 )
    {
      v16 = 8 - v15;
      if ( v15 != 8 )
      {
        do
        {
          if ( v6 >= v9 )
          {
            break;
          }
          ++v6;
          v17 = ~*(_BYTE *)v8;
          v8 = (unsigned __int64 *)((char *)v8 + 1);
          v12 += *((unsigned __int8 *)RtlpBitsClearTotal + v17);
          --v16;
        }
        while ( v16 );
      }
    }
    for ( i = v6 + 8; i <= v9; i = v19 + 16 )
    {
      v19 = v6;
      v20 = __popcnt(*v8++);
      v12 += v20;
      v6 += 8LL;
    }
    while ( v6 < v9 )
    {
      v21 = *(_BYTE *)v8;
      v8 = (unsigned __int64 *)((char *)v8 + 1);
      v12 += *((unsigned __int8 *)RtlpBitsClearTotal + (unsigned __int8)~v21);
      ++v6;
    }
    return v12 + *((unsigned __int8 *)RtlpBitsClearTotal + (unsigned __int8)~(*(_BYTE *)v8 & byte_140033D60[v10 + 1]));
  }
  else
  {
    do
    {
      v13 = *v8++;
      v12 += (unsigned int)__popcnt(v13);
      v3 -= 64LL;
    }
    while ( v3 );
    return v12;
  }
}
