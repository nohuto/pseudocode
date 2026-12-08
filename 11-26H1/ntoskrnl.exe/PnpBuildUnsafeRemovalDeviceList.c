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
  _WORD *v13; // rbx
  unsigned int v14; // r9d
  unsigned int *v15; // rcx
  unsigned int v16; // edx
  __int64 v17; // rax
  __int64 v18; // rax
  int v19; // edx
  unsigned int v20; // ebp
  __int64 v21; // rsi
  const void *v22; // rdx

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
        if ( !PnpIsBeingRemovedSafely((_DWORD *)v11, v10) )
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
      v13 = Pool2;
      if ( Pool2 )
      {
        v14 = 0;
        while ( *((_BYTE *)a2 + 8) )
        {
          v15 = *a2;
          v16 = **a2;
          if ( v14 >= v16 )
          {
            break;
          }
          if ( !v15 )
          {
            break;
          }
          v17 = v16 - v14 - 1;
          if ( (unsigned int)v17 >= v16 )
          {
            break;
          }
          ++v14;
          v18 = 3 * v17;
          v19 = v15[2 * v18 + 6];
          v20 = v14;
          if ( v19 )
          {
            v21 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)&v15[2 * v18 + 4] + 312LL) + 40LL);
            if ( !PnpIsBeingRemovedSafely((_DWORD *)v21, v19) )
            {
              v22 = *(const void **)(v21 + 48);
              if ( v22 )
              {
                memmove(v13, v22, *(unsigned __int16 *)(v21 + 40));
                v13 += ((unsigned __int64)*(unsigned __int16 *)(v21 + 40) >> 1) + 1;
              }
              v14 = v20;
            }
          }
        }
        *v13 = 0;
      }
    }
  }
}
