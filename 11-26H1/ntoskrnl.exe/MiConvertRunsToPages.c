/*
 * XREFs of MiConvertRunsToPages
 * Callers:
 *     MiAllocateFileExtents
 * Callees:
 *     ExAllocatePoolMm
 *     MmGetCurrentProcessorColor
 */

_QWORD *__fastcall MiConvertRunsToPages(__int64 a1, __int64 a2, _QWORD *a3, unsigned int *a4)
{
  unsigned int v4; // ebp
  __int64 v6; // rcx
  __int64 v7; // rdi
  unsigned int v8; // r10d
  unsigned __int64 v11; // r11
  unsigned __int64 v12; // rsi
  unsigned int v13; // r8d
  unsigned __int64 v14; // r9
  unsigned int v15; // edx
  unsigned int v16; // eax
  int CurrentProcessorColor; // eax
  _QWORD *result; // rax
  _QWORD *v19; // r9
  __int64 v20; // r10
  unsigned int i; // ecx
  __int64 v22; // r8
  unsigned __int64 j; // rdx
  unsigned __int64 v24; // rax

  v4 = *(_DWORD *)(a1 + 4);
  v6 = 0LL;
  v7 = 0LL;
  v8 = 0;
  if ( v4 )
  {
    do
    {
      v11 = *(_QWORD *)(a1 + 16LL * (unsigned int)v6 + 16);
      v7 += v11;
      if ( v8 <= 1 )
      {
        v12 = *(_QWORD *)(a1 + 16LL * (unsigned int)v6 + 8);
        if ( v12 == 0x8000000000000000uLL )
        {
          v8 = -1;
        }
        else
        {
          v13 = 0;
          do
          {
            v14 = MiPageSizes[v13];
            if ( !(v12 % v14) && !(v11 % v14) )
            {
              break;
            }
            v15 = v13 + 1;
            v16 = v13 + 1;
            if ( v8 > v13 )
            {
              v16 = v8;
            }
            v8 = v16;
            if ( v14 == 512 )
            {
              break;
            }
            ++v13;
          }
          while ( v15 < 3 );
        }
      }
      v6 = (unsigned int)(v6 + 1);
    }
    while ( (unsigned int)v6 < v4 );
    if ( v8 > 1 )
    {
      v8 = 3;
    }
  }
  *a4 = v8;
  *a3 = v7;
  CurrentProcessorColor = MmGetCurrentProcessorColor(v6);
  result = ExAllocatePoolMm(64LL, 8 * v7, 826698061LL, CurrentProcessorColor | 0x80000000);
  v19 = result;
  if ( result )
  {
    v20 = 0LL;
    for ( i = 0; i < *(_DWORD *)(a1 + 4); ++i )
    {
      v22 = *(_QWORD *)(a1 + 16LL * i + 16);
      for ( j = *(_QWORD *)(a1 + 16LL * i + 8); v22; --v22 )
      {
        v19[v20] = j;
        v24 = j + 1;
        ++v20;
        if ( j == 0x8000000000000000uLL )
        {
          v24 = 0x8000000000000000uLL;
        }
        j = v24;
      }
    }
    return v19;
  }
  return result;
}
