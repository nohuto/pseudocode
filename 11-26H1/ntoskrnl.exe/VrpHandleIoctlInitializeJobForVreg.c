/*
 * XREFs of VrpHandleIoctlInitializeJobForVreg
 * Callers:
 *     VrpIoctlDeviceDispatch
 * Callees:
 *     CmGetRootKeyObjectForSilo
 *     CmInitSiloNamespace
 *     CmSetCallbackObjectContext
 *     ExAllocatePool2
 *     ExAllocatePoolWithTag
 *     ExFreePoolWithTag
 *     memset_0
 *     ObCreateObjectEx
 *     ObfDereferenceObject
 *     ObfDereferenceObjectWithTag
 *     ObpReferenceObjectByHandleWithTag
 *     PsGetJobSilo
 *     PsInsertSiloContext
 *     PsIsThreadInSilo
 *     PsMakeSiloContextPermanent
 *     PsRemoveSiloContext
 *     RtlUnicodeStringCopy
 *     VrpAllocateKeyContext
 *     VrpFreeKeyContext
 *     VrpIncrementSiloCount
 */

__int64 __fastcall VrpHandleIoctlInitializeJobForVreg(
        ULONG_PTR *a1,
        unsigned int a2,
        char a3,
        __int64 a4,
        _QWORD *Object,
        PESILO Silo)
{
  PEJOB v6; // r15
  void *RootKeyObjectForSilo; // r12
  UNICODE_STRING *v9; // r14
  int v10; // eax
  _QWORD *v11; // rdi
  int JobSilo; // ebx
  void *v13; // rcx
  int v14; // eax
  PESILO v15; // rsi
  UNICODE_STRING *KeyContext; // rax
  _GUID ContainerId; // xmm0
  wchar_t *Pool2; // rax
  PVOID PoolWithTag; // rax
  PVOID v21; // rbx
  __int64 v22; // rdx
  __int64 v23; // rcx
  __int64 v24; // r8
  struct _KLOCK_ENTRIES *v25; // r9
  ULONG Tag; // [rsp+20h] [rbp-30h]
  PEJOB Job; // [rsp+A8h] [rbp+58h] BYREF

  v6 = 0LL;
  Job = 0LL;
  Object = 0LL;
  Silo = 0LL;
  if ( a2 < 8 )
  {
    return (unsigned int)-1073741811;
  }
  RootKeyObjectForSilo = 0LL;
  v9 = 0LL;
  v10 = ObCreateObjectEx(0, (_DWORD *)VrpJobContextType, 0LL, 1u, Tag, 96, 0, 0, &Object, 0LL);
  v11 = Object;
  JobSilo = v10;
  if ( v10 >= 0 )
  {
    memset_0(Object, 0, 0x60uLL);
    v11[2] = 0LL;
    v11[4] = 0LL;
    v11[8] = 16LL;
    v11[6] = 0LL;
    v11[7] = 0LL;
    v11[9] = 0LL;
    v11[5] = 8LL;
    if ( is_mul_ok(0LL, 8uLL) && is_mul_ok(0x20uLL, 8uLL) )
    {
      PoolWithTag = ExAllocatePoolWithTag(PagedPool, 0x100uLL, 'raTR');
      v21 = PoolWithTag;
      if ( PoolWithTag )
      {
        memset_0(PoolWithTag, 0, 0x100uLL);
        v11[9] = v21;
        v11[7] = 32LL;
        JobSilo = VrpIncrementSiloCount(v23, v22, v24, v25);
        if ( JobSilo >= 0 )
        {
          *((_DWORD *)v11 + 22) = 1;
          v14 = ObpReferenceObjectByHandleWithTag(*a1, 6u, (__int64)PsJobType, a3, 'RVmC', &Job, 0LL, 0LL);
          v6 = Job;
          JobSilo = v14;
          if ( v14 >= 0 )
          {
            JobSilo = PsGetJobSilo(Job, &Silo);
            if ( JobSilo >= 0 )
            {
              v15 = Silo;
              if ( PsIsThreadInSilo((__int64)KeGetCurrentThread(), (__int64)Silo) )
              {
                JobSilo = -1073741811;
              }
              else
              {
                *(_GUID *)v11 = v15->ContainerId;
                KeyContext = (UNICODE_STRING *)VrpAllocateKeyContext(v11);
                v9 = KeyContext;
                if ( KeyContext
                  && (ContainerId = v15->ContainerId,
                      KeyContext[2].Length = 1,
                      *(_GUID *)KeyContext = ContainerId,
                      Pool2 = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, CmRegistryRootName.Length, 'geRV'),
                      (v9[1].Buffer = Pool2) != 0LL) )
                {
                  v9[1].Length = 0;
                  v9[1].MaximumLength = CmRegistryRootName.Length;
                  RtlUnicodeStringCopy(v9 + 1, &CmRegistryRootName);
                  JobSilo = CmInitSiloNamespace((__int64)v15);
                  if ( JobSilo >= 0 )
                  {
                    JobSilo = PsInsertSiloContext(v15, VrpSiloContextSlot, v11);
                    if ( JobSilo >= 0 )
                    {
                      RootKeyObjectForSilo = (void *)CmGetRootKeyObjectForSilo((__int64)v15);
                      JobSilo = CmSetCallbackObjectContext(RootKeyObjectForSilo, &VrpCallbackCookie, v9, 0LL);
                      if ( JobSilo < 0 )
                      {
                        PsRemoveSiloContext(v15, VrpSiloContextSlot, 0LL);
                      }
                      else
                      {
                        v9 = 0LL;
                        PsMakeSiloContextPermanent(v15, VrpSiloContextSlot);
                        JobSilo = 0;
                      }
                    }
                  }
                }
                else
                {
                  JobSilo = -1073741670;
                }
              }
            }
          }
        }
        goto LABEL_16;
      }
      JobSilo = -1073741801;
    }
    else
    {
      JobSilo = -1073741675;
    }
    v13 = (void *)v11[9];
    if ( v13 )
    {
      ExFreePoolWithTag(v13, 'raTR');
    }
    *((_OWORD *)v11 + 2) = 0LL;
    *((_OWORD *)v11 + 3) = 0LL;
    *((_OWORD *)v11 + 4) = 0LL;
  }
LABEL_16:
  if ( v11 )
  {
    ObfDereferenceObjectWithTag(v11, 'geRV');
  }
  if ( RootKeyObjectForSilo )
  {
    ObfDereferenceObject(RootKeyObjectForSilo);
  }
  if ( v9 )
  {
    VrpFreeKeyContext(v9);
  }
  if ( v6 )
  {
    ObfDereferenceObjectWithTag(v6, 'RVmC');
  }
  return (unsigned int)JobSilo;
}
