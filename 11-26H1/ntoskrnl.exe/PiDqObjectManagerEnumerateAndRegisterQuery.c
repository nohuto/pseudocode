/*
 * XREFs of PiDqObjectManagerEnumerateAndRegisterQuery
 * Callers:
 *     PiDqQuerySerializeActionQueue
 * Callees:
 *     __security_check_cookie
 *     _PnpStringFromGuid
 *     _wcsicmp
 *     ConstraintEval
 *     ExAcquireFastMutex
 *     ExAcquireResourceSharedLite
 *     ExAllocatePool2
 *     ExReleaseResourceLite
 *     KeLeaveCriticalRegion
 *     KeReleaseGuardedMutex
 *     PiDmEnumObjectsWithCallback
 *     PiDmGetObject
 *     PiDmListEnumObjectsWithCallback
 *     PiDmObjectIsEnumerable
 *     PiDmObjectRelease
 *     PiDqQueryAppendActionEntry
 *     PiDqQueryEnumObject
 *     PiDqQueryFreeActiveData
 *     PiDqQueryLock
 *     PiDqQueryUnlock
 */

__int64 __fastcall PiDqObjectManagerEnumerateAndRegisterQuery(
        PERESOURCE Resource,
        KSPIN_LOCK a2,
        __int64 a3,
        struct _KLOCK_ENTRIES *a4)
{
  __int64 v4; // rax
  char v7; // r12
  int EnumObject; // ebx
  char v9; // r12
  __int64 v10; // rdx
  int v11; // ecx
  int v12; // ecx
  int Object; // eax
  PVOID v14; // r14
  PVOID v15; // rcx
  _DWORD *Pool2; // rax
  unsigned int v18; // r15d
  __int64 v19; // r14
  __int64 v20; // rax
  __int64 v21; // rcx
  int v22; // r9d
  __int128 v23; // xmm0
  _DWORD *v24; // rdx
  unsigned __int16 *v25; // rdx
  int v26; // eax
  int v27; // eax
  wchar_t *v28; // r14
  struct _KTHREAD *CurrentThread; // rax
  PERESOURCE *SpinLock; // rax
  __int64 v31; // rax
  const wchar_t *i; // r15
  __int64 v33; // rax
  int v34; // eax
  PVOID v35; // r15
  __int64 v36; // rax
  PVOID P; // [rsp+30h] [rbp-99h] BYREF
  __int128 v38; // [rsp+38h] [rbp-91h] BYREF
  __int128 v39; // [rsp+48h] [rbp-81h]
  _OWORD v40[2]; // [rsp+58h] [rbp-71h] BYREF
  __int128 v41; // [rsp+78h] [rbp-51h]
  GUID *v42; // [rsp+88h] [rbp-41h]
  wchar_t v43[40]; // [rsp+90h] [rbp-39h] BYREF

  v4 = *(_QWORD *)(a2 + 24);
  P = 0LL;
  v7 = *(_BYTE *)(v4 + 40);
  EnumObject = 0;
  v42 = 0LL;
  v38 = 0LL;
  v39 = 0LL;
  memset(v40, 0, sizeof(v40));
  v41 = 0LL;
  v9 = v7 & 1;
  if ( !v9 )
  {
    goto LABEL_2;
  }
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  ExAcquireResourceSharedLite(Resource, 1u);
  ExAcquireFastMutex((PKGUARDED_MUTEX)&Resource[1]);
  if ( (HIDWORD(Resource[2].OwnerTable) & 2) != 0 )
  {
    EnumObject = -1073741670;
  }
  else
  {
    SpinLock = (PERESOURCE *)Resource[1].SpinLock;
    if ( *SpinLock != (PERESOURCE)&Resource[1].Address )
    {
      __fastfail(3u);
    }
    *(_QWORD *)a2 = (char *)Resource + 192;
    *(_QWORD *)(a2 + 8) = SpinLock;
    *SpinLock = (PERESOURCE)a2;
    Resource[1].SpinLock = a2;
    ++LODWORD(Resource[2].OwnerTable);
    _InterlockedIncrement((volatile signed __int32 *)(a2 + 212));
  }
  KeReleaseGuardedMutex((PKGUARDED_MUTEX)&Resource[1]);
  if ( EnumObject >= 0 )
  {
LABEL_2:
    PiDqQueryLock(a2, a2, a3, a4);
    v10 = *(_QWORD *)(a2 + 24);
    v11 = *(_DWORD *)(v10 + 20);
    if ( v11 )
    {
      v12 = v11 - 1;
      if ( !v12 )
      {
        Object = PiDmGetObject(*(_DWORD *)&Resource[2].ActiveCount, *(unsigned __int16 **)(v10 + 24), &P);
        EnumObject = Object;
        if ( Object != -1073741772 )
        {
          if ( Object < 0 )
          {
            goto LABEL_13;
          }
          v14 = P;
          if ( PiDmObjectIsEnumerable((ULONG_PTR)P) )
          {
            EnumObject = PiDqQueryEnumObject((struct _SECURITY_SUBJECT_CONTEXT *)a2, (__int64)v14);
          }
          v15 = v14;
LABEL_9:
          PiDmObjectRelease(v15);
          goto LABEL_10;
        }
LABEL_11:
        Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 0x28uLL, 'XpnP');
        if ( Pool2 )
        {
          Pool2[8] = 0;
          *((_QWORD *)Pool2 + 2) = 0LL;
          *((_QWORD *)Pool2 + 3) = 0LL;
          EnumObject = 0;
          PiDqQueryAppendActionEntry(a2, (__int64 *)Pool2);
          *(_DWORD *)(a2 + 216) |= 0x20u;
        }
        else
        {
          EnumObject = -1073741670;
        }
        goto LABEL_13;
      }
      if ( v12 != 1 )
      {
        goto LABEL_11;
      }
      v28 = *(wchar_t **)(v10 + 32);
      while ( 2 )
      {
        if ( *v28 )
        {
          v31 = -1LL;
          do
          {
            ++v31;
          }
          while ( v28[v31] );
          for ( i = &v28[v31 + 1]; *i; i += v33 + 1 )
          {
            if ( !wcsicmp(v28, i) )
            {
              goto LABEL_59;
            }
            v33 = -1LL;
            do
            {
              ++v33;
            }
            while ( i[v33] );
          }
          v34 = PiDmGetObject(*(_DWORD *)&Resource[2].ActiveCount, v28, &P);
          EnumObject = v34;
          if ( v34 == -1073741772 )
          {
            EnumObject = 0;
LABEL_59:
            v36 = -1LL;
            do
            {
              ++v36;
            }
            while ( v28[v36] );
            v28 += v36 + 1;
            continue;
          }
          if ( v34 >= 0 )
          {
            v35 = P;
            if ( PiDmObjectIsEnumerable((ULONG_PTR)P) )
            {
              EnumObject = PiDqQueryEnumObject((struct _SECURITY_SUBJECT_CONTEXT *)a2, (__int64)v35);
            }
            PiDmObjectRelease(v35);
            P = 0LL;
            if ( EnumObject >= 0 )
            {
              goto LABEL_59;
            }
          }
LABEL_13:
          PiDqQueryUnlock(a2);
          if ( EnumObject >= 0 )
          {
            goto LABEL_14;
          }
          goto LABEL_42;
        }
        break;
      }
    }
    else
    {
      v18 = 0;
      EnumObject = -1073741823;
      do
      {
        v19 = 4LL * v18;
        if ( LODWORD(PiDqQueryConstraintData[v19]) == *(_DWORD *)&Resource[2].ActiveCount )
        {
          v20 = PiDqQueryConstraintData[v19 + 1];
          v21 = *(_QWORD *)(a2 + 24);
          v22 = PiDqQueryConstraintData[v19 + 2];
          v23 = *(_OWORD *)v20;
          v24 = *(_DWORD **)(v21 + 88);
          LODWORD(v21) = *(_DWORD *)(v21 + 80);
          LODWORD(v39) = *(_DWORD *)(v20 + 16);
          v38 = v23;
          EnumObject = ConstraintEval(v21, v24, (__int64)&v38, v22, (__int64)v40);
          if ( EnumObject != -1073741823 )
          {
            break;
          }
        }
        ++v18;
      }
      while ( v18 < 6 );
      if ( EnumObject >= 0 )
      {
        if ( DWORD2(v41) != HIDWORD(PiDqQueryConstraintData[v19 + 2]) )
        {
          goto LABEL_11;
        }
        if ( DWORD2(v41) == 13 )
        {
          EnumObject = PnpStringFromGuid(v42, v43);
          if ( EnumObject < 0 )
          {
            goto LABEL_13;
          }
          v25 = v43;
        }
        else
        {
          v25 = 0LL;
          if ( DWORD2(v41) == 18 )
          {
            v25 = (unsigned __int16 *)v42;
          }
        }
        v26 = PiDmGetObject(PiDqQueryConstraintData[v19 + 3], v25, &P);
        EnumObject = v26;
        if ( v26 == -1073741772 )
        {
          goto LABEL_11;
        }
        if ( v26 < 0 )
        {
          goto LABEL_13;
        }
        v27 = PiDmListEnumObjectsWithCallback(
                HIDWORD(PiDqQueryConstraintData[v19 + 3]),
                (struct _KTHREAD *)P,
                (__int64)PiDqEnumQueryObjectsCallback,
                a2);
        v15 = P;
        EnumObject = v27;
        goto LABEL_9;
      }
      if ( EnumObject != -1073741823 )
      {
        goto LABEL_13;
      }
      EnumObject = PiDmEnumObjectsWithCallback(
                     *(_DWORD *)&Resource[2].ActiveCount,
                     (__int64)PiDqEnumQueryObjectsCallback,
                     a2);
      if ( EnumObject < 0 )
      {
        goto LABEL_13;
      }
    }
LABEL_10:
    if ( EnumObject < 0 )
    {
      goto LABEL_13;
    }
    goto LABEL_11;
  }
LABEL_42:
  PiDqQueryLock(a2, a2, a3, a4);
  *(_DWORD *)(a2 + 216) |= 1u;
  PiDqQueryFreeActiveData(a2);
  PiDqQueryUnlock(a2);
LABEL_14:
  if ( v9 )
  {
    ExReleaseResourceLite(Resource);
    KeLeaveCriticalRegion();
  }
  return (unsigned int)EnumObject;
}
