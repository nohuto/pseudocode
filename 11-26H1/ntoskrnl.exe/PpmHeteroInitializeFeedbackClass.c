/*
 * XREFs of PpmHeteroInitializeFeedbackClass
 * Callers:
 *     PpmHeteroHgsProcessorInit
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 */

__int64 __fastcall PpmHeteroInitializeFeedbackClass(_QWORD *a1)
{
  _DWORD *Pool2; // rax
  _DWORD *v3; // rdx
  __int64 v4; // rax
  SIZE_T v5; // rdi
  _DWORD *v6; // rax
  _DWORD *v7; // rax
  PVOID v8; // rax
  void *v9; // rcx
  void *v10; // rcx
  void *v11; // rcx
  void *v12; // rcx
  unsigned int v13; // edi

  if ( a1[4445] )
  {
    return 0;
  }
  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, (unsigned int)(4 * *(_DWORD *)(PpmHeteroCapability + 4) + 4), 'pMPP');
  a1[4445] = Pool2;
  v3 = Pool2;
  if ( !Pool2 )
  {
    goto LABEL_6;
  }
  v4 = PpmHeteroCapability;
  *v3 = *(_DWORD *)(PpmHeteroCapability + 4);
  v5 = (unsigned int)(8 * *(_DWORD *)(v4 + 4) + 8);
  v6 = ExAllocatePool2(POOL_FLAG_NON_PAGED, v5, 'pMPP');
  a1[4446] = v6;
  if ( !v6 )
  {
    goto LABEL_6;
  }
  *v6 = *(_DWORD *)(PpmHeteroCapability + 4);
  v7 = ExAllocatePool2(POOL_FLAG_NON_PAGED, (unsigned int)v5, 'pMPP');
  a1[4447] = v7;
  if ( v7
    && (*v7 = *(_DWORD *)(PpmHeteroCapability + 4),
        v8 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0xCuLL, 'pMPP'),
        (a1[4449] = v8) != 0LL) )
  {
    return 0;
  }
  else
  {
LABEL_6:
    v9 = (void *)a1[4445];
    if ( v9 )
    {
      ExFreePoolWithTag(v9, 'pMPP');
      a1[4445] = 0LL;
    }
    v10 = (void *)a1[4446];
    if ( v10 )
    {
      ExFreePoolWithTag(v10, 'pMPP');
      a1[4446] = 0LL;
    }
    v11 = (void *)a1[4447];
    if ( v11 )
    {
      ExFreePoolWithTag(v11, 'pMPP');
      a1[4447] = 0LL;
    }
    v12 = (void *)a1[4449];
    v13 = -1073741670;
    if ( v12 )
    {
      ExFreePoolWithTag(v12, 'pMPP');
      a1[4449] = 0LL;
    }
  }
  return v13;
}
