/*
 * XREFs of PspSetQuotaLimits
 * Callers:
 *     NtSetInformationProcess
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     __security_check_cookie
 *     ExAcquireFastResourceExclusive
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     ExReleaseFastResourceExclusive
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KiCheckForKernelApcDelivery
 *     KiStackAttachProcess
 *     KiUnstackDetachProcess
 *     memset_0
 *     MmAdjustWorkingSetSizeEx
 *     MmEnforceWorkingSetLimit
 *     ObFastDereferenceObject
 *     ObfDereferenceObjectWithTag
 *     ObpReferenceObjectByHandleWithTag
 *     PspAssignProcessQuotaBlock
 *     PspSinglePrivCheck
 *     PsReferencePrimaryTokenWithTag
 *     RtlCopyFromUser
 *     RtlCopyVolatileMemory
 *     SePrivilegedServiceAuditAlarm
 *     SeReleaseSubjectContext
 *     SeSinglePrivilegeCheck
 */

__int64 __fastcall PspSetQuotaLimits(ULONG_PTR BugCheckParameter1, volatile void *Source, int a3, char a4)
{
  char v8; // r13
  char v9; // si
  int v10; // edi
  __int64 result; // rax
  int v12; // r12d
  PVOID v13; // r14
  int v14; // edi
  ULONG_PTR v15; // rbx
  struct _KTHREAD *v16; // rsi
  __int64 v17; // r15
  struct _KLOCK_ENTRIES *v18; // r9
  AutoBoost *v19; // rax
  void *v20; // rdx
  AutoBoost *v21; // rsi
  bool v22; // zf
  char v23; // [rsp+40h] [rbp-128h]
  char v24; // [rsp+41h] [rbp-127h]
  char v25; // [rsp+42h] [rbp-126h] BYREF
  char v26; // [rsp+43h] [rbp-125h]
  char v27; // [rsp+44h] [rbp-124h]
  PVOID Object[2]; // [rsp+48h] [rbp-120h] BYREF
  struct _KTHREAD *CurrentThread; // [rsp+58h] [rbp-110h]
  _BYTE Destination[16]; // [rsp+60h] [rbp-108h] BYREF
  unsigned __int64 v31; // [rsp+70h] [rbp-F8h]
  unsigned __int64 v32; // [rsp+78h] [rbp-F0h]
  __int128 v33; // [rsp+90h] [rbp-D8h]
  __int128 v34; // [rsp+A0h] [rbp-C8h]
  __int64 v35; // [rsp+B0h] [rbp-B8h]
  struct _SECURITY_SUBJECT_CONTEXT SubjectContext; // [rsp+C0h] [rbp-A8h] BYREF
  __int128 v37; // [rsp+E0h] [rbp-88h] BYREF
  __int64 v38; // [rsp+F0h] [rbp-78h]
  _OWORD v39[3]; // [rsp+F8h] [rbp-70h] BYREF

  v8 = 0;
  Object[0] = 0LL;
  memset_0(Destination, 0, 0x58uLL);
  memset(v39, 0, sizeof(v39));
  v25 = 0;
  memset(&SubjectContext, 0, sizeof(SubjectContext));
  v37 = 0LL;
  v38 = 0LL;
  if ( a3 == 48 )
  {
    if ( a4 )
    {
      RtlCopyFromUser(Destination, Source, 0x30uLL);
    }
    else
    {
      RtlCopyVolatileMemory(Destination, Source, 0x30uLL);
    }
    v33 = 0LL;
    v34 = 0LL;
    v35 = 0LL;
    v9 = 1;
    v27 = 1;
  }
  else
  {
    if ( a3 != 88 )
    {
      return 3221225476LL;
    }
    v9 = 0;
    v27 = 0;
    if ( a4 )
    {
      RtlCopyFromUser(Destination, Source, 0x58uLL);
    }
    else
    {
      RtlCopyVolatileMemory(Destination, Source, 0x58uLL);
    }
  }
  if ( (v35 & 0xFFFFFFE0) != 0 || (v35 & 3) == 3 || (v35 & 0xC) == 0xC )
  {
    return 3221225485LL;
  }
  if ( (v35 & 1) != 0 )
  {
    v10 = 4;
  }
  else
  {
    v10 = 0;
    if ( (v35 & 2) != 0 )
    {
      v10 = 8;
    }
  }
  if ( (v35 & 4) != 0 )
  {
    v10 |= 1u;
  }
  else if ( (v35 & 8) != 0 )
  {
    v10 |= 2u;
  }
  if ( *((_QWORD *)&v33 + 1) | (unsigned __int64)v34 | *((_QWORD *)&v34 + 1) | HIDWORD(v35) )
  {
    return 3221225485LL;
  }
  result = ObpReferenceObjectByHandleWithTag(
             BugCheckParameter1,
             0x100u,
             (__int64)PsProcessType,
             a4,
             'yQsP',
             Object,
             0LL,
             0LL);
  if ( (int)result < 0 )
  {
    return result;
  }
  CurrentThread = KeGetCurrentThread();
  v12 = 0;
  v13 = Object[0];
  if ( *((__int64 **)Object[0] + 95) != &PspSystemQuotaBlock || v31 && v32 )
  {
    if ( v31 && v32 )
    {
      if ( v31 == -1LL && v32 == -1LL )
      {
        v24 = 1;
        LOBYTE(Object[0]) = 0;
        v26 = 0;
      }
      else
      {
        v24 = 0;
        LODWORD(Object[0]) = PspSinglePrivCheck(v32, -1LL, a4, (__int64)&SubjectContext);
        v26 = 1;
      }
      v16 = CurrentThread;
      do
      {
        v23 = 0;
        KiStackAttachProcess((_KPROCESS *)v13, 0, (__int64)v39);
        --v16->SpecialApcDisable;
        v17 = *((_QWORD *)v13 + 84);
        if ( v17 )
        {
          ExAcquireFastResourceExclusive(v17 + 56, 0LL, 1);
          if ( (*(_DWORD *)(v17 + 1056) & 1) != 0 )
          {
            v10 = 1;
            LOBYTE(Object[0]) = 1;
            v23 = 1;
            if ( !v24 )
            {
              v31 = *(_QWORD *)(v17 + 1000);
              v32 = *(_QWORD *)(v17 + 1008);
            }
          }
          v19 = (AutoBoost *)KeAbPreAcquire((__int64)&qword_140FC21B0, 0LL, 0LL, v18);
          v21 = v19;
          if ( _interlockedbittestandset64((volatile signed __int32 *)&qword_140FC21B0, 0LL) )
          {
            ExfAcquirePushLockExclusiveEx(&qword_140FC21B0, v19, (struct _KTHREAD *)&qword_140FC21B0);
          }
          if ( v21 )
          {
            if ( (KiAbpGlobalState & 1) != 0 )
            {
              AutoBoost::KiAbpPostAcquire(v21, v20);
            }
            else
            {
              *((_BYTE *)v21 + 10) = 1;
            }
          }
          ExReleaseFastResourceExclusive(v17 + 56);
          v16 = CurrentThread;
        }
        v12 = MmAdjustWorkingSetSizeEx(v31, v32, 0, (char)Object[0], v10, &v25);
        if ( v12 < 0 && v23 == 1 )
        {
          MmEnforceWorkingSetLimit((_KPROCESS *)v13, v10);
        }
        if ( v17 )
        {
          if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&qword_140FC21B0, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
          {
            ExfTryToWakePushLock((volatile signed __int64 *)&qword_140FC21B0);
          }
          KeAbPostRelease((ULONG_PTR)&qword_140FC21B0);
        }
        v22 = v16->SpecialApcDisable++ == -1;
        if ( v22 && ($75CFF6FCE1ED24E07DB953F9BF118585 *)v16->ApcState.ApcListHead[0].Flink != &v16->152 )
        {
          KiCheckForKernelApcDelivery();
        }
        KiUnstackDetachProcess((__int64)v39, 0);
        if ( v25 == 1 && !v23 )
        {
          v8 = 1;
        }
      }
      while ( *((_QWORD *)v13 + 84) != v17 );
      if ( v26 == 1 && BYTE4(v38) )
      {
        if ( v8 == 1 )
        {
          SePrivilegedServiceAuditAlarm(L"$&", (__int64 *)&SubjectContext, (unsigned int *)&v37, SBYTE5(v38));
        }
        SeReleaseSubjectContext(&SubjectContext);
      }
    }
  }
  else
  {
    if ( v9 == 1 )
    {
      memset_0(Destination, 0, 0x58uLL);
      LODWORD(v35) = 16;
    }
    if ( !SeSinglePrivilegeCheck(SeIncreaseQuotaPrivilege, a4) )
    {
      v14 = -1073741727;
LABEL_31:
      ObfDereferenceObjectWithTag(v13, 'yQsP');
      return (unsigned int)v14;
    }
    v15 = PsReferencePrimaryTokenWithTag((__int64)v13, 0x746C6644u);
    v14 = PspAssignProcessQuotaBlock((__int64)Destination, (__int64)v13, v15);
    ObFastDereferenceObject((signed __int64 *)v13 + 73, v15, 0x746C6644u);
    if ( v14 < 0 )
    {
      goto LABEL_31;
    }
  }
  ObfDereferenceObjectWithTag(v13, 'yQsP');
  return (unsigned int)v12;
}
