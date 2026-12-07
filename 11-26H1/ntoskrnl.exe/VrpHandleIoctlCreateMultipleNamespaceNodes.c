/*
 * XREFs of VrpHandleIoctlCreateMultipleNamespaceNodes
 * Callers:
 *     VrpIoctlDeviceDispatch
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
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

__int64 __fastcall VrpHandleIoctlCreateMultipleNamespaceNodes(
        ULONG_PTR *a1,
        unsigned int a2,
        char a3,
        __int64 a4,
        unsigned __int64 *ReturnedSiloContext,
        PEJOB Job)
{
  ULONG_PTR *v6; // r12
  PEJOB v7; // r13
  unsigned __int64 *v8; // r15
  unsigned __int64 v9; // rbx
  int JobSilo; // edi
  _QWORD *v11; // r14
  int v12; // esi
  NTSTATUS PermanentSiloContext; // eax
  __int64 v14; // rdx
  __int64 v15; // r8
  struct _KLOCK_ENTRIES *v16; // r9
  unsigned int v17; // eax
  unsigned __int64 v18; // rax
  char *v19; // r8
  __int64 v20; // rcx
  unsigned __int64 v21; // r11
  __int64 v22; // rdx
  unsigned __int64 v23; // r9
  unsigned __int64 v24; // rax
  int v25; // edi
  _QWORD *Pool2; // r12
  PEJOB v27; // r8
  _QWORD *i; // rbx
  __int64 v29; // rdx
  _QWORD *v30; // rbx
  _QWORD *v31; // rbx
  __int64 v33; // [rsp+40h] [rbp-30h] BYREF
  __int128 v34; // [rsp+48h] [rbp-28h] BYREF
  __int128 v35; // [rsp+58h] [rbp-18h] BYREF
  PESILO Silo; // [rsp+C8h] [rbp+58h] BYREF

  v6 = a1;
  v7 = 0LL;
  Job = 0LL;
  v8 = 0LL;
  ReturnedSiloContext = 0LL;
  Silo = 0LL;
  v9 = 12LL;
  if ( a2 < 0xC )
  {
    goto LABEL_2;
  }
  v11 = 0LL;
  v12 = 0;
  ObpReferenceObjectByHandleWithTag(*a1, 6u, (__int64)PsJobType, a3, 'RVmC', &Job, 0LL, 0LL);
  v7 = Job;
  JobSilo = PsGetJobSilo(Job, &Silo);
  if ( JobSilo >= 0 )
  {
    if ( PsIsThreadInSilo((__int64)KeGetCurrentThread(), (__int64)Silo) )
    {
LABEL_2:
      JobSilo = -1073741811;
      goto LABEL_40;
    }
    Job = 0LL;
    VRegEnabledInJob((PVOID *)&Job);
    PermanentSiloContext = PsGetPermanentSiloContext(Silo, VrpSiloContextSlot, (PVOID *)&ReturnedSiloContext);
    v8 = ReturnedSiloContext;
    JobSilo = PermanentSiloContext;
    if ( PermanentSiloContext >= 0 )
    {
      VrpLockJobContextExclusive((__int64)ReturnedSiloContext, v14, v15, v16);
      JobSilo = 0;
      v12 = 1;
      v17 = 0;
      while ( 1 )
      {
        LODWORD(Silo) = v17;
        if ( v17 >= *((_DWORD *)v6 + 2) )
        {
          break;
        }
        v18 = v9 + 12;
        v33 = 0LL;
        v35 = 0LL;
        v34 = 0LL;
        if ( v9 >= v9 + 12 )
        {
          goto LABEL_29;
        }
        if ( a2 < v18 )
        {
          goto LABEL_29;
        }
        v19 = (char *)v6 + v9;
        v20 = *(unsigned __int16 *)((char *)v6 + v9 + 4);
        if ( (v20 & 1) != 0 )
        {
          goto LABEL_29;
        }
        if ( !(_WORD)v20 )
        {
          goto LABEL_29;
        }
        v21 = v20 + v9 + 12;
        if ( v18 > v21 )
        {
          goto LABEL_29;
        }
        v22 = *((unsigned __int16 *)v19 + 3);
        if ( (v22 & 1) != 0 )
        {
          goto LABEL_29;
        }
        if ( !(_WORD)v22 )
        {
          goto LABEL_29;
        }
        v23 = v22 + v20 + v9 + 12;
        if ( v21 > v23 )
        {
          goto LABEL_29;
        }
        v24 = v9;
        v9 += v22 + v20 + 12;
        if ( a2 < v23
          || (WORD1(v35) = v20,
              *((_QWORD *)&v35 + 1) = (char *)v6 + v24 + 12,
              LOWORD(v35) = v20,
              WORD1(v34) = v22,
              v25 = *((_DWORD *)v19 + 2),
              *((_QWORD *)&v34 + 1) = &v19[2 * ((unsigned __int64)(unsigned int)v20 >> 1) + 12],
              LOWORD(v34) = v22,
              (v25 & 7) != v25) )
        {
LABEL_29:
          JobSilo = -1073741811;
          goto LABEL_22;
        }
        LODWORD(ReturnedSiloContext) = *(_DWORD *)v19;
        Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 0x10uLL, 'geRV');
        if ( !Pool2 )
        {
          JobSilo = -1073741670;
          goto LABEL_22;
        }
        v27 = Job;
        Pool2[1] = 0LL;
        *Pool2 = v11;
        v11 = Pool2;
        JobSilo = VrpCreateNamespaceNode(
                    (__int64)v8,
                    (unsigned __int16 *)&v35,
                    v27,
                    (unsigned __int16 *)&v34,
                    v25,
                    (int)ReturnedSiloContext,
                    &v33);
        if ( JobSilo < 0 )
        {
          goto LABEL_22;
        }
        Pool2[1] = v33;
        v6 = a1;
        v17 = (_DWORD)Silo + 1;
        JobSilo = 0;
      }
      v30 = v11;
      while ( v30 )
      {
        JobSilo = VrpAddNamespaceNodeToList(v8, (unsigned __int16 *)v30[1]);
        if ( JobSilo < 0 )
        {
          goto LABEL_22;
        }
        v30 = (_QWORD *)*v30;
        JobSilo = 0;
      }
      v31 = v11;
      while ( v31 )
      {
        JobSilo = VrpCreateNamespaceNodePlaceholderKey(v31[1]);
        if ( JobSilo < 0 )
        {
          break;
        }
        v31 = (_QWORD *)*v31;
        JobSilo = 0;
      }
    }
  }
LABEL_22:
  if ( v11 )
  {
    for ( i = (_QWORD *)*v11; ; i = (_QWORD *)*i )
    {
      if ( JobSilo < 0 )
      {
        v29 = v11[1];
        if ( v29 )
        {
          VrpDestroyNamespaceNode(v8, v29);
        }
      }
      ExFreePoolWithTag(v11, 'geRV');
      if ( !i )
      {
        break;
      }
      v11 = i;
    }
  }
  if ( v12 )
  {
    VrpUnlockJobContextExclusive((__int64)v8);
  }
LABEL_40:
  if ( v7 )
  {
    ObfDereferenceObjectWithTag(v7, 'RVmC');
  }
  return (unsigned int)JobSilo;
}
