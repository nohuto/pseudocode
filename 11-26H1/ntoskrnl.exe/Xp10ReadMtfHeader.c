/*
 * XREFs of Xp10ReadMtfHeader
 * Callers:
 *     RtlDecompressBuffer2Xp10
 * Callees:
 *     Xp10ScatteredReadBytes
 */

__int64 __fastcall Xp10ReadMtfHeader(_WORD *a1, _OWORD *a2, __int64 a3)
{
  __int64 v3; // rbp
  unsigned __int64 v7; // rax
  unsigned int v8; // edi
  unsigned int v9; // eax
  int Bytes; // eax
  int v11; // ecx
  int v12; // r8d
  unsigned __int64 v13; // rdx
  unsigned int v14; // edi
  int v15; // edx
  unsigned int v16; // esi
  unsigned int v17; // eax
  int v18; // eax
  int v19; // ecx
  int v20; // r8d
  unsigned int v22; // [rsp+78h] [rbp+10h] BYREF

  v3 = 0LL;
  *a2 = 0LL;
  while ( (unsigned int)v3 < 4 )
  {
    v7 = *(_QWORD *)a3;
    v22 = 0;
    if ( !v7 )
    {
      return 3221226050LL;
    }
    v8 = 5;
    if ( v7 < 5 )
    {
      v8 = v7;
    }
    v9 = *(_DWORD *)(a3 + 16);
    if ( v9 < v8 )
    {
      Bytes = Xp10ScatteredReadBytes(a3 + 24, (char *)&v22, 4);
      v11 = *(_DWORD *)(a3 + 16);
      *(_QWORD *)(a3 + 8) |= (unsigned __int64)v22 << v11;
      v9 = v11 + 8 * Bytes;
      if ( v9 < v8 )
      {
        v8 = v9;
      }
    }
    v12 = *(_DWORD *)(a3 + 8);
    *(_QWORD *)a3 -= v8;
    *(_QWORD *)(a3 + 8) >>= v8;
    v13 = *(_QWORD *)a3;
    *(_DWORD *)(a3 + 16) = v9 - v8;
    if ( v8 < 5 )
    {
      return 3221226050LL;
    }
    v14 = v12 & ((1LL << v8) - 1);
    if ( v14 > (*a1 & 0x1Fu) )
    {
      return 3221226050LL;
    }
    if ( v14 )
    {
      v22 = 0;
      if ( v13 )
      {
        if ( v14 <= v13 )
        {
          v16 = v14;
        }
        else
        {
          v16 = *(_DWORD *)a3;
        }
        v17 = *(_DWORD *)(a3 + 16);
        if ( v17 < v16 )
        {
          v18 = Xp10ScatteredReadBytes(a3 + 24, (char *)&v22, 4);
          v19 = *(_DWORD *)(a3 + 16);
          *(_QWORD *)(a3 + 8) |= (unsigned __int64)v22 << v19;
          v17 = v19 + 8 * v18;
          if ( v17 < v16 )
          {
            v16 = v17;
          }
        }
        v20 = *(_DWORD *)(a3 + 8) & ((1LL << v16) - 1);
        *(_QWORD *)(a3 + 8) >>= v16;
        *(_QWORD *)a3 -= v16;
        *(_DWORD *)(a3 + 16) = v17 - v16;
      }
      else
      {
        v20 = 0;
        v16 = 0;
      }
      if ( v16 < v14 )
      {
        return 3221226050LL;
      }
      v15 = v20 + (1 << v14);
    }
    else
    {
      v15 = 1;
    }
    *((_DWORD *)a2 + v3) = v15;
    v3 = (unsigned int)(v3 + 1);
  }
  return 0LL;
}
