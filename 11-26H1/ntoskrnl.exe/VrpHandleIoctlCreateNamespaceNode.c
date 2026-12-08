/*
 * XREFs of VrpHandleIoctlCreateNamespaceNode
 * Callers:
 *     VrpIoctlDeviceDispatch
 * Callees:
 *     ObfDereferenceObjectWithTag
 *     ObpReferenceObjectByHandleWithTag
 *     PsGetJobSilo
 *     PsGetPermanentSiloContext
 *     PsIsThreadInSilo
 *     VRegEnabledInJob
 *     VrpAddNamespaceNodeToList
 *     VrpCreateNamespaceNode
 *     VrpCreateNamespaceNodePlaceholderKey
 *     VrpDestroyNamespaceNode
 *     VrpLockJobContextExclusive
 *     VrpUnlockJobContextExclusive
 */

__int64 __fastcall VrpHandleIoctlCreateNamespaceNode(
        __int64 a1,
        unsigned int a2,
        char a3,
        __int64 a4,
        PESILO Silo,
        unsigned __int16 *a6)
{
  PEJOB v8; // rsi
  unsigned __int64 *v9; // r15
  unsigned __int16 *v10; // rdi
  int v11; // eax
  int v12; // r12d
  int v13; // edx
  unsigned int v14; // edx
  int v15; // eax
  int JobSilo; // ebx
  int v17; // edi
  unsigned __int64 v18; // rax
  int v19; // r14d
  __int64 v20; // rdx
  __int64 v21; // r8
  struct _KLOCK_ENTRIES *v22; // r9
  int v23; // eax
  PVOID ReturnedSiloContext; // [rsp+40h] [rbp-38h] BYREF
  __int128 v26; // [rsp+48h] [rbp-30h] BYREF
  __int128 v27; // [rsp+58h] [rbp-20h] BYREF
  PEJOB Job; // [rsp+D8h] [rbp+60h] BYREF

  Job = 0LL;
  ReturnedSiloContext = 0LL;
  a6 = 0LL;
  Silo = 0LL;
  v8 = 0LL;
  v9 = 0LL;
  v10 = 0LL;
  v27 = 0LL;
  v26 = 0LL;
  if ( a2 < 0x18 )
  {
    return (unsigned int)-1073741811;
  }
  v11 = *(unsigned __int16 *)(a1 + 8);
  v12 = 1;
  if ( (v11 & 1) != 0 || (v13 = *(unsigned __int16 *)(a1 + 10), (v13 & 1) != 0) )
  {
    v12 = 0;
    JobSilo = -1073741811;
    goto LABEL_17;
  }
  if ( !(_WORD)v11 )
  {
    return (unsigned int)-1073741811;
  }
  if ( !(_WORD)v13 )
  {
    return (unsigned int)-1073741811;
  }
  v14 = v11 + v13 + 20;
  if ( v11 + 20 > v14 || a2 < v14 )
  {
    return (unsigned int)-1073741811;
  }
  v15 = ObpReferenceObjectByHandleWithTag(*(_QWORD *)a1, 6, (__int64)PsJobType, a3, 'RVmC', &Job, 0LL, 0LL);
  v8 = Job;
  JobSilo = v15;
  if ( v15 < 0 )
  {
    goto LABEL_21;
  }
  v17 = *(_DWORD *)(a1 + 12);
  *((_QWORD *)&v27 + 1) = a1 + 20;
  v18 = *(unsigned __int16 *)(a1 + 8);
  WORD1(v27) = v18;
  LOWORD(v27) = v18;
  *((_QWORD *)&v26 + 1) = a1 + 2 * ((v18 >> 1) + 10);
  WORD1(v26) = *(_WORD *)(a1 + 10);
  LOWORD(v26) = WORD1(v26);
  if ( (v17 & 7) == v17 )
  {
    v19 = *(_DWORD *)(a1 + 16);
    JobSilo = PsGetJobSilo(Job, &Silo);
    if ( JobSilo < 0 )
    {
      goto LABEL_21;
    }
    if ( !PsIsThreadInSilo((__int64)KeGetCurrentThread(), (__int64)Silo) )
    {
      Job = 0LL;
      VRegEnabledInJob((PVOID *)&Job);
      JobSilo = PsGetPermanentSiloContext(Silo, VrpSiloContextSlot, &ReturnedSiloContext);
      if ( JobSilo < 0 )
      {
        goto LABEL_21;
      }
      v9 = (unsigned __int64 *)ReturnedSiloContext;
      VrpLockJobContextExclusive((__int64)ReturnedSiloContext, v20, v21, v22);
      v23 = VrpCreateNamespaceNode((__int64)v9, (unsigned __int16 *)&v27, Job, (unsigned __int16 *)&v26, v17, v19, &a6);
      v10 = a6;
      JobSilo = v23;
      if ( v23 >= 0 )
      {
        JobSilo = VrpAddNamespaceNodeToList(v9, a6);
        if ( JobSilo >= 0 )
        {
          JobSilo = VrpCreateNamespaceNodePlaceholderKey((__int64)v10);
          if ( JobSilo >= 0 )
          {
            JobSilo = 0;
LABEL_20:
            VrpUnlockJobContextExclusive((__int64)v9);
            goto LABEL_21;
          }
        }
      }
LABEL_17:
      if ( v10 )
      {
        VrpDestroyNamespaceNode(v9, (__int64)v10);
      }
      if ( !v12 )
      {
        goto LABEL_21;
      }
      goto LABEL_20;
    }
  }
  JobSilo = -1073741811;
LABEL_21:
  if ( v8 )
  {
    ObfDereferenceObjectWithTag(v8, 'RVmC');
  }
  return (unsigned int)JobSilo;
}
