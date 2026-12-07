/*
 * XREFs of LdrpGetPdbSignature
 * Callers:
 *     LdrpCgLogFailure
 * Callees:
 *     RtlpImageNtHeader
 */

__int64 __fastcall LdrpGetPdbSignature(__int64 a1, unsigned __int64 a2, _OWORD *a3, _DWORD *a4, _QWORD *a5)
{
  __int64 v9; // rax
  __int64 v10; // r8
  unsigned __int64 v12; // rcx
  unsigned __int64 v13; // rax
  unsigned __int64 v14; // r9
  _DWORD *v15; // rcx
  unsigned __int64 i; // r10
  __int64 v17; // rdx
  unsigned int v18; // r8d
  unsigned __int64 v19; // rax
  __int64 v20; // rdx
  unsigned __int64 j; // rcx

  if ( !a1 || !a2 || !a3 || !a4 || !a5 )
  {
    return 3221225485LL;
  }
  v9 = RtlpImageNtHeader(a1);
  if ( v9 )
  {
    v10 = *(unsigned int *)(v9 + 184);
    if ( !(_DWORD)v10 )
    {
      return 3221226021LL;
    }
    v12 = *(unsigned int *)(v9 + 188);
    v13 = (unsigned int)(v10 + v12);
    if ( (unsigned int)v13 >= (unsigned int)v10 && v13 <= a2 )
    {
      v14 = (unsigned __int64)(((v12 * (unsigned __int128)0x2492492492492493uLL) >> 64)
                             + ((unsigned __int64)((unsigned int)v12
                                                 - ((v12 * (unsigned __int128)0x2492492492492493uLL) >> 64)) >> 1)) >> 4;
      if ( v12 == 28 * v14 )
      {
        v15 = (_DWORD *)(a1 + v10);
        for ( i = 0LL; i < v14; ++i )
        {
          if ( v15[3] == 2 )
          {
            v17 = (unsigned int)v15[5];
            v18 = v15[4];
            v19 = v18 + (unsigned int)v17;
            if ( (unsigned int)v19 < (unsigned int)v17 || !(_DWORD)v17 || v19 > a2 )
            {
              return 3221225595LL;
            }
            v20 = a1 + v17;
            if ( *(_DWORD *)v20 == 1396986706 )
            {
              if ( v18 >= 0x1C )
              {
                for ( j = v18 - 1; j >= 0x18; --j )
                {
                  if ( !*(_BYTE *)(v20 + j) )
                  {
                    *a3 = *(_OWORD *)(v20 + 4);
                    *a4 = *(_DWORD *)(v20 + 20);
                    *a5 = v20 + 24;
                    return 0LL;
                  }
                }
              }
              return 3221225595LL;
            }
          }
          v15 += 7;
        }
        return 3221226021LL;
      }
    }
  }
  return 3221225595LL;
}
