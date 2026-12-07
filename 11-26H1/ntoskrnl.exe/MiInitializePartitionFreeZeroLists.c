/*
 * XREFs of MiInitializePartitionFreeZeroLists
 * Callers:
 *     MiInitializePartition
 * Callees:
 *     InitializeSListHead
 *     MiColorSetHighLow
 *     MiInitializeFreeZeroPfnListHead
 *     MiMakeColor
 */

__int64 __fastcall MiInitializePartitionFreeZeroLists(_QWORD *a1)
{
  unsigned int v1; // ebx
  __int64 v2; // rsi
  __int64 v3; // r13
  _SLIST_HEADER *v4; // r12
  __int64 result; // rax
  int v6; // r14d
  __int64 v7; // rcx
  __int64 j; // rax
  __int64 k; // rdi
  int v10; // ebp
  __int64 v11; // r10
  int v12; // edx
  _DWORD *v13; // rsi
  int v14; // ebp
  __int64 v15; // r11
  unsigned __int8 v16; // r15
  __int64 v17; // r13
  __int64 v18; // r8
  __int64 v19; // rdi
  _DWORD *v20; // rcx
  unsigned int v21; // eax
  int v22; // r14d
  int v23; // r11d
  __int64 v24; // rcx
  unsigned __int64 v25; // rax
  __int64 v26; // [rsp+30h] [rbp-68h]
  __int64 i; // [rsp+38h] [rbp-60h]
  __int64 v28; // [rsp+48h] [rbp-50h]
  int Color; // [rsp+A0h] [rbp+8h] BYREF
  unsigned int v30; // [rsp+A8h] [rbp+10h]
  unsigned int v31; // [rsp+B0h] [rbp+18h]
  int v32; // [rsp+B8h] [rbp+20h]

  v1 = 0;
  v2 = a1[2];
  v3 = a1[939];
  v4 = (_SLIST_HEADER *)a1[2094];
  v26 = a1[2093];
  result = (unsigned __int16)KeNumberNodes;
  for ( i = v2; v1 < (unsigned __int16)KeNumberNodes; i += 56320LL )
  {
    v6 = dword_140E2DB4C;
    v7 = 8LL * (unsigned int)dword_140E2DB4C;
    for ( j = 0LL; j != 3; ++j )
    {
      *(_QWORD *)(v2 + 8 * j + 4096) = v3;
      v3 += v7;
    }
    v28 = v3;
    for ( k = 0LL; k != 2; ++k )
    {
      *(_QWORD *)(v2 + 8 * k + 13856) = v4;
      if ( v6 )
      {
        v10 = v6;
        do
        {
          InitializeSListHead(v4++);
          --v10;
        }
        while ( v10 );
      }
    }
    v11 = 0LL;
    do
    {
      v12 = dword_140E2DB40[v11];
      v31 = v12;
      v13 = (_DWORD *)(v2 + ((unsigned __int64)(unsigned int)v11 << 10));
      v14 = 0;
      v32 = v11 != 3;
      do
      {
        v15 = 0LL;
        do
        {
          v16 = 0;
          if ( byte_140E2DAD8 )
          {
            v17 = v15 + 2LL * v14;
            do
            {
              v18 = v26;
              v19 = 0LL;
              v20 = &v13[12 * v17 + 6 * v16];
              do
              {
                LOBYTE(v21) = 0;
                *(_QWORD *)&v20[2 * v19 + 200] = v18;
                v30 = 0;
                if ( v12 )
                {
                  v22 = (v15 & 1) << 20;
                  do
                  {
                    Color = MiMakeColor(v1, v16, v21, v11, v19);
                    MiColorSetHighLow(&Color, v14);
                    MiInitializeFreeZeroPfnListHead(v26, v23, Color & 0xFFEFFFFF | v22);
                    v12 = v31;
                    v21 = v30 + 1;
                    v26 = v24 + 88;
                    v30 = v21;
                  }
                  while ( v21 < v31 );
                  v20 = &v13[12 * v17 + 6 * v16];
                  v18 = v26;
                }
                v19 = (unsigned int)(v19 + 1);
              }
              while ( (int)v19 < 3 );
              ++v16;
            }
            while ( v16 < (unsigned __int8)byte_140E2DAD8 );
          }
          v15 = (unsigned int)(v15 + 1);
        }
        while ( (int)v15 <= 1 );
        ++v14;
      }
      while ( v14 <= v32 );
      v25 = __rdtsc();
      v11 = (unsigned int)(v11 + 1);
      *v13 = (((unsigned __int64)HIDWORD(v25) << 32) | (unsigned int)v25) >> 4;
      v2 = i;
    }
    while ( (unsigned int)v11 <= 3 );
    result = (unsigned __int16)KeNumberNodes;
    v2 = i + 56320;
    v3 = v28;
    ++v1;
  }
  return result;
}
