/*
 * XREFs of RtlUpdateXSaveSizeAndVolatileFeatures
 * Callers:
 *     KiInitializeXSaveConfiguration
 * Callees:
 *     <none>
 */

__int64 __fastcall RtlUpdateXSaveSizeAndVolatileFeatures(__int64 a1)
{
  unsigned __int64 v1; // r8
  unsigned __int64 v3; // r9
  unsigned int v4; // r10d
  unsigned __int64 v5; // r11
  unsigned __int64 v6; // r8
  _DWORD *v7; // r8
  unsigned int v8; // r11d
  unsigned __int64 v9; // rbx
  unsigned __int64 v10; // r10
  unsigned __int64 v11; // rsi
  unsigned int v12; // r9d
  unsigned __int64 v13; // r11
  unsigned int v14; // r10d
  int v15; // eax
  unsigned __int64 v16; // rcx
  __int64 result; // rax

  v1 = *(_QWORD *)a1;
  *(_DWORD *)(a1 + 16) = 576;
  *(_DWORD *)(a1 + 552) = 576;
  *(_DWORD *)(a1 + 832) = 576;
  if ( (*(_DWORD *)(a1 + 20) & 2) != 0 )
  {
    v3 = v1 >> 2;
    v4 = 2;
    v5 = *(_QWORD *)(a1 + 544) >> 2;
    if ( v1 >= 4 )
    {
      do
      {
        if ( v4 >= 0x40 )
        {
          break;
        }
        v6 = v3;
        if ( (v3 & 1) != 0 )
        {
          if ( (v5 & 1) != 0 )
          {
            *(_DWORD *)(a1 + 16) = (*(_DWORD *)(a1 + 16) + 63) & 0xFFFFFFC0;
          }
          *(_DWORD *)(a1 + 8LL * v4 + 24) = *(_DWORD *)(a1 + 16);
          *(_DWORD *)(a1 + 16) += *(_DWORD *)(a1 + 8LL * v4 + 28);
        }
        v3 >>= 1;
        ++v4;
        v5 >>= 1;
      }
      while ( v6 >= 2 );
    }
    v7 = (_DWORD *)(a1 + 536);
    v8 = 2;
    v9 = *(_QWORD *)(a1 + 544) >> 2;
    v10 = (*(_QWORD *)a1 | *(_QWORD *)(a1 + 536)) >> 2;
    if ( (*(_QWORD *)a1 | *(_QWORD *)(a1 + 536)) >= 4LL )
    {
      do
      {
        if ( v8 >= 0x40 )
        {
          break;
        }
        v11 = v10;
        if ( (v10 & 1) != 0 )
        {
          if ( (v9 & 1) != 0 )
          {
            *(_DWORD *)(a1 + 552) = (*(_DWORD *)(a1 + 552) + 63) & 0xFFFFFFC0;
          }
          *(_DWORD *)(a1 + 552) += *(_DWORD *)(a1 + 4LL * v8 + 556);
          if ( v8 != 18 )
          {
            if ( (v9 & 1) != 0 )
            {
              *(_DWORD *)(a1 + 832) = (*(_DWORD *)(a1 + 832) + 63) & 0xFFFFFFC0;
            }
            *(_DWORD *)(a1 + 832) += *(_DWORD *)(a1 + 4LL * v8 + 556);
          }
        }
        v10 >>= 1;
        ++v8;
        v9 >>= 1;
      }
      while ( v11 >= 2 );
    }
  }
  else
  {
    v12 = 0;
    if ( v1 )
    {
      do
      {
        if ( v12 >= 0x40 )
        {
          break;
        }
        v13 = v1;
        if ( (v1 & 1) != 0 )
        {
          v14 = *(_DWORD *)(a1 + 8LL * v12 + 28) + *(_DWORD *)(a1 + 8LL * v12 + 24);
          if ( *(_DWORD *)(a1 + 16) < v14 )
          {
            *(_DWORD *)(a1 + 16) = v14;
          }
        }
        v1 >>= 1;
        ++v12;
      }
      while ( v13 >= 2 );
    }
    v15 = *(_DWORD *)(a1 + 16);
    v7 = (_DWORD *)(a1 + 536);
    *(_DWORD *)(a1 + 552) = v15;
    *(_DWORD *)(a1 + 832) = v15;
  }
  v16 = *(_QWORD *)a1;
  *(_QWORD *)(a1 + 8) = *(_QWORD *)a1 & 0xBFFFFFFFFFFFFFEFuLL;
  result = *v7 & 0x800;
  *(_QWORD *)(a1 + 824) &= v16;
  *(_QWORD *)(a1 + 816) = result;
  return result;
}
