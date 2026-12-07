/*
 * XREFs of PiSwValidateCreateData
 * Callers:
 *     PiSwIrpStartCreateWorker
 * Callees:
 *     PiSwValidatePropertyArray
 *     PnpValidateMultiSz
 *     SeValidSecurityDescriptor
 */

__int64 __fastcall PiSwValidateCreateData(__int64 a1)
{
  unsigned int v2; // esi
  _WORD *v3; // rcx
  unsigned __int64 v4; // rdi
  unsigned __int64 v5; // rax
  __int16 *v6; // rdx
  __int16 *i; // r8
  __int16 v8; // cx
  _WORD *v9; // r9
  __int16 *j; // r8
  __int16 v11; // cx
  __int64 v12; // rcx
  __int64 v13; // rax
  unsigned int v14; // eax
  __int64 v15; // rcx
  __int16 *k; // rdx
  __int16 *m; // r8
  __int16 v18; // cx
  __int64 v19; // rax
  __int64 v20; // rcx
  __int64 v21; // rax
  void *v22; // rdx
  ULONG v23; // ecx
  __int64 v24; // rcx
  unsigned int v25; // edx
  unsigned __int64 v27; // rax
  unsigned int v28; // eax
  __int64 v29; // rcx
  __int16 *n; // rdx
  __int16 *ii; // r8
  __int16 v32; // cx
  __int64 v33; // rax

  v2 = -1073741811;
  if ( a1 )
  {
    v3 = *(_WORD **)(a1 + 8);
    if ( v3 )
    {
      if ( *v3 )
      {
        v4 = -1LL;
        v5 = -1LL;
        do
        {
          ++v5;
        }
        while ( v3[v5] );
        if ( v5 <= 0xC7 )
        {
          v6 = *(__int16 **)a1;
          if ( *(_QWORD *)a1 )
          {
            if ( *v6 )
            {
              for ( i = *(__int16 **)a1; ; ++i )
              {
                v8 = *i;
                if ( !*i )
                {
                  break;
                }
                if ( (unsigned __int16)(v8 - 33) > 0x5Eu || v8 == 44 || v8 == 92 )
                {
                  return v2;
                }
              }
              v9 = *(_WORD **)(a1 + 16);
              if ( v9 && *v9 )
              {
                for ( j = *(__int16 **)(a1 + 16); ; ++j )
                {
                  v11 = *j;
                  if ( !*j )
                  {
                    break;
                  }
                  if ( (unsigned __int16)(v11 - 33) > 0x5Eu || v11 == 44 || v11 == 92 )
                  {
                    return v2;
                  }
                }
                v12 = -1LL;
                do
                {
                  ++v12;
                }
                while ( v6[v12] );
                v13 = -1LL;
                do
                {
                  ++v13;
                }
                while ( v9[v13] );
                if ( (unsigned __int64)(v12 + v13 + 5) <= 0xC7 && (*(_DWORD *)(a1 + 64) & 0xFFFFFFF0) == 0 )
                {
                  v14 = *(_DWORD *)(a1 + 24);
                  if ( v14 <= 0x3FF && (v14 || !*(_QWORD *)(a1 + 32)) )
                  {
                    v15 = *(_QWORD *)(a1 + 32);
                    if ( v15 )
                    {
                      if ( (int)PnpValidateMultiSz(v15, *(unsigned int *)(a1 + 24)) < 0 )
                      {
                        return v2;
                      }
                      for ( k = *(__int16 **)(a1 + 32); *k; k += v19 + 1 )
                      {
                        for ( m = k; ; ++m )
                        {
                          v18 = *m;
                          if ( !*m )
                          {
                            break;
                          }
                          if ( (unsigned __int16)(v18 - 33) > 0x5Eu || v18 == 44 )
                          {
                            return v2;
                          }
                        }
                        v19 = -1LL;
                        do
                        {
                          ++v19;
                        }
                        while ( k[v19] );
                      }
                    }
                    else if ( v14 )
                    {
                      return v2;
                    }
                    v28 = *(_DWORD *)(a1 + 40);
                    if ( v28 <= 0x3FF && (v28 || !*(_QWORD *)(a1 + 48)) )
                    {
                      v29 = *(_QWORD *)(a1 + 48);
                      if ( v29 )
                      {
                        if ( (int)PnpValidateMultiSz(v29, *(unsigned int *)(a1 + 40)) < 0 )
                        {
                          return v2;
                        }
                        for ( n = *(__int16 **)(a1 + 48); *n; n += v33 + 1 )
                        {
                          for ( ii = n; ; ++ii )
                          {
                            v32 = *ii;
                            if ( !*ii )
                            {
                              break;
                            }
                            if ( (unsigned __int16)(v32 - 33) > 0x5Eu || v32 == 44 )
                            {
                              return v2;
                            }
                          }
                          v33 = -1LL;
                          do
                          {
                            ++v33;
                          }
                          while ( n[v33] );
                        }
                      }
                      else if ( v28 )
                      {
                        return v2;
                      }
                      v20 = *(_QWORD *)(a1 + 72);
                      if ( !v20 )
                      {
                        goto LABEL_46;
                      }
                      v27 = -1LL;
                      do
                      {
                        ++v27;
                      }
                      while ( *(_WORD *)(v20 + 2 * v27) );
                      if ( v27 <= 0x7FFE )
                      {
LABEL_46:
                        v21 = *(_QWORD *)(a1 + 80);
                        if ( !v21 )
                        {
                          goto LABEL_47;
                        }
                        do
                        {
                          ++v4;
                        }
                        while ( *(_WORD *)(v21 + 2 * v4) );
                        if ( v4 <= 0x7FFE )
                        {
LABEL_47:
                          v22 = *(void **)(a1 + 96);
                          if ( v22 || !*(_DWORD *)(a1 + 88) )
                          {
                            v23 = *(_DWORD *)(a1 + 88);
                            if ( (v23 || !v22)
                              && (!v22 || SeValidSecurityDescriptor(v23, v22))
                              && ((*(_DWORD *)(a1 + 64) & 8) == 0 || *(_QWORD *)(a1 + 32) || *(_QWORD *)(a1 + 48)) )
                            {
                              v24 = *(_QWORD *)(a1 + 112);
                              if ( v24 || !*(_DWORD *)(a1 + 104) )
                              {
                                v25 = *(_DWORD *)(a1 + 104);
                                if ( v25 || !v24 )
                                {
                                  return (unsigned int)PiSwValidatePropertyArray(v24, v25);
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  return v2;
}
