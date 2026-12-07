/*
 * XREFs of ?CheckForMemoryBudgetThresholdChanges@VIDMM_GLOBAL@@QEAA_NXZ
 * Callers:
 *     VidMmWorkerThreadProc
 * Callees:
 *     <none>
 */

__int64 __fastcall VIDMM_GLOBAL::CheckForMemoryBudgetThresholdChanges(VIDMM_GLOBAL *this)
{
  unsigned __int8 v2; // bl
  __int64 i; // rsi
  __int64 v4; // r8
  _QWORD *k; // r8
  _QWORD *v6; // rax
  __int64 v7; // r9
  unsigned __int64 v8; // rcx
  char v9; // al
  _QWORD **v10; // rcx
  _QWORD *v11; // rax
  _QWORD *j; // rcx
  struct _RTL_BALANCED_NODE *m; // rax
  __int64 v14; // r9
  unsigned __int64 v15; // rcx
  char v16; // al
  _QWORD **v17; // rcx
  _QWORD *v18; // rax
  _QWORD *n; // rcx
  unsigned __int64 v20; // rcx
  char v21; // al
  __int64 v22; // r8
  _QWORD *v23; // rax
  _QWORD *jj; // r8
  __int64 v25; // r9
  unsigned __int64 v26; // rcx
  char v27; // al
  _QWORD **v28; // rcx
  _QWORD *v29; // rax
  _QWORD *ii; // rcx
  struct _RTL_BALANCED_NODE *v31; // rax
  _QWORD *kk; // rcx
  __int64 v33; // r8
  unsigned __int64 v34; // r9
  char v35; // al
  _QWORD **v36; // rdx
  _QWORD *v37; // rax
  _QWORD *mm; // rdx
  unsigned __int64 v39; // rcx
  char v40; // al

  v2 = 0;
  KeEnterCriticalRegion();
  ExAcquirePushLockSharedEx((PULONG_PTR)&VIDMM_PARTITION::_PartitionLock, 0);
  for ( i = 0LL; (unsigned int)i < *((_DWORD *)this + 1738); i = (unsigned int)(i + 1) )
  {
    v4 = *(_QWORD *)(*((_QWORD *)this + 5041) + 8 * i);
    if ( (*(_BYTE *)(v4 + 648) & 1) != 0 )
    {
      k = 0LL;
      if ( g_Feature_IntelligentCarveout )
      {
        v6 = (_QWORD *)VIDMM_RESOURCE_POOL::_ResourcePoolTree;
        if ( VIDMM_RESOURCE_POOL::_ResourcePoolTree )
        {
          do
          {
            k = v6;
            v6 = (_QWORD *)*v6;
          }
          while ( v6 );
        }
        while ( k )
        {
          v7 = 344LL * (unsigned int)i
             + *(_QWORD *)(384LL * *(unsigned int *)(*((_QWORD *)this + 3) + 240LL) + k[4] + 24);
          v8 = *(_QWORD *)(v7 + 16);
          if ( v8 )
          {
            v9 = (__int64)(100 - 100LL * *(_QWORD *)(v7 + 120) / v8) < (unsigned int)dword_14008C5C0;
          }
          else
          {
            v9 = 0;
          }
          if ( v9 != *(_BYTE *)(v7 + 136) )
          {
            v2 = 1;
            *(_BYTE *)(v7 + 136) = v9;
          }
          v10 = (_QWORD **)k[1];
          v11 = k;
          if ( v10 )
          {
            k = (_QWORD *)k[1];
            for ( j = *v10; j; j = (_QWORD *)*j )
            {
              k = j;
            }
          }
          else
          {
            for ( k = (_QWORD *)(k[2] & 0xFFFFFFFFFFFFFFFCuLL); k; k = (_QWORD *)(k[2] & 0xFFFFFFFFFFFFFFFCuLL) )
            {
              if ( (_QWORD *)*k == v11 )
              {
                break;
              }
              v11 = k;
            }
          }
        }
      }
      else
      {
        for ( m = VIDMM_PARTITION::_PartitionTree; m; m = m->Children[0] )
        {
          k = m->Children;
        }
        while ( k )
        {
          v14 = 344LL * (unsigned int)i
              + *(_QWORD *)(384LL * *(unsigned int *)(*((_QWORD *)this + 3) + 240LL) + k[5] + 24);
          v15 = *(_QWORD *)(v14 + 16);
          if ( v15 )
          {
            v16 = (__int64)(100 - 100LL * *(_QWORD *)(v14 + 120) / v15) < (unsigned int)dword_14008C5C0;
          }
          else
          {
            v16 = 0;
          }
          if ( v16 != *(_BYTE *)(v14 + 136) )
          {
            v2 = 1;
            *(_BYTE *)(v14 + 136) = v16;
          }
          v17 = (_QWORD **)k[1];
          v18 = k;
          if ( v17 )
          {
            k = (_QWORD *)k[1];
            for ( n = *v17; n; n = (_QWORD *)*n )
            {
              k = n;
            }
          }
          else
          {
            for ( k = (_QWORD *)(k[2] & 0xFFFFFFFFFFFFFFFCuLL); k; k = (_QWORD *)(k[2] & 0xFFFFFFFFFFFFFFFCuLL) )
            {
              if ( (_QWORD *)*k == v18 )
              {
                break;
              }
              v18 = k;
            }
          }
        }
      }
    }
    else
    {
      v20 = *(_QWORD *)(v4 + 696);
      if ( v20 )
      {
        v21 = (__int64)(100 - 100LL * *(_QWORD *)(v4 + 800) / v20) < (unsigned int)dword_14008C5C0;
      }
      else
      {
        v21 = 0;
      }
      if ( v21 != *(_BYTE *)(v4 + 816) )
      {
        v2 = 1;
        *(_BYTE *)(v4 + 816) = v21;
      }
    }
    v22 = *(_QWORD *)(*((_QWORD *)this + 5041) + 8 * i);
    if ( (*(_BYTE *)(v22 + 672) & 1) != 0 )
    {
      if ( g_Feature_IntelligentCarveout )
      {
        v23 = (_QWORD *)VIDMM_RESOURCE_POOL::_ResourcePoolTree;
        jj = 0LL;
        if ( VIDMM_RESOURCE_POOL::_ResourcePoolTree )
        {
          do
          {
            jj = v23;
            v23 = (_QWORD *)*v23;
          }
          while ( v23 );
        }
        while ( jj )
        {
          v25 = 344LL * (unsigned int)i
              + *(_QWORD *)(384LL * *(unsigned int *)(*((_QWORD *)this + 3) + 240LL) + jj[4] + 24);
          v26 = *(_QWORD *)(v25 + 16);
          if ( v26 )
          {
            v27 = (__int64)(100 - 100LL * *(_QWORD *)(v25 + 120) / v26) < (unsigned int)dword_14008C5C0;
          }
          else
          {
            v27 = 0;
          }
          if ( v27 != *(_BYTE *)(v25 + 136) )
          {
            v2 = 1;
            *(_BYTE *)(v25 + 136) = v27;
          }
          v28 = (_QWORD **)jj[1];
          v29 = jj;
          if ( v28 )
          {
            jj = (_QWORD *)jj[1];
            for ( ii = *v28; ii; ii = (_QWORD *)*ii )
            {
              jj = ii;
            }
          }
          else
          {
            for ( jj = (_QWORD *)(jj[2] & 0xFFFFFFFFFFFFFFFCuLL); jj; jj = (_QWORD *)(jj[2] & 0xFFFFFFFFFFFFFFFCuLL) )
            {
              if ( (_QWORD *)*jj == v29 )
              {
                break;
              }
              v29 = jj;
            }
          }
        }
      }
      else
      {
        v31 = VIDMM_PARTITION::_PartitionTree;
        for ( kk = 0LL; v31; v31 = v31->Children[0] )
        {
          kk = v31->Children;
        }
        while ( kk )
        {
          v33 = 344LL * (unsigned int)i
              + *(_QWORD *)(384LL * *(unsigned int *)(*((_QWORD *)this + 3) + 240LL) + kk[5] + 24);
          v34 = *(_QWORD *)(v33 + 16);
          if ( v34 )
          {
            v35 = (__int64)(100 - 100LL * *(_QWORD *)(v33 + 120) / v34) < (unsigned int)dword_14008C5C0;
          }
          else
          {
            v35 = 0;
          }
          if ( v35 != *(_BYTE *)(v33 + 136) )
          {
            v2 = 1;
            *(_BYTE *)(v33 + 136) = v35;
          }
          v36 = (_QWORD **)kk[1];
          v37 = kk;
          if ( v36 )
          {
            kk = (_QWORD *)kk[1];
            for ( mm = *v36; mm; mm = (_QWORD *)*mm )
            {
              kk = mm;
            }
          }
          else
          {
            for ( kk = (_QWORD *)(kk[2] & 0xFFFFFFFFFFFFFFFCuLL); kk; kk = (_QWORD *)(kk[2] & 0xFFFFFFFFFFFFFFFCuLL) )
            {
              if ( (_QWORD *)*kk == v37 )
              {
                break;
              }
              v37 = kk;
            }
          }
        }
      }
    }
    else
    {
      v39 = *(_QWORD *)(v22 + 1040);
      if ( v39 )
      {
        v40 = (__int64)(100 - 100LL * *(_QWORD *)(v22 + 1144) / v39) < (unsigned int)dword_14008C5C0;
      }
      else
      {
        v40 = 0;
      }
      if ( v40 != *(_BYTE *)(v22 + 1160) )
      {
        v2 = 1;
        *(_BYTE *)(v22 + 1160) = v40;
      }
    }
  }
  ExReleasePushLockSharedEx((PULONG_PTR)&VIDMM_PARTITION::_PartitionLock, 0);
  KeLeaveCriticalRegion();
  return v2;
}
