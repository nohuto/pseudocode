/*
 * XREFs of DifAddPerDriverDataForPlugins
 * Callers:
 *     VfTargetDriversAdd
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 */

__int64 __fastcall DifAddPerDriverDataForPlugins(__int64 a1)
{
  __int64 v1; // rbx
  unsigned int v3; // esi
  unsigned int *v4; // rcx
  unsigned int v5; // ebp
  _QWORD *Pool2; // r14
  PVOID v7; // rax
  _QWORD *v8; // rcx
  _QWORD *v9; // rbx
  __int64 v10; // rax
  void *v11; // rcx

  v1 = 0LL;
  v3 = 0;
  while ( (unsigned int)v1 < 0x40 )
  {
    v4 = (unsigned int *)DifPluginSettings[v1];
    if ( v4 )
    {
      v5 = *v4;
      if ( *v4 )
      {
        Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x20uLL, 'cDfD');
        if ( !Pool2 )
        {
          goto LABEL_11;
        }
        v7 = ExAllocatePool2(POOL_FLAG_NON_PAGED, v5, 'cDfD');
        if ( !v7 )
        {
          ExFreePoolWithTag(Pool2, 'NfiD');
LABEL_11:
          v3 = -1073741801;
          while ( 1 )
          {
            v9 = *(_QWORD **)a1;
            if ( *(_QWORD *)a1 == a1 )
            {
              return v3;
            }
            if ( v9[1] != a1 )
            {
              goto LABEL_19;
            }
            v10 = *v9;
            if ( *(_QWORD **)(*v9 + 8LL) != v9 )
            {
              goto LABEL_19;
            }
            *(_QWORD *)a1 = v10;
            *(_QWORD *)(v10 + 8) = a1;
            if ( v9 != (_QWORD *)16 )
            {
              v11 = (void *)*(v9 - 1);
              if ( v11 )
              {
                ExFreePoolWithTag(v11, 'NfiD');
                *(v9 - 1) = 0LL;
              }
              ExFreePoolWithTag(v9 - 2, 'NfiD');
            }
          }
        }
        *(_DWORD *)Pool2 = v1;
        Pool2[1] = v7;
        v8 = *(_QWORD **)(a1 + 8);
        if ( *v8 != a1 )
        {
LABEL_19:
          __fastfail(3u);
        }
        Pool2[3] = v8;
        Pool2[2] = a1;
        *v8 = Pool2 + 2;
        *(_QWORD *)(a1 + 8) = Pool2 + 2;
      }
    }
    v1 = (unsigned int)(v1 + 1);
  }
  return v3;
}
