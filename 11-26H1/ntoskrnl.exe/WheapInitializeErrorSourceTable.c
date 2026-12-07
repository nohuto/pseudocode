/*
 * XREFs of WheapInitializeErrorSourceTable
 * Callers:
 *     WheaInitialize
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     WheapAddErrorSource
 *     WheapInitializeErrorSource
 */

__int64 __fastcall WheapInitializeErrorSourceTable(unsigned int a1, unsigned int *a2)
{
  unsigned int i; // esi
  char *Pool2; // rax
  __int64 v6; // rbx
  __int128 *v7; // rax
  __int128 *v8; // rcx
  __int64 v9; // rdx
  __int128 v10; // xmm0
  __int128 v11; // xmm0
  void *v12; // rcx
  int v13; // ebp

  for ( i = 0; i < a1; ++i )
  {
    if ( a2[2] <= 0x12 )
    {
      Pool2 = (char *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x430uLL, 'aehW');
      v6 = (__int64)Pool2;
      if ( !Pool2 )
      {
        return 3221225626LL;
      }
      v7 = (__int128 *)(Pool2 + 96);
      v8 = (__int128 *)a2;
      v9 = 7LL;
      do
      {
        v10 = *v8;
        v8 += 8;
        *v7 = v10;
        v7 += 8;
        *(v7 - 7) = *(v8 - 7);
        *(v7 - 6) = *(v8 - 6);
        *(v7 - 5) = *(v8 - 5);
        *(v7 - 4) = *(v8 - 4);
        *(v7 - 3) = *(v8 - 3);
        *(v7 - 2) = *(v8 - 2);
        *(v7 - 1) = *(v8 - 1);
        --v9;
      }
      while ( v9 );
      *v7 = *v8;
      v7[1] = v8[1];
      v7[2] = v8[2];
      v7[3] = v8[3];
      v11 = *(__int128 *)((char *)v8 + 60);
      v12 = &unk_140EEF528;
      *(__int128 *)((char *)v7 + 60) = v11;
      if ( *((_BYTE *)&unk_140EEF528 + 64 * (__int64)(int)a2[2]) )
      {
        v13 = WheapInitializeErrorSource(v6);
        if ( v13 < 0 )
        {
          ExFreePoolWithTag((PVOID)v6, 'aehW');
          return (unsigned int)v13;
        }
      }
      else
      {
        *(_DWORD *)(v6 + 40) = a2[2];
        *(_BYTE *)(v6 + 88) = 1;
      }
      WheapAddErrorSource((__int64)v12, v6);
      a2 = (unsigned int *)((char *)a2 + *a2);
    }
  }
  return 0LL;
}
