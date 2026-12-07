/*
 * XREFs of VrpHandleIoctlUnloadDynamicallyLoadedHives
 * Callers:
 *     VrpIoctlDeviceDispatch
 * Callees:
 *     ObfDereferenceObjectWithTag
 *     ObpReferenceObjectByHandleWithTag
 *     PsGetJobSilo
 *     PsGetPermanentSiloContext
 *     PsIsThreadInSilo
 *     VrpCleanupNamespace
 *     VrpDestroyNamespaceNode
 *     VrpLockJobContextExclusive
 *     VrpUnlockJobContextExclusive
 *     ZwUnloadKey2
 */

__int64 __fastcall VrpHandleIoctlUnloadDynamicallyLoadedHives(
        ULONG_PTR *a1,
        unsigned int a2,
        char a3,
        __int64 a4,
        PESILO Silo,
        unsigned __int64 *ReturnedSiloContext)
{
  int JobSilo; // ebx
  NTSTATUS PermanentSiloContext; // eax
  __int64 v8; // rdx
  __int64 v9; // r8
  struct _KLOCK_ENTRIES *v10; // r9
  unsigned __int64 *v11; // rdi
  unsigned __int64 v12; // rax
  unsigned __int64 v13; // rbx
  __int64 *v14; // rdx
  unsigned __int64 v15; // rax
  unsigned __int64 v16; // rcx
  __int64 v17; // r14
  OBJECT_ATTRIBUTES TargetKey; // [rsp+40h] [rbp-38h] BYREF
  PEJOB Job; // [rsp+B8h] [rbp+40h] BYREF

  Job = 0LL;
  ReturnedSiloContext = 0LL;
  Silo = 0LL;
  if ( a2 < 8 )
  {
    return (unsigned int)-1073741811;
  }
  JobSilo = ObpReferenceObjectByHandleWithTag(*a1, 6u, (__int64)PsJobType, a3, 'RVmC', &Job, 0LL, 0LL);
  if ( JobSilo >= 0 )
  {
    JobSilo = PsGetJobSilo(Job, &Silo);
    if ( JobSilo >= 0 )
    {
      if ( PsIsThreadInSilo((__int64)KeGetCurrentThread(), (__int64)Silo) )
      {
        JobSilo = -1073741811;
      }
      else
      {
        PermanentSiloContext = PsGetPermanentSiloContext(Silo, VrpSiloContextSlot, (PVOID *)&ReturnedSiloContext);
        JobSilo = PermanentSiloContext;
        if ( PermanentSiloContext < 0 )
        {
          if ( PermanentSiloContext == STATUS_NOT_FOUND )
          {
LABEL_17:
            JobSilo = 0;
          }
        }
        else
        {
          v11 = ReturnedSiloContext;
          VrpLockJobContextExclusive((__int64)ReturnedSiloContext, v8, v9, v10);
          if ( !*((_DWORD *)v11 + 21) )
          {
            v12 = v11[6];
            if ( v12 )
            {
              v13 = 0LL;
              do
              {
                v14 = 0LL;
                if ( v13 < v12 )
                {
                  v15 = v11[5] * v13;
                  if ( !is_mul_ok(v11[5], v13) || (v16 = v11[9], v14 = (__int64 *)(v16 + v15), v16 + v15 < v16) )
                  {
                    v14 = 0LL;
                  }
                }
                v17 = *v14;
                if ( *(int *)(*v14 + 56) < 0 )
                {
                  *(_QWORD *)&TargetKey.Length = 48LL;
                  TargetKey.RootDirectory = 0LL;
                  *(_QWORD *)&TargetKey.Attributes = 576LL;
                  TargetKey.ObjectName = (PUNICODE_STRING)(v17 + 24);
                  *(_OWORD *)&TargetKey.SecurityDescriptor = 0LL;
                  ZwUnloadKey2(&TargetKey, 1u);
                  VrpDestroyNamespaceNode(v11, v17);
                }
                else
                {
                  ++v13;
                }
                v12 = v11[6];
              }
              while ( v13 < v12 );
            }
            VrpCleanupNamespace((__int64)v11);
            VrpUnlockJobContextExclusive((__int64)v11);
            goto LABEL_17;
          }
          JobSilo = -1073741738;
          VrpUnlockJobContextExclusive((__int64)v11);
        }
      }
    }
  }
  if ( Job )
  {
    ObfDereferenceObjectWithTag(Job, 'RVmC');
  }
  return (unsigned int)JobSilo;
}
