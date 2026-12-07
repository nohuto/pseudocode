/*
 * XREFs of NtfsReleaseExclusiveFcbList
 * Callers:
 *     NtfsCommonWrite
 *     NtfsDeleteUsnSpecial
 *     NtfsFlushAndPurgeScb
 *     NtfsFlushVolumeFlushSingleFcb
 *     NtfsZeroRangeInStream
 * Callees:
 *     <none>
 */

__int64 *__fastcall NtfsReleaseExclusiveFcbList(__int64 a1)
{
  __int64 **v1; // rsi
  __int64 *result; // rax
  __int64 v4; // rcx
  int *v5; // rbx
  __int64 **v6; // rdx
  _QWORD *v7; // r14
  _QWORD *v8; // rax
  _QWORD *v9; // rdi
  _QWORD *v10; // rbp
  _QWORD *i; // rax
  __int64 v12; // rcx
  __int64 v13; // rdx
  _QWORD *v14; // rcx
  _ERESOURCE *v15; // rcx
  __int64 v16; // rcx

  *(_DWORD *)(a1 + 4) &= ~0x2000u;
  v1 = (__int64 **)(a1 + 152);
  while ( 1 )
  {
    result = *v1;
    if ( *v1 == (__int64 *)v1 )
    {
      return result;
    }
    v4 = *result;
    v5 = (int *)(result - 10);
    if ( !*result )
    {
      goto LABEL_32;
    }
    if ( *((_WORD *)v5 + 16) == 1 )
    {
      if ( !*(_DWORD *)(a1 + 28) )
      {
        if ( *(__int64 **)(v4 + 8) != result || (v6 = (__int64 **)result[1], *v6 != result) )
        {
LABEL_37:
          __fastfail(3u);
        }
        *v6 = (__int64 *)v4;
        v7 = (_QWORD *)(a1 + 280);
        *(_QWORD *)(v4 + 8) = v6;
        *result = 0LL;
        v8 = *(_QWORD **)(a1 + 280);
        if ( v8 != (_QWORD *)(a1 + 280) )
        {
          v9 = 0LL;
          while ( v8 != v7 )
          {
            if ( *((_WORD *)v8 - 4) == 1831 )
            {
              v9 = v8 - 1;
              break;
            }
            v8 = (_QWORD *)*v8;
          }
          if ( v9 )
          {
            do
            {
              v10 = 0LL;
              if ( (_QWORD *)*v7 != v7 )
              {
                for ( i = (_QWORD *)v9[1]; i != v7; i = (_QWORD *)*i )
                {
                  if ( *((_WORD *)i - 4) == 1831 )
                  {
                    v10 = i - 1;
                    break;
                  }
                }
              }
              v12 = v9[10];
              if ( v12 )
              {
                if ( *(int **)(v12 + 184) != v5 )
                {
                  goto LABEL_28;
                }
                if ( (*(_DWORD *)(v12 + 200) & 0x2000) != 0 || (*(_DWORD *)(v12 + 512) & 0x4040) != 0 )
                {
                  if ( *(_DWORD *)(v12 + 256) == 256 && (*(_DWORD *)(v12 + 512) & 0x40) != 0 )
                  {
                    *(_DWORD *)(v12 + 256) = 0;
                  }
                  v16 = v9[10];
                  if ( (*(_DWORD *)(v16 + 200) & 0x2000) != 0 || (*(_DWORD *)(v16 + 512) & 0x4000) != 0 )
                  {
                    if ( (*(_DWORD *)(v16 + 200) & 0x2000) != 0 )
                    {
                      _InterlockedAnd((volatile signed __int32 *)(v16 + 200), 0xFFFFDFFF);
                    }
                    *(_DWORD *)(v9[10] + 512LL) &= ~0x4000u;
                  }
                }
                FsRtlAcquireHeaderMutex(v9[10] + 120LL, v9[10] + 160LL);
                *(_QWORD *)(v9[10] + 496LL) = 0LL;
                FsRtlReleaseHeaderMutex(v9[10] + 120LL, v9[10] + 160LL);
              }
              v13 = v9[1];
              if ( *(_QWORD **)(v13 + 8) != v9 + 1 )
              {
                goto LABEL_37;
              }
              v14 = (_QWORD *)v9[2];
              if ( (_QWORD *)*v14 != v9 + 1 )
              {
                goto LABEL_37;
              }
              *v14 = v13;
              *(_QWORD *)(v13 + 8) = v14;
              if ( v9 != (_QWORD *)(a1 + 552) )
              {
                ExFreeToLookasideListEx(&NtfsScbSnapshotLookasideList, v9);
              }
LABEL_28:
              v9 = v10;
            }
            while ( v10 );
          }
        }
        if ( v5[44] < 0 )
        {
          *(_DWORD *)(a1 + 436) &= ~0x8000u;
        }
        goto LABEL_31;
      }
    }
    else
    {
LABEL_31:
      --*((_WORD *)v5 + 16);
LABEL_32:
      if ( *(_WORD *)v5 == 1794 )
      {
        v15 = (_ERESOURCE *)(*((_QWORD *)v5 + 13) + 64LL);
      }
      else
      {
        v15 = (_ERESOURCE *)*((_QWORD *)v5 + 1);
      }
      ExReleaseResourceLite(v15);
    }
  }
}
