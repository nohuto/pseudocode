/*
 * XREFs of MiAgeAweRegions
 * Callers:
 *     MiAgeTargetedWorkingSet
 * Callees:
 *     ExAcquireSpinLockShared
 *     ExQueueWorkItem
 *     ExReleaseSpinLockShared
 *     ExReleaseSpinLockSharedFromDpcLevel
 *     ObfReferenceObjectWithTag
 */

void MiAgeAweRegions()
{
  _KPROCESS *Process; // rdi
  volatile _KAFFINITY_EX *ActiveProcessors; // rbx
  int v2; // ebp
  KIRQL v3; // al
  _QWORD *v4; // rcx
  unsigned __int64 k; // rdx
  KIRQL i; // r14
  unsigned __int64 v7; // rax
  char v8; // cl
  _QWORD *v9; // rax
  unsigned __int64 v10; // rax
  LONG *v11; // rcx
  unsigned __int8 v12; // cl
  unsigned __int64 v13; // rcx
  __int64 *v14; // rcx
  unsigned __int64 v15; // r8
  __int64 v16; // r9
  __int64 *j; // rax
  __int64 v18; // r9

  Process = KeGetCurrentThread()->ApcState.Process;
  ActiveProcessors = Process[2].ActiveProcessors;
  if ( ActiveProcessors[4].StaticBitmap[30] )
  {
    v2 = 0;
    v3 = ExAcquireSpinLockShared((PEX_SPIN_LOCK)&ActiveProcessors[5].8);
    v4 = (_QWORD *)ActiveProcessors[4].StaticBitmap[30];
    k = 0LL;
    for ( i = v3; v4; v4 = (_QWORD *)*v4 )
    {
      k = (unsigned __int64)v4;
    }
    if ( k )
    {
      while ( 1 )
      {
        v7 = *(_QWORD *)(k - 16);
        if ( !v7 )
        {
          goto LABEL_7;
        }
        v8 = *(_BYTE *)(k + 56);
        if ( v8 == -1 )
        {
          goto LABEL_7;
        }
        v12 = v8 + 1;
        *(_BYTE *)(k + 56) = v12;
        if ( v2 || v12 < 0x3Fu )
        {
          goto LABEL_7;
        }
        v13 = *(_QWORD *)(k - 16);
        if ( !v13 )
        {
          goto LABEL_27;
        }
        if ( v7 > 1 )
        {
          if ( v13 < v7 )
          {
            goto LABEL_27;
          }
          v14 = *(__int64 **)(k - 8);
          v15 = v7 - 1;
          v16 = *v14;
          if ( v7 - 1 >= 0x40 )
          {
            if ( !v16 )
            {
              for ( j = v14 + 1; ; ++j )
              {
                v18 = *j;
                if ( j == &v14[v15 >> 6] )
                {
                  break;
                }
                if ( v18 )
                {
                  goto LABEL_27;
                }
              }
              if ( ((0xFFFFFFFFFFFFFFFFuLL >> ~(_BYTE)v15) & v18) == 0 )
              {
                goto LABEL_7;
              }
            }
LABEL_27:
            v2 = 1;
            goto LABEL_7;
          }
          if ( ((0xFFFFFFFFFFFFFFFFuLL >> (64 - (unsigned __int8)v7)) & v16) != 0 )
          {
            goto LABEL_27;
          }
        }
        else
        {
          v2 = _bittest64(*(const signed __int64 **)(k - 8), 0);
        }
LABEL_7:
        v9 = *(_QWORD **)(k + 8);
        if ( v9 )
        {
          k = *(_QWORD *)(k + 8);
          if ( *v9 )
          {
            do
            {
              k = *(_QWORD *)k;
            }
            while ( *(_QWORD *)k );
          }
        }
        else
        {
          v10 = k;
          for ( k = *(_QWORD *)(k + 16) & 0xFFFFFFFFFFFFFFFCuLL; k; k = *(_QWORD *)(k + 16) & 0xFFFFFFFFFFFFFFFCuLL )
          {
            if ( *(_QWORD *)k == v10 )
            {
              break;
            }
            v10 = k;
          }
        }
        if ( !k )
        {
          if ( v2 && !ActiveProcessors[5].StaticBitmap[3] )
          {
            ObfReferenceObjectWithTag(Process, 'hPmM');
            ActiveProcessors[5].StaticBitmap[4] = (unsigned __int64)Process;
            ActiveProcessors[5].StaticBitmap[1] = 0LL;
            ActiveProcessors[5].StaticBitmap[3] = (unsigned __int64)MiDeleteAwePageTables;
            ExQueueWorkItem((PWORK_QUEUE_ITEM)&ActiveProcessors[5].StaticBitmap[1], BackgroundWorkQueue);
          }
          break;
        }
      }
    }
    v11 = (LONG *)&ActiveProcessors[5].8;
    if ( i == 17 )
    {
      ExReleaseSpinLockSharedFromDpcLevel(v11);
    }
    else
    {
      ExReleaseSpinLockShared(v11, i);
    }
  }
}
