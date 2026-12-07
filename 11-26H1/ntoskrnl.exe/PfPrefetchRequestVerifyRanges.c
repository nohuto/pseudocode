/*
 * XREFs of PfPrefetchRequestVerifyRanges
 * Callers:
 *     PfPrefetchRequestVerify
 * Callees:
 *     <none>
 */

__int64 __fastcall PfPrefetchRequestVerifyRanges(__int64 a1, _DWORD *a2, unsigned int *a3, int a4)
{
  unsigned int v4; // r10d
  __int64 v6; // rax
  unsigned int v8; // r8d
  unsigned int v9; // r9d
  int v10; // ecx
  unsigned int v11; // edx
  __int64 v12; // r11
  unsigned __int64 v13; // r9
  unsigned int v14; // ebx
  unsigned int v15; // ecx
  int v16; // edi
  unsigned __int64 v17; // rdx
  __int64 v18; // rax

  v4 = *a3;
  v6 = a3[2];
  if ( *a3 )
  {
    if ( (_DWORD)v6 )
    {
      if ( v4 > a2[8] )
      {
        return 22000LL;
      }
      else
      {
        v8 = a2[6];
        if ( (unsigned int)v6 >= v8 )
        {
          v9 = a2[7];
          v10 = 16 * v4;
          if ( (unsigned int)v6 < v9 || !v10 )
          {
            v11 = v6 + v10;
            if ( (int)v6 + v10 >= v8 && v11 <= v9 && (v11 & 7) == 0 )
            {
              v12 = a1 + v6;
              v13 = 0LL;
              v14 = 0;
              v15 = 0;
              v16 = a4 - 1;
              while ( v15 < v4 )
              {
                v17 = *(_QWORD *)(v12 + 16LL * v15);
                if ( v17 < v13 )
                {
                  return 24000LL;
                }
                if ( (v16 & (unsigned int)v17) != 0 )
                {
                  return 24500LL;
                }
                v18 = *(unsigned int *)(v12 + 16LL * v15 + 8);
                v13 = v17 + v18;
                if ( v17 + v18 < v17 )
                {
                  return 24750LL;
                }
                if ( !(_DWORD)v18 )
                {
                  return 25000LL;
                }
                if ( v14 + ((unsigned int)v18 >> 12) + 2 < v14 )
                {
                  return 26000LL;
                }
                v14 += ((unsigned int)v18 >> 12) + 2;
                ++v15;
              }
              return 0LL;
            }
          }
        }
        return 23000LL;
      }
    }
    else
    {
      return 21000LL;
    }
  }
  else
  {
    if ( !(_DWORD)v6 )
    {
      return 0LL;
    }
    return 20000LL;
  }
}
