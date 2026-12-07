/*
 * XREFs of RaspLoadBearings
 * Callers:
 *     RaspGetUnscaledGlyphData
 * Callees:
 *     FioFwReadBytesAtOffset
 *     FioFwReadUshortAtOffset
 */

__int64 __fastcall RaspLoadBearings(__int64 a1, unsigned int a2, __int64 a3, int *a4)
{
  unsigned int v4; // ebp
  __int64 v5; // rax
  int v7; // edx
  __int64 v11; // rcx
  __int64 result; // rax
  __int16 v13; // di
  unsigned __int16 v14; // bx
  int v15; // r14d
  int v16; // r8d
  __int64 v17; // rdx
  int v18; // r10d
  __int64 v19; // rcx
  __int64 v20; // r8
  __int64 v21; // rdx
  int v22; // [rsp+60h] [rbp+8h] BYREF
  __int16 v23; // [rsp+68h] [rbp+10h] BYREF

  v4 = *(unsigned __int16 *)(a1 + 88);
  v5 = *(_QWORD *)(a1 + 16);
  v7 = *(_DWORD *)(a1 + 68);
  v22 = 0;
  v23 = 0;
  v11 = *(_QWORD *)(v5 + 16);
  if ( a2 >= v4 )
  {
    v15 = v7 + 4 * v4;
    result = FioFwReadBytesAtOffset(v11, v15 - 4, 4u, &v22);
    if ( (int)result < 0 )
    {
      return result;
    }
    v14 = __ROR2__(v22, 8);
    result = FioFwReadUshortAtOffset(*(_QWORD *)(*(_QWORD *)(a1 + 16) + 16LL), v15 + 2 * (a2 - v4), &v23);
    if ( (int)result < 0 )
    {
      return result;
    }
    v13 = v23;
  }
  else
  {
    result = FioFwReadBytesAtOffset(v11, v7 + 4 * a2, 4u, &v22);
    if ( (int)result < 0 )
    {
      return result;
    }
    v13 = __ROR2__(HIWORD(v22), 8);
    v14 = __ROR2__(v22, 8);
    if ( !v14 )
    {
      result = FioFwReadBytesAtOffset(
                 *(_QWORD *)(*(_QWORD *)(a1 + 16) + 16LL),
                 *(_DWORD *)(a1 + 68) - 4 + 4 * v4,
                 4u,
                 &v22);
      if ( (int)result < 0 )
      {
        return result;
      }
      v14 = __ROR2__(v22, 8);
    }
  }
  if ( v13 < 0 )
  {
    v13 = 0;
  }
  v16 = *(_DWORD *)(a3 + 18);
  v17 = *(unsigned __int16 *)(a3 + 24);
  v18 = v13 + *(_DWORD *)(a3 + 10) - v16;
  if ( v14 >= v18 )
  {
    v18 = v14;
  }
  v19 = *(_QWORD *)(a3 + 50);
  *a4 = v18;
  *(_DWORD *)(v19 + 4 * v17) = v16 - v13;
  *(_DWORD *)(v19 + 4 * v17 + 4) = v18 + *(_DWORD *)(a3 + 18) - v13;
  v20 = *(unsigned __int16 *)(a3 + 24);
  v21 = *(_QWORD *)(a3 + 58);
  *(_DWORD *)(v21 + 4 * v20) = *(__int16 *)(a1 + 82) + *(__int16 *)(a1 + 84);
  result = 0LL;
  *(_DWORD *)(v21 + 4 * v20 + 4) = *(__int16 *)(a1 + 82) + *(__int16 *)(a1 + 84);
  *(_WORD *)(a3 + 24) += 2;
  return result;
}
