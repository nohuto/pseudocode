/*
 * XREFs of ??$CreateFlipPropertySetWorker@VCFlipPropertySet@@@@YAJIPEAUFlipPropertyItem@@_NPEAPEAVCFlipPropertySet@@@Z
 * Callers:
 *     ?FlipManagerCreateProducerTokenInitInfo@@YAJPEAXU_LUID@@_N_KIPEAUFlipPropertyItem@@PEAUFlipManagerTokenInitInfo@@@Z
 *     NtFlipObjectAddContent
 *     NtFlipObjectAddPoolBuffer
 *     NtFlipObjectSetContent
 * Callees:
 *     ??0CFlipPropertySet@@QEAA@IPEAUFlipPropertyItem@@PEAXI@Z
 *     RtlCopyFromUser
 */

__int64 __fastcall CreateFlipPropertySetWorker<CFlipPropertySet>(
        unsigned int a1,
        volatile void *Source,
        __int64 a3,
        CFlipPropertySet **a4)
{
  signed int v6; // ebx
  char *Pool2; // rsi
  unsigned __int64 v8; // rax
  unsigned int v9; // edi
  unsigned int v10; // r9d
  void *v11; // r15
  unsigned int v12; // edi
  unsigned int i; // r8d
  __int64 v14; // rax
  int v15; // ecx
  unsigned int v16; // edx
  unsigned int v17; // ecx
  int v18; // eax
  char *v19; // rax
  char *v20; // rcx
  unsigned int j; // r12d
  __int64 v22; // rbx
  __int64 v23; // rdx
  CFlipPropertySet *v24; // rax
  CFlipPropertySet *v25; // rcx
  char *v27; // [rsp+48h] [rbp-40h]

  v6 = 0;
  if ( a1 )
  {
    Pool2 = 0LL;
    if ( Source )
    {
      v8 = 32LL * a1;
      v9 = 32 * a1;
      if ( v8 > 0xFFFFFFFF )
      {
        v9 = -1;
      }
      v6 = v8 > 0xFFFFFFFF ? 0xC0000095 : 0;
      if ( v8 <= 0xFFFFFFFF )
      {
        Pool2 = (char *)ExAllocatePool2(POOL_FLAG_USE_QUOTA|POOL_FLAG_PAGED, v9, 'ipCF');
        if ( !Pool2 )
        {
          v6 = -1073741801;
        }
      }
      if ( v6 >= 0 )
      {
        RtlCopyFromUser(Pool2, Source, v9);
      }
    }
    else
    {
      v6 = -1073741811;
    }
    v10 = 0;
    v11 = 0LL;
    v12 = 0;
    for ( i = 0; v6 >= 0 && i < a1; ++i )
    {
      v14 = 32LL * i;
      v15 = *(_DWORD *)&Pool2[v14 + 16];
      if ( v15 && *(_QWORD *)&Pool2[v14 + 24] )
      {
        v16 = v10;
        v17 = v10 + v15;
        v18 = -1;
        if ( v17 >= v10 )
        {
          v18 = v17;
        }
        v10 = v18;
        v6 = v17 < v16 ? 0xC0000095 : 0;
      }
      else
      {
        v6 = -1073741811;
      }
    }
    if ( v6 >= 0 )
    {
      v19 = (char *)ExAllocatePool2(POOL_FLAG_USE_QUOTA|POOL_FLAG_PAGED, v10, 'bpCF');
      v11 = v19;
      if ( !v19 )
      {
        v6 = -1073741801;
      }
      if ( v6 >= 0 )
      {
        v20 = v19;
        v27 = v19;
        for ( j = 0; v6 >= 0 && j < a1; ++j )
        {
          v22 = 32LL * j;
          RtlCopyFromUser(v20, *(volatile void **)&Pool2[v22 + 24], *(unsigned int *)&Pool2[v22 + 16]);
          *(_QWORD *)&Pool2[v22 + 24] = v27;
          v23 = *(unsigned int *)&Pool2[v22 + 16];
          v20 = &v27[v23];
          v27 += v23;
          if ( v12 + 16 < v12 )
          {
            v12 = -1;
            v6 = -1073741675;
          }
          else
          {
            v12 += 16;
            v6 = 0;
          }
          if ( v6 >= 0 )
          {
            if ( v12 + 4 < v12 )
            {
              v12 = -1;
              v6 = -1073741675;
            }
            else
            {
              v12 += 4;
              v6 = 0;
            }
            if ( v6 >= 0 )
            {
              if ( (unsigned int)v23 + v12 < v12 )
              {
                v12 = -1;
                v6 = -1073741675;
              }
              else
              {
                v12 += v23;
                v6 = 0;
              }
            }
          }
        }
      }
    }
    if ( v6 >= 0 )
    {
      v24 = (CFlipPropertySet *)ExAllocatePool2(POOL_FLAG_USE_QUOTA|POOL_FLAG_PAGED, 0x28uLL, 'spCF');
      if ( v24 )
      {
        v25 = CFlipPropertySet::CFlipPropertySet(v24, a1, (struct FlipPropertyItem *)Pool2, v11, v12);
      }
      else
      {
        v25 = 0LL;
      }
      *a4 = v25;
      if ( v25 )
      {
        v11 = 0LL;
        Pool2 = 0LL;
      }
      else
      {
        v6 = -1073741801;
      }
    }
    if ( v11 )
    {
      ExFreePoolWithTag(v11, 0);
    }
    if ( Pool2 )
    {
      ExFreePoolWithTag(Pool2, 0);
    }
  }
  return (unsigned int)v6;
}
