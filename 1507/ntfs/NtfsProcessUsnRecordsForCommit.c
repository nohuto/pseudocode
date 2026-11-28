/*
 * XREFs of NtfsProcessUsnRecordsForCommit @ 0x1C000E790
 * Callers:
 *     NtfsCommitCurrentTransaction @ 0x1C00CF610 (NtfsCommitCurrentTransaction.c)
 *     TxfAllocateTopsRange @ 0x1C01C33F4 (TxfAllocateTopsRange.c)
 * Callees:
 *     memset @ 0x1C0026280 (memset.c)
 *     FsLibRangeTrackReset @ 0x1C01EBEA8 (FsLibRangeTrackReset.c)
 *     FsLibRangeTrackUninitialize @ 0x1C01EBED8 (FsLibRangeTrackUninitialize.c)
 */

__int64 __fastcall NtfsProcessUsnRecordsForCommit(__int64 a1)
{
  _QWORD *v1; // r14
  _QWORD *v2; // rbx
  _QWORD *v4; // r15
  __int64 v5; // rdi
  __int64 result; // rax
  _QWORD *v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // rax
  __int64 *v10; // rax
  __int64 v11; // rcx
  __int64 **v12; // r8
  __int64 v13; // rcx
  _QWORD *v14; // rcx
  __int64 v15; // rdx
  _QWORD *v16; // rax
  __int64 v17; // r13
  bool v18; // zf
  _QWORD *v19; // rax
  __int64 v20; // r8
  _QWORD *v21; // rcx
  _QWORD *v22; // rdx
  __int64 v23; // rcx
  _QWORD *v24; // rax
  __int64 v25; // r8
  __int64 **v26; // rcx
  _QWORD *v27; // rcx
  __int64 v28; // r9
  _QWORD *v29; // r8
  _QWORD *v30; // rdx
  __int64 v31; // rcx
  _QWORD *v32; // rax
  __int64 v33; // rax
  int v34; // eax

  v1 = (_QWORD *)(a1 + 192);
  v2 = (_QWORD *)(a1 + 192);
  v4 = 0LL;
  while ( 1 )
  {
    v5 = v2[1];
    if ( v5 )
    {
      ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(v5 + 96) + 8LL));
      ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(a1 + 64) + 2000LL));
      v7 = *(_QWORD **)(v5 + 264);
      if ( v7 )
      {
        if ( (*(_DWORD *)(*(_QWORD *)(a1 + 64) + 4LL) & 0x80000) != 0
          || (v33 = *(_QWORD *)(v5 + 296)) != 0 && *(_QWORD *)(v33 + 24) )
        {
          v8 = v7[29];
          if ( v8 > *(_QWORD *)(v5 + 256) && (*(_DWORD *)(a1 + 4) & 0x800000) == 0 )
            *(_QWORD *)(v5 + 256) = v8;
          if ( *((int *)v7 + 62) < 0 )
          {
            v18 = v7[4] == 0LL;
            v19 = v7 + 4;
            v7[31] = 0LL;
            if ( !v18 )
            {
              v20 = *v19;
              v21 = (_QWORD *)v7[5];
              if ( *(_QWORD **)(*v19 + 8LL) != v19 || (_QWORD *)*v21 != v19 )
                __fastfail(3u);
              *v21 = v20;
              v22 = v7 + 2;
              *(_QWORD *)(v20 + 8) = v21;
              *v19 = 0LL;
              if ( *v22 )
              {
                v23 = *v22;
                v24 = (_QWORD *)v22[1];
                if ( *(_QWORD **)(*v22 + 8LL) != v22 || (_QWORD *)*v24 != v22 )
                  __fastfail(3u);
                *v24 = v23;
                *(_QWORD *)(v23 + 8) = v24;
                *v22 = 0LL;
              }
            }
          }
          else
          {
            v9 = *(_QWORD *)(v5 + 296);
            if ( !v9 || !*(_QWORD *)(v9 + 24) )
            {
              v10 = v7 + 4;
              if ( v7[4] )
              {
                v25 = *v10;
                v26 = (__int64 **)v7[5];
                if ( *(__int64 **)(*v10 + 8) != v10 || *v26 != v10 )
                  __fastfail(3u);
                *v26 = (__int64 *)v25;
                *(_QWORD *)(v25 + 8) = v26;
                v27 = v7 + 2;
                if ( v7[2] )
                {
                  v28 = *v27;
                  v29 = (_QWORD *)v7[3];
                  if ( *(_QWORD **)(*v27 + 8LL) != v27 || (_QWORD *)*v29 != v27 )
                    __fastfail(3u);
                  *v29 = v28;
                  *(_QWORD *)(v28 + 8) = v29;
                  *v27 = 0LL;
                }
              }
              v11 = *(_QWORD *)(a1 + 64) + 1984LL;
              v12 = *(__int64 ***)(*(_QWORD *)(a1 + 64) + 1992LL);
              *v10 = v11;
              v7[5] = v12;
              if ( *v12 != (__int64 *)v11 )
                __fastfail(3u);
              *v12 = v10;
              *(_QWORD *)(v11 + 8) = v10;
              if ( *(_DWORD *)(v5 + 20) )
              {
                v13 = v7[6];
                if ( v13 && ((*(_DWORD *)(v13 + 144) & 1) != 0 || *(_QWORD *)(v13 + 136)) )
                {
                  v14 = v7 + 2;
                  if ( !v7[2] )
                  {
                    v15 = *(_QWORD *)(*(_QWORD *)(a1 + 64) + 2072LL);
                    v16 = *(_QWORD **)(v15 + 8);
                    *v14 = v15;
                    v14[1] = v16;
                    if ( *v16 != v15 )
                      __fastfail(3u);
                    *v16 = v14;
                    *(_QWORD *)(v15 + 8) = v14;
                  }
                }
              }
              else
              {
                v30 = v7 + 2;
                v31 = *(_QWORD *)(*(_QWORD *)(a1 + 64) + 2056LL);
                v32 = *(_QWORD **)(v31 + 8);
                *v30 = v31;
                v30[1] = v32;
                if ( *v32 != v31 )
                  __fastfail(3u);
                *v32 = v30;
                *(_QWORD *)(v31 + 8) = v30;
              }
            }
          }
        }
      }
      ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(a1 + 64) + 2000LL));
      v17 = v2[2];
      if ( v17 )
      {
        v34 = *(_DWORD *)(v17 + 144);
        if ( (v34 & 0x20) != 0 )
        {
          if ( (v34 & 8) != 0 )
          {
            if ( (v34 & 1) != 0 )
            {
              FsLibRangeTrackReset(v2[2], *(_QWORD *)(*(_QWORD *)(v5 + 88) + 7976LL));
            }
            else
            {
              *(_QWORD *)(v17 + 136) = 0LL;
              *(_DWORD *)(v17 + 144) = v34 & 0xFFFFFFFB;
            }
            *(_DWORD *)(v17 + 144) &= 0xFFFFFFCD;
          }
          else if ( (v34 & 1) != 0 )
          {
            FsLibRangeTrackUninitialize(v2[2]);
          }
          if ( (*(_DWORD *)(v17 + 144) & 8) == 0 )
            ExFreePoolWithTag((PVOID)v17, 0);
          v2[2] = 0LL;
        }
      }
      ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(v5 + 96) + 8LL));
      if ( v2[2] )
      {
        v2[3] = 0LL;
        v2[4] = 0LL;
      }
      else if ( v2 == v1 )
      {
        memset(v2 + 1, 0, 0x20uLL);
      }
      else
      {
        *v4 = *v2;
        ExFreePoolWithTag(v2, 0);
        v2 = v4;
      }
    }
    result = *v2;
    if ( !*v2 )
      break;
    v4 = v2;
    v2 = (_QWORD *)*v2;
  }
  return result;
}
