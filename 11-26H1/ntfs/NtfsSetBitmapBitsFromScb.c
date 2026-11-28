/*
 * XREFs of NtfsSetBitmapBitsFromScb @ 0x14014B8F0
 * Callers:
 *     NtfsSetBitmapBits @ 0x140297EFC (NtfsSetBitmapBits.c)
 * Callees:
 *     NtfsPreloadAllocationInternal @ 0x14014BC40 (NtfsPreloadAllocationInternal.c)
 *     NtfsLookupRealAllocationInternal @ 0x14014C450 (NtfsLookupRealAllocationInternal.c)
 *     NtfsUpdateScbFromAttribute @ 0x140161114 (NtfsUpdateScbFromAttribute.c)
 */

__int64 __fastcall NtfsSetBitmapBitsFromScb(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        __int64 a6,
        _BYTE *a7)
{
  __int64 v10; // rbp
  __int64 result; // rax
  __int64 v12; // r13
  __int64 v13; // rdi
  __int64 v14; // r14
  __int64 v15; // r9
  __int64 v16; // r10
  int v17; // r11d
  char v18; // dl
  __int64 v19; // rcx
  char v20; // dl
  unsigned int v21; // r8d
  __int64 v22; // r10
  __int64 v23; // [rsp+40h] [rbp-38h]
  __int64 v24; // [rsp+88h] [rbp+10h]

  v23 = 0LL;
  v24 = 0LL;
  if ( (*(_DWORD *)(a2 + 200) & 0x200) == 0 )
    NtfsUpdateScbFromAttribute(a1, a2, a3, a4);
  v10 = (__int64)(*(_QWORD *)(a2 + 32) + *(unsigned int *)(*(_QWORD *)(a2 + 192) + 480LL)) >> *(_BYTE *)(*(_QWORD *)(a2 + 192) + 488LL);
  result = NtfsPreloadAllocationInternal(a1, a2, 0, 0, 0x7FFFFFFFFFFFFFFFLL, 0LL);
  v12 = (unsigned int)(8 * a5);
  v13 = 0LL;
  if ( v10 > 0 )
  {
    v14 = a6;
    while ( 1 )
    {
      result = NtfsLookupRealAllocationInternal(a1, a2, 0LL);
      v15 = v24;
      if ( v24 + v13 < v13 )
        return result;
      v13 += v24;
      if ( (_BYTE)result )
      {
        v16 = v23;
        result = v24 + v23;
        if ( v24 + v23 > v14 && result >= v23 && v23 < v14 + v12 )
          break;
      }
LABEL_8:
      if ( v13 >= v10 )
        return result;
    }
    if ( v23 < v14 )
    {
      v22 = v23 - v14;
      v23 = v14;
      v15 = v22 + v24;
      v16 = v14;
    }
    else
    {
      if ( v23 <= v14 || result <= v14 + v12 )
        goto LABEL_17;
      v15 = v14 + (unsigned int)v12 - v23;
    }
    v24 = v15;
LABEL_17:
    if ( v15 > (unsigned int)v12 )
    {
      v15 = (unsigned int)v12;
      v24 = (unsigned int)v12;
    }
    result = (unsigned int)(v16 - v14);
    if ( v15 )
    {
      do
      {
        v17 = result & 7;
        if ( (result & 7) != 0 )
        {
          if ( v15 >= 8 )
            v20 = -1;
          else
            v20 = (1 << v15) - 1;
          *a7 = 1;
          v21 = (unsigned __int8)(v20 << v17);
          *(_BYTE *)(((unsigned __int64)(unsigned int)result >> 3) + a4 + 16) |= v21;
          *a7 = 0;
          v16 += (unsigned int)(8 - v17);
          v23 = v16;
          v15 -= (v21 & 1)
               + ((v21 >> 1) & 1)
               + ((v21 >> 2) & 1)
               + ((v21 >> 3) & 1)
               + ((v21 >> 4) & 1)
               + ((v21 >> 5) & 1)
               + ((v21 >> 6) & 1)
               + (v21 >> 7);
          LODWORD(result) = result - v17;
        }
        else
        {
          if ( v15 < 8 )
            v18 = (1 << v15) - 1;
          else
            v18 = -1;
          *a7 = 1;
          *(_BYTE *)(((unsigned __int64)(unsigned int)result >> 3) + a4 + 16) |= v18;
          v19 = v15;
          *a7 = 0;
          if ( v15 > 8 )
            v19 = 8LL;
          v16 += 8LL;
          v23 = v16;
          v15 -= v19;
        }
        result = (unsigned int)(result + 8);
        v24 = v15;
      }
      while ( v15 );
      v14 = a6;
    }
    goto LABEL_8;
  }
  return result;
}
