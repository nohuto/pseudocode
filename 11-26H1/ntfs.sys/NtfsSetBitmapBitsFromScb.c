/*
 * XREFs of NtfsSetBitmapBitsFromScb
 * Callers:
 *     NtfsSetBitmapBits
 * Callees:
 *     NtfsLookupRealAllocationInternal
 *     NtfsPreloadAllocationInternal
 *     NtfsUpdateScbFromAttribute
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
  bool v8; // zf
  __int64 v11; // rbp
  __int64 result; // rax
  __int64 v13; // r13
  __int64 v14; // rdi
  _BYTE *v15; // rbx
  __int64 v16; // r14
  __int64 v17; // r9
  __int64 v18; // r10
  int v19; // r11d
  char v20; // dl
  __int64 v21; // rcx
  char v22; // dl
  unsigned int v23; // r8d
  __int64 v24; // r10
  __int64 v25; // [rsp+40h] [rbp-38h] BYREF
  __int64 v26; // [rsp+88h] [rbp+10h] BYREF

  v8 = (*(_DWORD *)(a2 + 200) & 0x200) == 0;
  v25 = 0LL;
  v26 = 0LL;
  if ( v8 )
  {
    NtfsUpdateScbFromAttribute(a1, a2, a3);
  }
  v11 = (__int64)(*(_QWORD *)(a2 + 32) + *(unsigned int *)(*(_QWORD *)(a2 + 192) + 480LL)) >> *(_BYTE *)(*(_QWORD *)(a2 + 192) + 488LL);
  result = NtfsPreloadAllocationInternal(a1, a2, 0, 0LL, 0x7FFFFFFFFFFFFFFFLL, 0LL);
  v13 = (unsigned int)(8 * a5);
  v14 = 0LL;
  if ( v11 > 0 )
  {
    v15 = a7;
    v16 = a6;
    while ( 1 )
    {
      result = NtfsLookupRealAllocationInternal(a1, a2, 0, v14, &v25, &v26, 0LL, 0LL);
      v17 = v26;
      if ( v26 + v14 < v14 )
      {
        return result;
      }
      v14 += v26;
      if ( (_BYTE)result )
      {
        v18 = v25;
        result = v26 + v25;
        if ( v26 + v25 > v16 && result >= v25 && v25 < v16 + v13 )
        {
          break;
        }
      }
LABEL_8:
      if ( v14 >= v11 )
      {
        return result;
      }
    }
    if ( v25 < v16 )
    {
      v24 = v25 - v16;
      v25 = v16;
      v17 = v24 + v26;
      v18 = v16;
    }
    else
    {
      if ( v25 <= v16 || result <= v16 + v13 )
      {
        goto LABEL_17;
      }
      v17 = v16 + (unsigned int)v13 - v25;
    }
    v26 = v17;
LABEL_17:
    if ( v17 > (unsigned int)v13 )
    {
      v17 = (unsigned int)v13;
      v26 = (unsigned int)v13;
    }
    result = (unsigned int)(v18 - v16);
    if ( v17 )
    {
      do
      {
        v19 = result & 7;
        if ( (result & 7) != 0 )
        {
          if ( v17 >= 8 )
          {
            v22 = -1;
          }
          else
          {
            v22 = (1 << v17) - 1;
          }
          *v15 = 1;
          v23 = (unsigned __int8)(v22 << v19);
          *(_BYTE *)(((unsigned __int64)(unsigned int)result >> 3) + a4 + 16) |= v23;
          *v15 = 0;
          v18 += (unsigned int)(8 - v19);
          v25 = v18;
          v17 -= (v23 & 1)
               + ((v23 >> 1) & 1)
               + ((v23 >> 2) & 1)
               + ((v23 >> 3) & 1)
               + ((v23 >> 4) & 1)
               + ((v23 >> 5) & 1)
               + ((v23 >> 6) & 1)
               + (v23 >> 7);
          LODWORD(result) = result - v19;
        }
        else
        {
          if ( v17 < 8 )
          {
            v20 = (1 << v17) - 1;
          }
          else
          {
            v20 = -1;
          }
          *v15 = 1;
          *(_BYTE *)(((unsigned __int64)(unsigned int)result >> 3) + a4 + 16) |= v20;
          v21 = v17;
          *v15 = 0;
          if ( v17 > 8 )
          {
            v21 = 8LL;
          }
          v18 += 8LL;
          v25 = v18;
          v17 -= v21;
        }
        result = (unsigned int)(result + 8);
        v26 = v17;
      }
      while ( v17 );
      v16 = a6;
    }
    goto LABEL_8;
  }
  return result;
}
