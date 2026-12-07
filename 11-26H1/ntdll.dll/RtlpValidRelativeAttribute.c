/*
 * XREFs of RtlpValidRelativeAttribute
 * Callers:
 *     RtlpValidAttributeAce
 * Callees:
 *     RtlStringCbLengthW
 *     RtlStringLengthWorkerW
 */

char __fastcall RtlpValidRelativeAttribute(unsigned int *a1, unsigned int a2)
{
  unsigned __int64 v4; // rdx
  _WORD *v5; // rcx
  __int64 v6; // r11
  unsigned int n; // edx
  __int64 v8; // rcx
  unsigned int m; // ecx
  __int64 v10; // rdx
  unsigned int k; // edx
  __int64 v12; // rcx
  unsigned int v13; // r9d
  unsigned int j; // esi
  __int64 v15; // rcx
  unsigned int i; // ecx
  unsigned int v17; // edx
  __int64 v19; // [rsp+50h] [rbp+8h] BYREF

  if ( a1 )
  {
    if ( a2 >= 0x14 && !*((_WORD *)a1 + 3) && (a1[2] & 0xFFC0) == 0 )
    {
      if ( a1[3] )
      {
        if ( a2 >= *a1 )
        {
          v4 = a2 - *a1;
          if ( (unsigned int)v4 >= 4 )
          {
            v5 = (_WORD *)((char *)a1 + *a1);
            if ( v5 )
            {
              if ( (int)RtlStringLengthWorkerW(v5, v4 >> 1, &v19) >= 0
                && (unsigned __int64)(4 * v6) <= 0xFFFFFFFF
                && a2 - 16 >= 4 * (int)v6 )
              {
                switch ( *((_WORD *)a1 + 2) )
                {
                  case 1:
                  case 2:
                    for ( i = 0; i < (unsigned int)v6; ++i )
                    {
                      v17 = a1[i + 4];
                      if ( a2 < v17 || a2 - v17 < 8 )
                      {
                        return 0;
                      }
                    }
                    return 1;
                  case 3:
                    for ( j = 0; j < a1[3]; ++j )
                    {
                      v15 = a1[j + 4];
                      if ( a2 < (unsigned int)v15
                        || a2 - (unsigned int)v15 < 2
                        || (int)RtlStringCbLengthW((unsigned int *)((char *)a1 + v15), a2 - (unsigned int)v15, &v19) < 0 )
                      {
                        return 0;
                      }
                    }
                    return 1;
                  case 5:
                    for ( k = 0; k < (unsigned int)v6; ++k )
                    {
                      v12 = a1[k + 4];
                      if ( a2 < (unsigned int)v12 )
                      {
                        return 0;
                      }
                      if ( a2 - (unsigned int)v12 < 4 )
                      {
                        return 0;
                      }
                      v13 = *(unsigned int *)((char *)a1 + v12);
                      if ( !v13 || (int)v12 + 4 < (unsigned int)v12 || a2 - ((_DWORD)v12 + 4) < v13 )
                      {
                        return 0;
                      }
                    }
                    return 1;
                  case 6:
                    for ( m = 0; m < (unsigned int)v6; ++m )
                    {
                      v10 = a1[m + 4];
                      if ( a2 < (unsigned int)v10 || a2 - (unsigned int)v10 < 8 || *(_QWORD *)((char *)a1 + v10) > 1uLL )
                      {
                        return 0;
                      }
                    }
                    return 1;
                  case 0x10:
                    for ( n = 0; n < (unsigned int)v6; ++n )
                    {
                      v8 = a1[n + 4];
                      if ( a2 < (unsigned int)v8
                        || a2 - (unsigned int)v8 < 4
                        || (int)v8 + 4 < (unsigned int)v8
                        || a2 - ((_DWORD)v8 + 4) < *(unsigned int *)((char *)a1 + v8) )
                      {
                        return 0;
                      }
                    }
                    return 1;
                }
              }
            }
          }
        }
      }
    }
  }
  return 0;
}
