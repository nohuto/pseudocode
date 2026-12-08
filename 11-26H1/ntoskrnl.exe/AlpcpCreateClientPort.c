/*
 * XREFs of AlpcpCreateClientPort
 * Callers:
 *     AlpcpConnectPort
 *     NtSecureConnectPort
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     __security_check_cookie
 *     AlpcInitializeHandleTable
 *     AlpcpAllocateBlob
 *     AlpcpAllocateMessage
 *     AlpcpCheckConnectionSecurity
 *     AlpcpInitializePort
 *     AlpcpLockBlobExclusive
 *     AlpcpSetOwnerProcessPort
 *     AlpcpUnlockBlobUncachedExclusive
 *     AlpcpUnlockMessage
 *     AlpcpValidateAndSetPortAttributes
 *     ExfAcquirePushLockExclusiveEx
 *     ExfAcquirePushLockSharedEx
 *     ExfReleasePushLockShared
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     memset_0
 *     ObCreateObjectEx
 *     ObfDereferenceObject
 *     ObfDereferenceObjectWithTag
 *     ObfReferenceObjectWithTag
 *     ObInsertObjectEx
 *     ObpCaptureObjectName
 *     ObpCheckObjectReference
 *     ObpFreeObjectNameBuffer
 *     ObpLookupObjectName
 *     ObpReleaseLookupContext
 *     ObReferenceObjectByNameEx
 *     PsGetCurrentSilo
 *     PspLockThreadSecurityShared
 *     PspUnlockThreadSecurityShared
 *     PsReferencePrimaryTokenWithTag
 *     PsReferenceSiloContext
 *     SeClearLearningModeObjectInformation
 *     SeCreateClientSecurity
 *     SeDeleteAccessState
 *     SepCreateAccessStateFromSubjectContext
 *     SeSetLearningModeObjectInformation
 */

__int64 __fastcall AlpcpCreateClientPort(
        __int64 *a1,
        _QWORD *a2,
        int a3,
        __int64 a4,
        volatile void *a5,
        volatile void *a6,
        int *a7,
        void *a8,
        void *a9,
        __int64 a10,
        char a11)
{
  _QWORD *v11; // rdi
  int *v12; // rsi
  void *v14; // r13
  char *v15; // r15
  void *v16; // r14
  char PreviousMode; // r12
  struct _KLOCK_ENTRIES *v18; // r9
  POBJECT_TYPE v19; // rsi
  __int64 result; // rax
  struct _KTHREAD *CurrentThread; // rbx
  __int64 Process; // r13
  struct _KTHREAD *v23; // r14
  ULONG_PTR v24; // rax
  _EJOB *Silo; // rax
  BOOLEAN v26; // r8
  int v27; // ecx
  void *v28; // rdx
  AutoBoost *v29; // rbx
  __int64 v30; // rbx
  int Message; // edi
  int v32; // ebx
  char *v33; // rbx
  struct _KLOCK_ENTRIES *v34; // r9
  unsigned __int8 v35; // r12
  _QWORD *Blob; // rax
  __int64 v37; // rdx
  __int64 v38; // r8
  struct _KLOCK_ENTRIES *v39; // r9
  _QWORD *v40; // rdi
  __int64 *v41; // rsi
  struct _KLOCK_ENTRIES *v42; // r9
  AutoBoost *v43; // rax
  void *v44; // rdx
  AutoBoost *v45; // r13
  __int64 v46; // rcx
  _QWORD *v47; // rdx
  AutoBoost *v48; // rax
  void *v49; // rdx
  AutoBoost *v50; // rdi
  void *v51; // rcx
  int *v52; // r12
  __int64 *v53; // rcx
  __int64 v54; // rax
  __int64 v55; // rcx
  int v56; // [rsp+20h] [rbp-E0h]
  char v57; // [rsp+28h] [rbp-D8h]
  NTSTATUS v58; // [rsp+70h] [rbp-90h] BYREF
  PVOID v59; // [rsp+78h] [rbp-88h] BYREF
  int v60; // [rsp+80h] [rbp-80h]
  int *v61; // [rsp+88h] [rbp-78h]
  __int64 v62; // [rsp+90h] [rbp-70h] BYREF
  PVOID Object; // [rsp+98h] [rbp-68h] BYREF
  __int128 v64; // [rsp+A0h] [rbp-60h] BYREF
  void *v65; // [rsp+B0h] [rbp-50h]
  void *v66; // [rsp+B8h] [rbp-48h]
  volatile void *v67; // [rsp+C0h] [rbp-40h]
  __int64 *v68; // [rsp+C8h] [rbp-38h]
  _QWORD *v69; // [rsp+D0h] [rbp-30h]
  __int128 v70; // [rsp+D8h] [rbp-28h] BYREF
  ULONG_PTR v71; // [rsp+E8h] [rbp-18h]
  __int64 v72; // [rsp+F0h] [rbp-10h]
  __int64 v73[2]; // [rsp+F8h] [rbp-8h] BYREF
  __int64 v74; // [rsp+108h] [rbp+8h]
  __int128 v75; // [rsp+110h] [rbp+10h] BYREF
  __int128 v76; // [rsp+120h] [rbp+20h]
  __int128 v77; // [rsp+130h] [rbp+30h]
  __int64 v78; // [rsp+140h] [rbp+40h]
  struct _ACCESS_STATE v79; // [rsp+150h] [rbp+50h] BYREF
  _QWORD v80[28]; // [rsp+1F0h] [rbp+F0h] BYREF

  v11 = 0LL;
  v12 = a7;
  v14 = a8;
  v15 = 0LL;
  v16 = a9;
  v62 = 0LL;
  v67 = a6;
  v68 = a1;
  v60 = a3;
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  v69 = a2;
  v61 = a7;
  v66 = a8;
  v65 = a9;
  Object = 0LL;
  v59 = 0LL;
  if ( a5 )
  {
    result = ObReferenceObjectByNameEx(a5, 0LL, 1, AlpcPortObjectType, PreviousMode, 0LL, &v59);
    v15 = (char *)v59;
  }
  else
  {
    memset_0(v80, 0, sizeof(v80));
    v59 = 0LL;
    v64 = 0LL;
    memset_0(&v79, 0, sizeof(v79));
    v58 = 0;
    v74 = 0LL;
    v78 = 0LL;
    *(_OWORD *)v73 = 0LL;
    v75 = 0LL;
    v76 = 0LL;
    v77 = 0LL;
    if ( a4 )
    {
      v19 = AlpcPortObjectType;
      result = ObpCaptureObjectName(PreviousMode, a4, (__int64)&v64, 1);
      v58 = result;
      if ( (int)result >= 0 )
      {
        if ( (_WORD)v64 )
        {
          CurrentThread = KeGetCurrentThread();
          *((_QWORD *)&v70 + 1) = 0LL;
          Process = (__int64)CurrentThread->ApcState.Process;
          v72 = *(_QWORD *)(Process + 464);
          if ( CurrentThread && (*(_DWORD *)(&CurrentThread[1].SwapListEntry + 1) & 8) != 0 )
          {
            v23 = KeGetCurrentThread();
            PspLockThreadSecurityShared((__int64)CurrentThread, (__int64)v23);
            if ( (*(_DWORD *)(&CurrentThread[1].SwapListEntry + 1) & 8) != 0 )
            {
              v11 = (_QWORD *)(*(_QWORD *)((char *)&CurrentThread[1].116 + 4) & 0xFFFFFFFFFFFFFFF8uLL);
              ObfReferenceObjectWithTag(v11, 'uSeS');
              DWORD2(v70) = *((_DWORD *)&CurrentThread[1].0 + 1) & 3;
            }
            PspUnlockThreadSecurityShared((__int64)CurrentThread, (__int64)v23);
            v16 = v65;
          }
          *(_QWORD *)&v70 = v11;
          v24 = PsReferencePrimaryTokenWithTag(Process, 0x75536553u);
          v71 = v24;
          if ( SeTokenLeakTracking )
          {
            if ( v24 )
            {
              _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(v24 + 1144) + 284LL));
              if ( v24 == SepTokenLeakToken )
              {
                __debugbreak();
              }
            }
            if ( v11 )
            {
              _InterlockedIncrement((volatile signed __int32 *)(v11[143] + 284LL));
              if ( v11 == (_QWORD *)SepTokenLeakToken )
              {
                __debugbreak();
              }
            }
          }
          v58 = SepCreateAccessStateFromSubjectContext(
                  &v70,
                  &v79,
                  (struct _KLOCK_ENTRIES *)v80,
                  1,
                  &v19->TypeInfo.GenericMapping.GenericRead);
          if ( v58 >= 0 )
          {
            Silo = PsGetCurrentSilo();
            v58 = ObpLookupObjectName(
                    0LL,
                    (__int64)&v64,
                    0,
                    v19,
                    PreviousMode,
                    0LL,
                    0LL,
                    0LL,
                    Silo,
                    &v79,
                    (__int64)v73,
                    0LL,
                    &v59);
            ObpReleaseLookupContext((__int64)v73);
            if ( v58 >= 0 )
            {
              if ( SepLearningModeTokenCount )
              {
                v54 = (unsigned __int8)(ObHeaderCookie ^ *((char *)v59 - 24) ^ ((unsigned __int16)((_WORD)v59 - 48) >> 8));
                *(_QWORD *)&v77 = 0LL;
                v55 = ObTypeIndexTable[v54];
                *((_QWORD *)&v76 + 1) = &v64;
                *(_QWORD *)&v76 = v55 + 16;
                SeSetLearningModeObjectInformation((__int64)&v75);
              }
              if ( ObpCheckObjectReference((volatile signed __int64 *)v59, &v79, v26, PreviousMode, &v58) )
              {
                v15 = (char *)v59;
              }
              else
              {
                ObfDereferenceObject(v59);
              }
              SeClearLearningModeObjectInformation();
            }
            SeDeleteAccessState((__int64)&v79);
          }
          ObpFreeObjectNameBuffer((__int64)&v64);
          result = (unsigned int)v58;
          v14 = v66;
        }
        else
        {
          result = 3221225523LL;
        }
      }
      v12 = v61;
    }
    else
    {
      result = 3221225523LL;
    }
  }
  if ( (int)result >= 0 )
  {
    v27 = *((_DWORD *)v15 + 104);
    if ( (v27 & 6) != 2 )
    {
      ObfDereferenceObject(v15);
      return 3221225538LL;
    }
    if ( !a11 && (v27 & 0x1000) != 0 )
    {
      v48 = (AutoBoost *)KeAbPreAcquire((__int64)(v15 + 352), 0LL, 0LL, v18);
      v50 = v48;
      if ( _interlockedbittestandset64((volatile signed __int32 *)v15 + 88, 0LL) )
      {
        ExfAcquirePushLockExclusiveEx((unsigned __int64 *)v15 + 44, v48, (struct _KTHREAD *)(v15 + 352));
      }
      if ( v50 )
      {
        if ( (KiAbpGlobalState & 1) != 0 )
        {
          AutoBoost::KiAbpPostAcquire(v50, v49);
        }
        else
        {
          *((_BYTE *)v50 + 10) = 1;
        }
      }
      *((_DWORD *)v15 + 104) &= ~0x2000u;
      if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)v15 + 44, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
      {
        ExfTryToWakePushLock((volatile signed __int64 *)v15 + 44);
      }
      KeAbPostRelease((ULONG_PTR)(v15 + 352));
    }
    if ( v16 || v14 )
    {
      v29 = (AutoBoost *)KeAbPreAcquire((__int64)(v15 + 352), 0LL, 0LL, v18);
      if ( _InterlockedCompareExchange64((volatile signed __int64 *)v15 + 44, 17LL, 0LL) )
      {
        ExfAcquirePushLockSharedEx((unsigned __int64 *)v15 + 44, 0, v29, (struct _KLOCK_ENTRIES *)(v15 + 352));
      }
      if ( v29 )
      {
        if ( (KiAbpGlobalState & 1) != 0 )
        {
          AutoBoost::KiAbpPostAcquire(v29, v28);
        }
        else
        {
          *((_BYTE *)v29 + 10) = 1;
        }
      }
      v30 = *((_QWORD *)v15 + 3);
      if ( (v30 & 1) != 0 )
      {
        v30 = 0LL;
      }
      else if ( v30 )
      {
        ObfReferenceObjectWithTag(*((PVOID *)v15 + 3), 'cplA');
      }
      if ( _InterlockedCompareExchange64((volatile signed __int64 *)v15 + 44, 0LL, 17LL) != 17 )
      {
        ExfReleasePushLockShared((unsigned __int64 *)v15 + 44);
      }
      KeAbPostRelease((ULONG_PTR)(v15 + 352));
      if ( v30 )
      {
        Message = AlpcpCheckConnectionSecurity(v30, PreviousMode, v16, v14);
        ObfDereferenceObjectWithTag((PVOID)v30, 'cplA');
        if ( Message >= 0 )
        {
          goto LABEL_38;
        }
      }
      else
      {
        Message = -1073741769;
      }
      v51 = v15;
      goto LABEL_70;
    }
LABEL_38:
    v32 = ObCreateObjectEx(PreviousMode, AlpcPortObjectType, v67, PreviousMode, v56, 472, 0, 0, &Object, 0LL);
    if ( v32 < 0 )
    {
      ObfDereferenceObject(v15);
      return (unsigned int)v32;
    }
    v33 = (char *)Object;
    memset_0(Object, 0, 0x1D8uLL);
    v35 = v12 && (*v12 & 0x40000) != 0;
    Message = AlpcpInitializePort((__int64)v33, 2, v35, v34);
    if ( Message < 0 )
    {
      ObfDereferenceObject(v15);
    }
    else
    {
      *((_DWORD *)v33 + 104) |= 8u;
      Blob = (_QWORD *)AlpcpAllocateBlob((__int64)AlpcConnectionType, 80LL, 1);
      v40 = Blob;
      if ( !Blob )
      {
        ObfDereferenceObject(v15);
        ObfDereferenceObject(v33);
        return 3221225495LL;
      }
      *((_QWORD *)v33 + 2) = Blob;
      v41 = Blob + 9;
      Blob[9] = 0LL;
      *Blob = v15;
      Blob[2] = v33;
      Blob[1] = 0LL;
      AlpcpLockBlobExclusive(*((_QWORD *)v15 + 2), v37, v38, v39);
      v43 = (AutoBoost *)KeAbPreAcquire((__int64)(v15 + 352), 0LL, 0LL, v42);
      v45 = v43;
      if ( _interlockedbittestandset64((volatile signed __int32 *)v15 + 88, 0LL) )
      {
        ExfAcquirePushLockExclusiveEx((unsigned __int64 *)v15 + 44, v43, (struct _KTHREAD *)(v15 + 352));
      }
      if ( v45 )
      {
        if ( (KiAbpGlobalState & 1) != 0 )
        {
          AutoBoost::KiAbpPostAcquire(v45, v44);
        }
        else
        {
          *((_BYTE *)v45 + 10) = 1;
        }
      }
      v46 = *((_QWORD *)v15 + 2);
      v47 = *(_QWORD **)(v46 + 32);
      if ( *v47 != v46 + 24 )
      {
        __fastfail(3u);
      }
      v40[4] = v47;
      v40[3] = v46 + 24;
      *v47 = v40 + 3;
      *(_QWORD *)(v46 + 32) = v40 + 3;
      if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)v15 + 44, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
      {
        ExfTryToWakePushLock((volatile signed __int64 *)v15 + 44);
      }
      KeAbPostRelease((ULONG_PTR)(v15 + 352));
      AlpcpUnlockBlobUncachedExclusive(*((_QWORD *)v15 + 2));
      Message = AlpcInitializeHandleTable((__int64)(v40 + 5));
      v51 = v33;
      if ( Message < 0 )
      {
        goto LABEL_70;
      }
      v57 = v35;
      v52 = v61;
      Message = AlpcpValidateAndSetPortAttributes((__int64)v33, v61, (__int64)v15, a10, 0, v57, a11);
      if ( Message < 0 )
      {
        goto LABEL_69;
      }
      Message = AlpcpAllocateMessage(v41, 0x30uLL, 1);
      if ( Message < 0 )
      {
        goto LABEL_69;
      }
      ++*(_WORD *)(*v41 - 30);
      *(_DWORD *)(*v41 + 264) |= 0x80000000;
      AlpcpUnlockMessage(*v41);
      if ( a11 )
      {
        *((_DWORD *)v33 + 104) |= 0x1000u;
      }
      if ( (v60 & 0x80000) != 0 )
      {
        *((_DWORD *)v33 + 104) |= 0x100u;
      }
      if ( v33[268] == 1 )
      {
        *((_DWORD *)v33 + 104) |= 0x400u;
        goto LABEL_82;
      }
      Message = SeCreateClientSecurity(
                  KeGetCurrentThread(),
                  (PSECURITY_QUALITY_OF_SERVICE)(v33 + 260),
                  0,
                  (PSECURITY_CLIENT_CONTEXT)(v33 + 64));
      if ( Message >= 0 )
      {
LABEL_82:
        AlpcpSetOwnerProcessPort((__int64)v33, v52);
        if ( (*((_DWORD *)v15 + 64) & 0x1000000) != 0 )
        {
          *((_DWORD *)v33 + 64) |= 0x1000000u;
          *((_QWORD *)v33 + 34) = *((_QWORD *)v15 + 34);
        }
        PsReferenceSiloContext(v33);
        Message = ObInsertObjectEx(v33, 0LL, 2031617, 0, 0, 0LL, &v62);
        if ( Message >= 0 )
        {
          v53 = v68;
          *((_QWORD *)v33 + 7) = v62;
          *v53 = v62;
          *v69 = v33;
          return (unsigned int)Message;
        }
      }
    }
LABEL_69:
    v51 = v33;
LABEL_70:
    ObfDereferenceObject(v51);
    return (unsigned int)Message;
  }
  return result;
}
