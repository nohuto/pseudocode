/*
 * XREFs of PnpBuildUnsafeRemovalDeviceList
 * Callers:
 *     PnpProcessQueryRemoveAndEject
 * Callees:
 *     ExAllocatePool2
 *     memmove
 *     PnpIsBeingRemovedSafely
 */

void __fastcall PnpBuildUnsafeRemovalDeviceList(__int64 a1, unsigned int **a2, _QWORD *a3)
{
  unsigned int *v5; // r11
  int v6; // r10d
  __int64 v7; // r9
  unsigned int v8; // r14d
  __int64 v9; // rax
  int v10; // edx
  __int64 v11; // rbx
  _WORD *Pool2; // rax
  __int64 v13; // r8
  _WORD *v14; // rbx
  __int64 v15; // r9
  unsigned int *v16; // rcx
  unsigned int v17; // edx
  __int64 v18; // rax
  __int64 v19; // rax
  int v20; // edx
  int v21; // ebp
  __int64 v22; // rsi
  const void *v23; // rdx

  *a3 = 0LL;
  if ( a2 )
  {
    v5 = *a2;
    v6 = 0;
    v7 = 0LL;
    v8 = **a2;
    while ( (unsigned int)v7 < v8 && v5 )
    {
      v9 = 3 * v7;
      v7 = (unsigned int)(v7 + 1);
      v10 = v5[2 * v9 + 6];
      if ( v10 )
      {
        v11 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)&v5[2 * v9 + 4] + 312LL) + 40LL);
        if ( !PnpIsBeingRemovedSafely((_DWORD *)v11, v10, (__int64)a3, v7) )
        {
          if ( *(_QWORD *)(v11 + 48) )
          {
            v6 += *(unsigned __int16 *)(v11 + 40) + 2;
          }
        }
      }
    }
    if ( v6 )
    {
      Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, (unsigned int)(v6 + 2), 'KpnP');
      *a3 = Pool2;
      v14 = Pool2;
      if ( Pool2 )
      {
        LODWORD(v15) = 0;
        while ( *((_BYTE *)a2 + 8) )
        {
          v16 = *a2;
          v17 = **a2;
          if ( (unsigned int)v15 >= v17 )
          {
            break;
          }
          if ( !v16 )
          {
            break;
          }
          v18 = v17 - (unsigned int)v15 - 1;
          if ( (unsigned int)v18 >= v17 )
          {
            break;
          }
          v15 = (unsigned int)(v15 + 1);
          v19 = 3 * v18;
          v20 = v16[2 * v19 + 6];
          v21 = v15;
          if ( v20 )
          {
            v22 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)&v16[2 * v19 + 4] + 312LL) + 40LL);
            if ( !PnpIsBeingRemovedSafely((_DWORD *)v22, v20, v13, v15) )
            {
              v23 = *(const void **)(v22 + 48);
              if ( v23 )
              {
                memmove(v14, v23, *(unsigned __int16 *)(v22 + 40));
                v14 += ((unsigned __int64)*(unsigned __int16 *)(v22 + 40) >> 1) + 1;
              }
              LODWORD(v15) = v21;
            }
          }
        }
        *v14 = 0;
      }
    }
  }
}
