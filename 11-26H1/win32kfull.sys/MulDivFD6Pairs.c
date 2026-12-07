/*
 * XREFs of MulDivFD6Pairs
 * Callers:
 *     ComputeBGRMappingTable
 *     ComputeColorSpaceXForm
 *     HT_CreateDeviceHalftoneInfo
 * Callees:
 *     U64DivU32RoundUp
 */

__int64 __fastcall MulDivFD6Pairs(int *a1)
{
  int v1; // r12d
  int *v2; // r14
  BOOL v3; // edi
  signed int v4; // ebx
  unsigned int v5; // esi
  __int64 v6; // r9
  int v7; // ebp
  int v8; // r13d
  int v9; // r11d
  int v10; // r15d
  int v11; // eax
  int v12; // r11d
  unsigned int v13; // r8d
  unsigned int v14; // r9d
  int v15; // ebp
  unsigned int v16; // r10d
  unsigned int v17; // eax
  int v18; // r11d
  unsigned int v19; // ecx
  int v20; // r9d
  unsigned int v21; // edx
  __int64 result; // rax
  int v23; // ecx

  v1 = *(unsigned __int16 *)a1;
  v2 = a1;
  if ( !*(_WORD *)a1 )
  {
    return 0LL;
  }
  v3 = 1;
  v4 = 0;
  if ( (*((_BYTE *)a1 + 2) & 1) != 0 )
  {
    v4 = a1[1];
    if ( v4 == 1000000 )
    {
      v4 = 0;
    }
  }
  v5 = 0;
  v6 = 0LL;
  do
  {
    v2 += 2;
    --v1;
    v7 = *v2;
    v8 = v6;
    v9 = v2[1];
    if ( *v2 <= 0 )
    {
      v7 = -v7;
      v10 = 1;
      if ( !v7 )
      {
        continue;
      }
    }
    else
    {
      v10 = 0;
    }
    if ( v9 <= 0 )
    {
      v9 = -v9;
      if ( !v9 )
      {
        continue;
      }
      v10 ^= 1u;
    }
    v11 = (unsigned __int16)v9;
    v12 = v9 >> 16;
    v13 = (unsigned __int16)v7 * v12;
    v14 = (unsigned __int16)v7 * v11;
    v15 = v7 >> 16;
    v16 = (unsigned int)(v11 * v15) >> 16;
    v17 = HIWORD(v14) + (unsigned __int16)(v11 * v15) + (unsigned __int16)v13;
    v18 = HIWORD(v17) + v16 + HIWORD(v13) + v15 * v12;
    v19 = (v17 << 16) | (unsigned __int16)v14;
    if ( v10 )
    {
      v19 = -v19;
      v18 = ~v18;
      if ( !v19 )
      {
        ++v18;
      }
    }
    v5 += v19;
    v20 = v8 + 1;
    if ( v5 >= v19 )
    {
      v20 = v8;
    }
    v6 = (unsigned int)(v18 + v20);
  }
  while ( v1 );
  if ( (int)v6 < 0 )
  {
    v5 = -v5;
    v6 = (unsigned int)~(_DWORD)v6;
    if ( !v5 )
    {
      v6 = (unsigned int)(v6 + 1);
    }
  }
  else
  {
    v3 = 0;
  }
  if ( v4 )
  {
    if ( v4 < 0 )
    {
      v4 = -v4;
      v3 = !v3;
    }
    v21 = U64DivU32RoundUp(v6, v5, v4, v6);
  }
  else
  {
    v23 = v6 + 1;
    if ( v5 < 0xFFF85EE0 )
    {
      v23 = v6;
    }
    v21 = (((((v5 + 500000) >> 20) | (v23 << 12)) / 0xF424) << 16) | (((unsigned __int16)((v5 + 500000) >> 4) | (((((v5 + 500000) >> 20) | (v23 << 12)) + 3036 * ((((v5 + 500000) >> 20) | (v23 << 12)) / 0xF424)) << 16))
                                                                    / 0xF424);
  }
  result = -v21;
  if ( !v3 )
  {
    return v21;
  }
  return result;
}
