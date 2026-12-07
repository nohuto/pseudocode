/*
 * XREFs of PiPnpRtlObjectEventWorker
 * Callers:
 *     PiDqIrpPropertySet
 *     PiPnpRtlObjectEventCallback
 * Callees:
 *     _wcsicmp
 *     CmpUnlockSiloKeyLockTracker
 *     ExAcquireResourceExclusiveLite
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ExReleaseResourceLite
 *     KeLeaveCriticalRegion
 *     KsepCacheLock
 *     memmove
 *     PiDmObjectProcessPropertyChange
 *     PiDmRemoveCacheReferenceForObject
 *     PiDqGetObjectManagerForPnpObjectType
 *     PiDqObjectManagerMakeInconsistent
 *     PiPnpRtlBeginOperation
 *     PiPnpRtlDisableRemoveOperationDispatch
 *     PiPnpRtlEndOperation
 *     PiPnpRtlObjectEventCreate
 *     PiPnpRtlObjectEventDispatch
 *     PiPnpRtlOperationListAcquireSharedLock
 *     PiPnpRtlOperationListReleaseLock
 *     PnpAllocatePWSTR
 *     RtlDeleteElementGenericTableAvl
 *     RtlLookupElementGenericTableAvl
 *     SeCaptureSubjectContext
 */

void __fastcall PiPnpRtlObjectEventWorker(unsigned __int16 *a1, int a2, int a3, __int64 a4, unsigned int a5)
{
  char *v5; // rdi
  int v10; // eax
  int PWSTR; // esi
  int v12; // ebx
  int v13; // ebx
  unsigned int v14; // ebx
  _DWORD *v15; // rcx
  __int128 *v16; // rax
  const wchar_t *v17; // r14
  unsigned int v18; // r12d
  __int128 v19; // xmm0
  unsigned int v20; // eax
  __int64 v21; // rdx
  int v22; // eax
  char *v23; // rcx
  __int128 v24; // xmm1
  __int64 v25; // rax
  __int64 v26; // r8
  const wchar_t *v27; // rdx
  _DWORD *Pool2; // rax
  _DWORD *v29; // rbx
  __int64 v30; // rcx
  int v31; // ebx
  struct _KTHREAD *CurrentThread; // rax
  __int64 i; // rbx
  PVOID *v34; // r8
  _QWORD *v35; // rax
  __int64 v36; // r14
  _QWORD *v37; // rcx
  PVOID *v38; // rdx
  _QWORD *v39; // rax
  _ERESOURCE *ObjectManagerForPnpObjectType; // rax
  int v41; // eax
  __int64 *v42; // rax
  void *Src; // [rsp+30h] [rbp-38h] BYREF
  PVOID P; // [rsp+38h] [rbp-30h] BYREF
  __int128 v45; // [rsp+40h] [rbp-28h]
  __int128 v46; // [rsp+50h] [rbp-18h] BYREF
  unsigned int v47; // [rsp+B8h] [rbp+50h] BYREF

  v5 = 0LL;
  P = 0LL;
  Src = 0LL;
  LOBYTE(v47) = 0;
  v45 = 0LL;
  v46 = 0LL;
  if ( a2 < 7 )
  {
    if ( a3 == 1 )
    {
      goto LABEL_51;
    }
    v10 = PiPnpRtlBeginOperation((__int64 **)&P);
    v5 = (char *)P;
    if ( v10 < 0 )
    {
      goto LABEL_59;
    }
    PiPnpRtlDisableRemoveOperationDispatch();
    PWSTR = PiPnpRtlObjectEventCreate(a1, a2, (__int64)v5, (char **)&Src);
    ExReleaseResourceLite(&PiPnpRtlRemoveOperationDispatchLock);
    KeLeaveCriticalRegion();
    if ( PWSTR < 0 )
    {
      goto LABEL_59;
    }
    if ( !Src )
    {
      goto LABEL_20;
    }
    v12 = a3 - 2;
    if ( v12 )
    {
      v13 = v12 - 1;
      if ( v13 )
      {
        v14 = v13 - 1;
        if ( v14 )
        {
          if ( v14 == 1 )
          {
            *((_DWORD *)Src + 1) |= 8u;
          }
          goto LABEL_20;
        }
        PiDmObjectProcessPropertyChange(a2, a1, *((void **)Src + 1), *(_QWORD *)(a4 + 8), *(_QWORD *)(a4 + 16), &v47);
        if ( !(_BYTE)v47 )
        {
          PiPnpRtlDisableRemoveOperationDispatch();
          v15 = Src;
          if ( *((_QWORD *)Src + 7) )
          {
            goto LABEL_19;
          }
          v16 = *(__int128 **)(a4 + 16);
          v17 = *(const wchar_t **)(a4 + 8);
          v18 = a5;
          v19 = *v16;
          v20 = *((_DWORD *)v16 + 4);
          v47 = v20;
          v45 = v19;
          *(_QWORD *)&v46 = __PAIR64__(a5, v20);
          *((_QWORD *)&v46 + 1) = v17;
          while ( v14 < v15[19] )
          {
            v21 = 8LL * v14;
            if ( v20 == v15[v21 + 24] )
            {
              v26 = v45 - *(_QWORD *)&v15[v21 + 20];
              if ( (_QWORD)v45 == *(_QWORD *)&v15[v21 + 20] )
              {
                v26 = *((_QWORD *)&v45 + 1) - *(_QWORD *)&v15[v21 + 22];
              }
              if ( !v26 && v18 == v15[v21 + 25] )
              {
                v27 = *(const wchar_t **)&v15[v21 + 26];
                if ( v17 == v27 )
                {
                  goto LABEL_19;
                }
                if ( v17 && v27 )
                {
                  if ( !wcsicmp(v17, v27) )
                  {
                    goto LABEL_19;
                  }
                  v15 = Src;
                }
              }
              v20 = v47;
            }
            ++v14;
          }
          if ( v18 == 1 )
          {
            v41 = v15[1];
            if ( (v41 & 4) == 0 )
            {
              v15[1] = v41 | 4;
              SeCaptureSubjectContext((PSECURITY_SUBJECT_CONTEXT)((char *)Src + 24));
              v15 = Src;
            }
          }
          v22 = v15[18];
          if ( v15[19] == v22 )
          {
            Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 32LL * (unsigned int)(2 * v22) + 80, 'ApnP');
            v29 = Pool2;
            if ( !Pool2 )
            {
              PWSTR = -1073741670;
              goto LABEL_19;
            }
            memmove(Pool2, Src, 32LL * *((unsigned int *)Src + 19) + 80);
            v29[18] *= 2;
            *(_QWORD *)RtlLookupElementGenericTableAvl((PRTL_AVL_TABLE)(v5 + 24), &Src) = v29;
            ExFreePoolWithTag(Src, 'ApnP');
            Src = v29;
          }
          PWSTR = PnpAllocatePWSTR(*(_WORD **)(a4 + 8), 0x7FFFFFFFuLL, 0x41706E50u, (PVOID *)&v46 + 1);
          if ( PWSTR >= 0 )
          {
            v23 = (char *)Src;
            v24 = v46;
            v25 = 32LL * *((unsigned int *)Src + 19);
            *(_OWORD *)((char *)Src + v25 + 80) = v45;
            *(_OWORD *)&v23[v25 + 96] = v24;
            ++*((_DWORD *)Src + 19);
          }
LABEL_19:
          ExReleaseResourceLite(&PiPnpRtlRemoveOperationDispatchLock);
          KeLeaveCriticalRegion();
          if ( PWSTR >= 0 )
          {
            goto LABEL_20;
          }
LABEL_59:
          if ( !Src )
          {
LABEL_51:
            ObjectManagerForPnpObjectType = PiDqGetObjectManagerForPnpObjectType(a2);
            if ( ObjectManagerForPnpObjectType )
            {
              PiDqObjectManagerMakeInconsistent((__int64)ObjectManagerForPnpObjectType);
            }
            goto LABEL_20;
          }
          PiPnpRtlDisableRemoveOperationDispatch();
          if ( *((_QWORD *)Src + 7) )
          {
LABEL_50:
            ExReleaseResourceLite(&PiPnpRtlRemoveOperationDispatchLock);
            KeLeaveCriticalRegion();
            goto LABEL_51;
          }
          RtlDeleteElementGenericTableAvl((PRTL_AVL_TABLE)(v5 + 24), &Src);
          v38 = (PVOID *)*((_QWORD *)v5 + 17);
          if ( *v38 == v5 + 128 )
          {
            v39 = (char *)Src + 56;
            *((_QWORD *)Src + 8) = v38;
            *v39 = v5 + 128;
            *v38 = v39;
            *((_QWORD *)v5 + 17) = v39;
            goto LABEL_50;
          }
LABEL_42:
          __fastfail(3u);
        }
      }
      else
      {
        *((_DWORD *)Src + 1) |= 2u;
        KsepCacheLock(*((struct _KTHREAD **)Src + 1));
        v30 = *((_QWORD *)Src + 1);
        v31 = *(_DWORD *)(v30 + 32);
        *(_DWORD *)(v30 + 32) = v31 & 0xFFFFFFFE;
        CmpUnlockSiloKeyLockTracker(*((signed __int64 **)Src + 1));
        if ( (v31 & 1) != 0 )
        {
          PiDmRemoveCacheReferenceForObject(a2, a1);
        }
        CurrentThread = KeGetCurrentThread();
        --CurrentThread->KernelApcDisable;
        ExAcquireResourceExclusiveLite(&PiPnpRtlRemoveOperationDispatchLock, 1u);
        PiPnpRtlOperationListAcquireSharedLock();
        for ( i = PiPnpRtlActiveOperations; (__int64 *)i != &PiPnpRtlActiveOperations; i = *(_QWORD *)i )
        {
          if ( (char *)i != v5 )
          {
            v42 = (__int64 *)RtlLookupElementGenericTableAvl((PRTL_AVL_TABLE)(i + 24), &Src);
            if ( v42 )
            {
              v36 = *v42;
              RtlDeleteElementGenericTableAvl((PRTL_AVL_TABLE)(i + 24), v42);
              v37 = *(_QWORD **)(i + 136);
              if ( *v37 != i + 128 )
              {
                goto LABEL_42;
              }
              *(_QWORD *)(v36 + 64) = v37;
              *(_QWORD *)(v36 + 56) = i + 128;
              *v37 = v36 + 56;
              *(_QWORD *)(i + 136) = v36 + 56;
            }
          }
        }
        PiPnpRtlOperationListReleaseLock();
        PiPnpRtlObjectEventDispatch((__int64)Src);
        RtlDeleteElementGenericTableAvl((PRTL_AVL_TABLE)(v5 + 24), &Src);
        v34 = (PVOID *)*((_QWORD *)v5 + 17);
        if ( *v34 != v5 + 128 )
        {
          goto LABEL_42;
        }
        v35 = (char *)Src + 56;
        *((_QWORD *)Src + 8) = v34;
        *v35 = v5 + 128;
        *v34 = v35;
        *((_QWORD *)v5 + 17) = v35;
        ExReleaseResourceLite(&PiPnpRtlRemoveOperationDispatchLock);
        KeLeaveCriticalRegion();
        Src = 0LL;
      }
    }
    else
    {
      *((_DWORD *)Src + 1) |= 1u;
    }
LABEL_20:
    if ( v5 )
    {
      PiPnpRtlEndOperation(v5);
    }
  }
}
