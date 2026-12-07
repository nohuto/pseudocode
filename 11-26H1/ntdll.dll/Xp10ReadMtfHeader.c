/*
 * XREFs of Xp10ReadMtfHeader
 * Callers:
 *     RtlDecompressBuffer2Xp10
 * Callees:
 *     Xp10ScatteredReadBytes
 */

__int64 __fastcall Xp10ReadMtfHeader(_WORD *a1, _OWORD *a2, __int64 a3)
{
  __int64 i; // rbp
  bool v7; // zf
  unsigned int v8; // edi
  unsigned int v9; // eax
  int Bytes; // eax
  int v11; // ecx
  int v12; // edx
  unsigned int v13; // edi
  unsigned int v14; // esi
  unsigned int v15; // eax
  int v16; // eax
  int v17; // ecx
  int v18; // r8d
  int v19; // edx
  unsigned int v21; // [rsp+58h] [rbp+10h] BYREF

  *a2 = 0LL;
  for ( i = 0LL; (unsigned int)i < 4; i = (unsigned int)(i + 1) )
  {
    v7 = *(_QWORD *)a3 == 0LL;
    v21 = 0;
    if ( v7 )
    {
      return 3221226050LL;
    }
    v8 = 5;
    if ( *(_QWORD *)a3 < 5uLL )
    {
      v8 = *(_DWORD *)a3;
    }
    v9 = *(_DWORD *)(a3 + 16);
    if ( v9 < v8 )
    {
      Bytes = Xp10ScatteredReadBytes(a3 + 24, (char *)&v21, 4);
      v11 = *(_DWORD *)(a3 + 16);
      *(_QWORD *)(a3 + 8) |= (unsigned __int64)v21 << v11;
      v9 = v11 + 8 * Bytes;
      if ( v9 < v8 )
      {
        v8 = v9;
      }
    }
    v12 = *(_DWORD *)(a3 + 8);
    *(_QWORD *)(a3 + 8) >>= v8;
    *(_QWORD *)a3 -= v8;
    *(_DWORD *)(a3 + 16) = v9 - v8;
    if ( v8 < 5 )
    {
      return 3221226050LL;
    }
    v13 = v12 & ((1LL << v8) - 1);
    if ( v13 > (*a1 & 0x1Fu) )
    {
      return 3221226050LL;
    }
    if ( v13 )
    {
      v7 = *(_QWORD *)a3 == 0LL;
      v21 = 0;
      if ( v7 )
      {
        v18 = 0;
        v14 = 0;
      }
      else
      {
        if ( (unsigned __int64)v13 <= *(_QWORD *)a3 )
        {
          v14 = v13;
        }
        else
        {
          v14 = *(_DWORD *)a3;
        }
        v15 = *(_DWORD *)(a3 + 16);
        if ( v15 < v14 )
        {
          v16 = Xp10ScatteredReadBytes(a3 + 24, (char *)&v21, 4);
          v17 = *(_DWORD *)(a3 + 16);
          *(_QWORD *)(a3 + 8) |= (unsigned __int64)v21 << v17;
          v15 = v17 + 8 * v16;
          if ( v15 < v14 )
          {
            v14 = v15;
          }
        }
        v18 = *(_DWORD *)(a3 + 8) & ((1LL << v14) - 1);
        *(_QWORD *)(a3 + 8) >>= v14;
        *(_QWORD *)a3 -= v14;
        *(_DWORD *)(a3 + 16) = v15 - v14;
      }
      if ( v14 < v13 )
      {
        return 3221226050LL;
      }
      v19 = v18 + (1 << v13);
    }
    else
    {
      v19 = 1;
    }
    *((_DWORD *)a2 + i) = v19;
  }
  return 0LL;
}
