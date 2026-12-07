/*
 * XREFs of NtfsQueryFileRegionsGetAlignmentArray
 * Callers:
 *     NtfsQueryFileRegionsAlignment
 * Callees:
 *     <none>
 */

signed __int64 __fastcall NtfsQueryFileRegionsGetAlignmentArray(
        __int64 a1,
        __int64 a2,
        signed __int64 a3,
        __int64 a4,
        char a5,
        __int64 a6,
        __int16 *a7)
{
  __int64 v9; // r10
  __int16 v10; // r9
  signed __int64 v11; // rbx
  signed __int64 v12; // rdi
  signed __int64 v13; // r11
  signed __int64 v14; // r8
  signed __int64 v15; // r13
  signed __int64 result; // rax
  __int64 v17; // rcx
  signed __int64 v18; // rdx
  __int16 v19; // dx
  __int64 v20; // rax
  signed __int64 v21; // r10
  signed __int64 v22; // rdx
  __int64 v23; // rax

  v9 = (a4 << *(_BYTE *)(a1 + 488)) + *(_QWORD *)(a1 + 552);
  v10 = 0;
  *a7 = 0;
  v11 = 0LL;
  v12 = 0LL;
  v13 = 0LL;
  v14 = 0LL;
  v15 = v9 + a3;
  if ( (a5 & 8) != 0 )
  {
    v12 = (v9 + 0x1FFFFF) & 0xFFFFFFFFFFE00000uLL;
    v11 = v15 & 0xFFFFFFFFFFE00000uLL;
  }
  result = a5 & 0x10;
  if ( (a5 & 0x10) != 0 )
  {
    v14 = (v9 + 0x3FFFFFFF) & 0xFFFFFFFFC0000000uLL;
    v13 = v15 & 0xFFFFFFFFC0000000uLL;
  }
  if ( (a5 & 8) != 0 )
  {
    v17 = a6;
    v18 = v12 - v9;
    if ( v12 > v9 )
    {
      *(_QWORD *)a6 = a2;
      result = a3;
      *(_DWORD *)(a6 + 16) = 4;
      if ( v18 < a3 )
      {
        result = v12 - v9;
      }
      *a7 = 1;
      *(_QWORD *)(a6 + 8) = result;
      v10 = 1;
      v17 = a6 + 24;
    }
    if ( v12 >= v11 )
    {
      v19 = v10;
      if ( v12 > v11 )
      {
        return result;
      }
      goto LABEL_19;
    }
    if ( v14 >= v13 )
    {
      *(_QWORD *)v17 = v18 + a2;
      v19 = v10 + 1;
      result = v11 - v12;
    }
    else
    {
      if ( v12 < v14 )
      {
        *(_DWORD *)(v17 + 16) = 8;
        *(_QWORD *)v17 = v18 + a2;
        *(_QWORD *)(v17 + 8) = v14 - v12;
        v17 += 24LL;
        ++v10;
      }
      *(_DWORD *)(v17 + 16) = 16;
      v19 = v10 + 1;
      *a7 = v10 + 1;
      *(_QWORD *)v17 = a2 + v14 - v9;
      result = v13 - v14;
      *(_QWORD *)(v17 + 8) = v13 - v14;
      v17 += 24LL;
      if ( v13 >= v11 )
      {
        goto LABEL_19;
      }
      v19 = v10 + 2;
      *(_QWORD *)v17 = a2 + v13 - v9;
      result = v11 - v13;
    }
    *(_QWORD *)(v17 + 8) = result;
    *(_DWORD *)(v17 + 16) = 8;
    v17 += 24LL;
    *a7 = v19;
LABEL_19:
    if ( v11 >= v15 )
    {
      return result;
    }
    v20 = v11 - v9;
    v21 = a3 + v9 - v11;
    result = a2 + v20;
    *a7 = v19 + 1;
    goto LABEL_31;
  }
  if ( (a5 & 0x10) == 0 )
  {
    return result;
  }
  v17 = a6;
  v22 = v14 - v9;
  if ( v14 > v9 )
  {
    *(_QWORD *)a6 = a2;
    result = a3;
    *(_DWORD *)(a6 + 16) = 4;
    if ( v22 < a3 )
    {
      result = v14 - v9;
    }
    *a7 = 1;
    *(_QWORD *)(a6 + 8) = result;
    v10 = 1;
    v17 = a6 + 24;
  }
  if ( v14 >= v13 )
  {
    if ( v14 > v13 )
    {
      return result;
    }
  }
  else
  {
    *(_DWORD *)(v17 + 16) = 16;
    *(_QWORD *)v17 = v22 + a2;
    result = v13 - v14;
    *(_QWORD *)(v17 + 8) = v13 - v14;
    v17 += 24LL;
    *a7 = ++v10;
  }
  if ( v13 < v15 )
  {
    v23 = v13 - v9;
    v21 = a3 + v9 - v13;
    result = a2 + v23;
    *a7 = v10 + 1;
LABEL_31:
    *(_DWORD *)(v17 + 16) = 4;
    *(_QWORD *)(v17 + 8) = v21;
    *(_QWORD *)v17 = result;
  }
  return result;
}
