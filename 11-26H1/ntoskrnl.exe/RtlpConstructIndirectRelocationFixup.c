/*
 * XREFs of RtlpConstructIndirectRelocationFixup
 * Callers:
 *     RtlApplyIndirectRelocationToImage
 *     RtlApplyIndirectRelocationToPage
 * Callees:
 *     RtlSizeOfRetpolineIndirectFixup
 */

__int16 __fastcall RtlpConstructIndirectRelocationFixup(
        int a1,
        unsigned int *a2,
        __int64 a3,
        __int16 *a4,
        int a5,
        __int64 a6)
{
  unsigned __int64 v10; // rax
  __int16 v11; // r8
  int v12; // edx
  int v13; // edx
  __int16 result; // ax
  _WORD *v15; // r10
  unsigned int v16; // r9d
  __int64 v17; // r8
  __int16 v18; // cx
  __int16 v19; // dx
  int v20; // r8d
  __int64 v21; // rdx

  *(_QWORD *)a6 = 0LL;
  *(_DWORD *)(a6 + 8) = 0;
  *(_WORD *)(a6 + 12) = 0;
  v10 = 0xCCCCCCCCCCCCCCCCuLL;
  if ( (*a4 & 0x1000) != 0 )
  {
    v10 = 0x9090909090909090uLL;
  }
  *(_QWORD *)(a6 + 2) = v10;
  *(_DWORD *)(a6 + 10) = v10;
  v11 = *a4;
  if ( a5 )
  {
    if ( (v11 & 0x4000) != 0 )
    {
      v12 = *(_DWORD *)(a3 + 64);
    }
    else
    {
      v12 = *(_DWORD *)(a3 + 68);
    }
    v13 = a2[12] + v12 - (a1 + 5);
    *(_BYTE *)(a6 + 2) = -((v11 & 0x1000) != 0) - 23;
    *(_DWORD *)(a6 + 3) = v13;
  }
  else
  {
    v16 = 0;
    if ( (v11 & 0x2000) != 0 )
    {
      *(_BYTE *)(a6 + 2) = 72;
      v16 = 1;
    }
    v17 = v16 + 1;
    v18 = *a4 & 0x4000;
    *(_BYTE *)(v16 + a6 + 2) = -1;
    v19 = *a4 & 0x1000;
    if ( v18 )
    {
      *(_BYTE *)(v17 + a6 + 2) = v19 != 0 ? 21 : 37;
      v20 = *a2 - (a1 + (v16 | 6));
      v21 = (__int64)(*a2 - (unsigned __int64)(a1 + (v16 | 6))) >> 8;
      *(_BYTE *)(v16 + 2 + a6 + 2) = v20;
      *(_BYTE *)(v16 + 3 + a6 + 2) = v21;
      *(_BYTE *)(v16 + 4 + a6 + 2) = BYTE2(v20);
      *(_BYTE *)(v16 + 5 + a6 + 2) = HIBYTE(v20);
    }
    else
    {
      *(_BYTE *)(v17 + a6 + 2) = v19 != 0 ? -48 : -32;
      if ( (*a4 & 0x1000) != 0 )
      {
        *(_BYTE *)(v16 + 2 + a6 + 2) = 15;
        *(_BYTE *)(v16 + 3 + a6 + 2) = 31;
        *(_BYTE *)(v16 + 4 + a6 + 2) = 0;
      }
    }
  }
  result = (1 << RtlSizeOfRetpolineIndirectFixup(a4)) - 1;
  *v15 = result;
  return result;
}
