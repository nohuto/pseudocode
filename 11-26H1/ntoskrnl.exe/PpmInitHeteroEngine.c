/*
 * XREFs of PpmInitHeteroEngine
 * Callers:
 *     PoInitHeteroDetection
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     Feature_WpsInitTableCollection__private_IsEnabledDeviceUsageNoInline
 *     KeQueryMaximumProcessorCountEx
 */

__int64 PpmInitHeteroEngine()
{
  PVOID v0; // rbp
  _QWORD *v1; // rdi
  PVOID v2; // r14
  PVOID v3; // r12
  ULONG MaximumProcessorCount; // eax
  SIZE_T v5; // rbx
  _QWORD *Pool2; // rsi
  PVOID v7; // r15
  unsigned int v8; // ebx
  SIZE_T v9; // r13
  int IsEnabledDeviceUsageNoInline; // eax
  PVOID v11; // rcx
  PVOID v12; // rcx
  int v13; // eax
  PVOID v14; // rcx
  PVOID v15; // rcx
  void *v16; // rcx
  void *v17; // rcx
  void *v18; // rcx
  void *v19; // rcx
  void *v20; // rcx
  void *v21; // rcx
  void *v22; // rcx
  void *v23; // rcx
  SIZE_T NumberOfBytes; // [rsp+60h] [rbp+8h]
  SIZE_T v26; // [rsp+68h] [rbp+10h]

  v0 = 0LL;
  v1 = 0LL;
  v2 = 0LL;
  v3 = 0LL;
  MaximumProcessorCount = KeQueryMaximumProcessorCountEx(0xFFFFu);
  v5 = MaximumProcessorCount;
  NumberOfBytes = 4 * (unsigned int)PpmHeteroWorkloadClasses * MaximumProcessorCount + 48;
  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, (unsigned int)NumberOfBytes, 'pMPP');
  if ( !Pool2 )
  {
    v7 = 0LL;
LABEL_3:
    v8 = -1073741670;
    goto LABEL_31;
  }
  v7 = ExAllocatePool2(POOL_FLAG_NON_PAGED, v5, 'pMPP');
  if ( !v7 )
  {
    goto LABEL_3;
  }
  v26 = (unsigned int)(2 * PpmHeteroWorkloadClasses);
  v3 = ExAllocatePool2(POOL_FLAG_NON_PAGED, v26, 'pMPP');
  if ( !v3 )
  {
    goto LABEL_3;
  }
  if ( (unsigned int)Feature_WpsInitTableCollection__private_IsEnabledDeviceUsageNoInline() )
  {
    v9 = (unsigned int)(4 * v5);
    v2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, v9, 'pMPP');
    if ( !v2 )
    {
      goto LABEL_9;
    }
    v0 = ExAllocatePool2(POOL_FLAG_NON_PAGED, (unsigned int)v9, 'pMPP');
    if ( !v0 )
    {
      goto LABEL_9;
    }
  }
  else
  {
    v9 = 0LL;
  }
  Pool2[2] = v7;
  Pool2[3] = v3;
  *((_DWORD *)Pool2 + 1) = PpmHeteroWorkloadClasses;
  *(_DWORD *)Pool2 = v5;
  if ( (unsigned int)Feature_WpsInitTableCollection__private_IsEnabledDeviceUsageNoInline() )
  {
    *((_BYTE *)Pool2 + 8) = 0;
    Pool2[4] = v2;
    Pool2[5] = v0;
  }
  IsEnabledDeviceUsageNoInline = Feature_WpsInitTableCollection__private_IsEnabledDeviceUsageNoInline();
  v11 = 0LL;
  if ( !IsEnabledDeviceUsageNoInline )
  {
    v11 = v2;
  }
  v2 = v11;
  v12 = 0LL;
  if ( !IsEnabledDeviceUsageNoInline )
  {
    v12 = v0;
  }
  v3 = 0LL;
  v0 = v12;
  v1 = ExAllocatePool2(POOL_FLAG_NON_PAGED, NumberOfBytes, 'pMPP');
  if ( !v1 )
  {
    v7 = 0LL;
LABEL_9:
    v8 = -1073741670;
    goto LABEL_31;
  }
  v7 = ExAllocatePool2(POOL_FLAG_NON_PAGED, v5, 'pMPP');
  if ( !v7 )
  {
    goto LABEL_9;
  }
  v3 = ExAllocatePool2(POOL_FLAG_NON_PAGED, v26, 'pMPP');
  if ( !v3 )
  {
    goto LABEL_9;
  }
  if ( (unsigned int)Feature_WpsInitTableCollection__private_IsEnabledDeviceUsageNoInline() )
  {
    v2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, v9, 'pMPP');
    if ( !v2 )
    {
      goto LABEL_9;
    }
    v0 = ExAllocatePool2(POOL_FLAG_NON_PAGED, v9, 'pMPP');
    if ( !v0 )
    {
      goto LABEL_9;
    }
  }
  v1[2] = v7;
  v1[3] = v3;
  *((_DWORD *)v1 + 1) = PpmHeteroWorkloadClasses;
  *(_DWORD *)v1 = v5;
  if ( (unsigned int)Feature_WpsInitTableCollection__private_IsEnabledDeviceUsageNoInline() )
  {
    *((_BYTE *)v1 + 8) = 0;
    v1[4] = v2;
    v1[5] = v0;
  }
  v7 = 0LL;
  v3 = 0LL;
  v13 = Feature_WpsInitTableCollection__private_IsEnabledDeviceUsageNoInline();
  v14 = 0LL;
  PpmHeteroCapability = (__int64)Pool2;
  Pool2 = 0LL;
  PpmHeteroCapabilityTest = (__int64)v1;
  v1 = 0LL;
  v8 = 0;
  if ( !v13 )
  {
    v14 = v0;
  }
  v0 = v14;
  v15 = 0LL;
  if ( !v13 )
  {
    v15 = v2;
  }
  v2 = v15;
LABEL_31:
  if ( (unsigned int)Feature_WpsInitTableCollection__private_IsEnabledDeviceUsageNoInline() )
  {
    if ( v0 )
    {
      ExFreePoolWithTag(v0, 'pMPP');
    }
    if ( v2 )
    {
      ExFreePoolWithTag(v2, 'pMPP');
    }
    if ( v3 )
    {
      ExFreePoolWithTag(v3, 'pMPP');
    }
    if ( v7 )
    {
      ExFreePoolWithTag(v7, 'pMPP');
    }
  }
  if ( Pool2 )
  {
    if ( (unsigned int)Feature_WpsInitTableCollection__private_IsEnabledDeviceUsageNoInline() )
    {
      v16 = (void *)Pool2[5];
      if ( v16 )
      {
        ExFreePoolWithTag(v16, 'pMPP');
        Pool2[5] = 0LL;
      }
      v17 = (void *)Pool2[4];
      if ( v17 )
      {
        ExFreePoolWithTag(v17, 'pMPP');
        Pool2[4] = 0LL;
      }
    }
    v18 = (void *)Pool2[3];
    if ( v18 )
    {
      ExFreePoolWithTag(v18, 'pMPP');
      Pool2[3] = 0LL;
    }
    v19 = (void *)Pool2[2];
    if ( v19 )
    {
      ExFreePoolWithTag(v19, 'pMPP');
      Pool2[2] = 0LL;
    }
    ExFreePoolWithTag(Pool2, 'pMPP');
  }
  if ( v1 )
  {
    if ( (unsigned int)Feature_WpsInitTableCollection__private_IsEnabledDeviceUsageNoInline() )
    {
      v20 = (void *)v1[5];
      if ( v20 )
      {
        ExFreePoolWithTag(v20, 'pMPP');
        v1[5] = 0LL;
      }
      v21 = (void *)v1[4];
      if ( v21 )
      {
        ExFreePoolWithTag(v21, 'pMPP');
        v1[4] = 0LL;
      }
    }
    v22 = (void *)v1[3];
    if ( v22 )
    {
      ExFreePoolWithTag(v22, 'pMPP');
      v1[3] = 0LL;
    }
    v23 = (void *)v1[2];
    if ( v23 )
    {
      ExFreePoolWithTag(v23, 'pMPP');
      v1[2] = 0LL;
    }
    ExFreePoolWithTag(v1, 'pMPP');
  }
  return v8;
}
