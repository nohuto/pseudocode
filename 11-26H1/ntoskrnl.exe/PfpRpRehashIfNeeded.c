/*
 * XREFs of PfpRpRehashIfNeeded
 * Callers:
 *     PfpRpFileKeyUpdate
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall PfpRpRehashIfNeeded(__int64 a1, void **a2, __int64 a3)
{
  unsigned int v4; // eax
  char *v5; // r10
  char i; // cl
  unsigned __int64 v7; // rcx
  unsigned int v8; // ecx
  __int64 v9; // rbx
  __int64 v10; // rdi
  __int64 v11; // r14
  _QWORD *v12; // r11
  int v13; // ecx
  void *v14; // rcx
  int v15; // eax
  __int64 v17; // [rsp+48h] [rbp+8h]

  v4 = 2 * (*(_DWORD *)(a1 + 4) >> 5);
  if ( *(_DWORD *)a1 >= v4 )
  {
    if ( !v4 )
    {
      v4 = 64;
    }
    if ( v4 <= (unsigned int)a3 )
    {
      v5 = (char *)*a2;
      if ( (((_DWORD)a3 - 1) & (unsigned int)a3) != 0 )
      {
        for ( i = -1; (_DWORD)a3; LODWORD(a3) = (unsigned int)a3 >> 1 )
        {
          ++i;
        }
        a3 = (unsigned int)(1 << i);
      }
      if ( (unsigned int)a3 > 0x4000000 )
      {
        a3 = 0x4000000LL;
      }
      v7 = (unsigned int)a3;
      if ( v5 > &v5[8 * a3] )
      {
        v7 = 0LL;
      }
      if ( v7 )
      {
        memset64(v5, a1 | 1, v7);
      }
      v8 = *(_DWORD *)(a1 + 4);
      if ( v8 >> 5 )
      {
        v9 = -1LL << (v8 & 0x1F);
        v10 = 0LL;
        do
        {
          v11 = *(_QWORD *)(a1 + 8);
          while ( 1 )
          {
            v12 = *(_QWORD **)(v11 + 8 * v10);
            if ( ((unsigned __int8)v12 & 1) != 0 )
            {
              break;
            }
            *(_QWORD *)(v11 + 8 * v10) = *v12;
            v17 = v9 & v12[1];
            v13 = 37
                * (37
                 * (37
                  * (37 * (37 * (37 * (37 * (unsigned __int8)v17 + BYTE1(v17)) + BYTE2(v17)) + BYTE3(v17)) + BYTE4(v17))
                  + BYTE5(v17))
                 + BYTE6(v17))
                + HIBYTE(v17)
                - 877075889;
            *v12 = *(_QWORD *)&v5[8 * (v13 & (unsigned int)(a3 - 1))];
            *(_QWORD *)&v5[8 * (v13 & (unsigned int)(a3 - 1))] = v12;
          }
          v10 = (unsigned int)(v10 + 1);
        }
        while ( (unsigned int)v10 < *(_DWORD *)(a1 + 4) >> 5 );
      }
      v14 = *(void **)(a1 + 8);
      *(_QWORD *)(a1 + 8) = v5;
      v15 = (32 * a3) | *(_DWORD *)(a1 + 4) & 0x1F;
      *a2 = v14;
      *(_DWORD *)(a1 + 4) = v15;
    }
  }
  return *(_DWORD *)(a1 + 4) >= 0x20u;
}
