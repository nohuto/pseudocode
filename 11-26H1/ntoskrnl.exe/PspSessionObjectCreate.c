/*
 * XREFs of PspSessionObjectCreate
 * Callers:
 *     PsSessionCreate
 * Callees:
 *     __security_check_cookie
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     KeGetSchedulingGroupSize
 *     KeInitializeEvent
 *     KeInsertSchedulingGroup
 *     ObCreateObjectEx
 *     ObfDereferenceObjectWithTag
 *     ObInsertObjectEx
 *     RtlCreateAcl
 *     RtlInitUnicodeString
 *     RtlLengthSid
 *     RtlpAddKnownAce
 *     RtlStringCchPrintfW
 */

__int64 PspSessionObjectCreate()
{
  ULONG v0; // ebx
  ULONG v1; // ebx
  ACL *Pool2; // rax
  ACL *v3; // rdi
  int Acl; // ebx
  ACL *v5; // rcx
  unsigned __int64 CycleTime; // rbx
  NTSTATUS v7; // eax
  int v8; // esi
  PRKEVENT v9; // rdi
  _KEVENT *v10; // rcx
  __int64 result; // rax
  unsigned int SchedulingGroupSize; // eax
  struct _KSCHEDULING_GROUP *v13; // rax
  int Address; // [rsp+20h] [rbp-E0h]
  PRKEVENT Event; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v16; // [rsp+58h] [rbp-A8h] BYREF
  _BYTE v17[48]; // [rsp+60h] [rbp-A0h] BYREF
  _OWORD v18[2]; // [rsp+90h] [rbp-70h] BYREF
  ACL *v19; // [rsp+B0h] [rbp-50h]
  UNICODE_STRING DestinationString; // [rsp+B8h] [rbp-48h] BYREF
  wchar_t pszDest[128]; // [rsp+D0h] [rbp-30h] BYREF

  v16 = 0LL;
  Event = 0LL;
  memset(v18, 0, sizeof(v18));
  LOBYTE(v18[0]) = 1;
  v19 = 0LL;
  memset(v17, 0, 44);
  DestinationString = 0LL;
  v0 = RtlLengthSid(SeAliasAdminsSid);
  v1 = RtlLengthSid(SeLocalSystemSid) + 32 + v0;
  Pool2 = (ACL *)ExAllocatePool2(POOL_FLAG_PAGED, v1, 'lcaD');
  v3 = Pool2;
  if ( !Pool2 )
  {
    return 3221225626LL;
  }
  Acl = RtlCreateAcl(Pool2, v1, 2u);
  v5 = v3;
  if ( Acl < 0 || (Acl = RtlpAddKnownAce(v3, 2u, 0, 983043, (unsigned __int8 *)SeAliasAdminsSid, 0), v5 = v3, Acl < 0) )
  {
LABEL_15:
    ExFreePoolWithTag(v5, 0);
    return (unsigned int)Acl;
  }
  Acl = RtlpAddKnownAce(v3, 2u, 0, 983043, (unsigned __int8 *)SeLocalSystemSid, 0);
  if ( Acl < 0 )
  {
LABEL_14:
    v5 = v3;
    goto LABEL_15;
  }
  if ( SWORD1(v18[0]) < 0 )
  {
    Acl = -1073741703;
    goto LABEL_14;
  }
  v19 = v3;
  WORD1(v18[0]) = WORD1(v18[0]) & 0xFFF3 | 4;
  CycleTime = KeGetCurrentThread()->ApcState.Process[1].CycleTime;
  v7 = RtlStringCchPrintfW(pszDest, 0x80uLL, L"\\KernelObjects\\Session%d", *(unsigned int *)(CycleTime + 8));
  if ( v7 < 0 )
  {
    Acl = v7;
    goto LABEL_14;
  }
  RtlInitUnicodeString(&DestinationString, pszDest);
  *(_QWORD *)&v17[16] = &DestinationString;
  *(_DWORD *)v17 = 48;
  *(_QWORD *)&v17[32] = v18;
  *(_QWORD *)&v17[8] = 0LL;
  *(_DWORD *)&v17[24] = 512;
  *(_QWORD *)&v17[40] = 0LL;
  v8 = ObCreateObjectEx(0, MmSessionObjectType, v17, 0, Address, 40, 0, 0, &Event, 0LL);
  ExFreePoolWithTag(v3, 0);
  if ( v8 < 0 )
  {
    return (unsigned int)v8;
  }
  v9 = Event;
  v10 = Event;
  *(_QWORD *)&Event[1].Header.Lock = CycleTime;
  KeInitializeEvent(v10, NotificationEvent, 0);
  v9[1].Header.WaitListHead.Flink = 0LL;
  if ( PsCpuFairShareEnabled && *(_DWORD *)(CycleTime + 8) )
  {
    SchedulingGroupSize = KeGetSchedulingGroupSize();
    v13 = (struct _KSCHEDULING_GROUP *)ExAllocatePool2(
                                         POOL_FLAG_CACHE_ALIGNED|POOL_FLAG_NON_PAGED,
                                         SchedulingGroupSize,
                                         'prGS');
    v9[1].Header.WaitListHead.Flink = (struct _LIST_ENTRY *)v13;
    if ( v13 )
    {
      Event = (PRKEVENT)5;
      KeInsertSchedulingGroup(v13, (_KSCHEDULING_GROUP_POLICY)5LL, 0LL);
      goto LABEL_9;
    }
    ObfDereferenceObjectWithTag(v9, 'sSmM');
    return 3221225626LL;
  }
LABEL_9:
  result = ObInsertObjectEx(v9, 0LL, 1, 0, 0, 0LL, &v16);
  v8 = result;
  if ( (int)result >= 0 )
  {
    *(_DWORD *)(CycleTime + 4) |= 4u;
    _InterlockedIncrement((volatile signed __int32 *)(CycleTime + 12));
    *(_QWORD *)(CycleTime + 40) = v16;
    *(_QWORD *)(CycleTime + 32) = v9;
    *(_DWORD *)(CycleTime + 128) = 2;
    *(_DWORD *)(CycleTime + 132) = 1;
    KeInitializeEvent((PRKEVENT)(CycleTime + 136), SynchronizationEvent, 1u);
    return (unsigned int)v8;
  }
  return result;
}
