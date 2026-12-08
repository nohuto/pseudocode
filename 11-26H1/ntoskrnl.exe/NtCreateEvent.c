/*
 * XREFs of NtCreateEvent
 * Callers:
 *     DifNtCreateEventWrapper
 *     FsRtlInitializeSmssEvent
 *     IoInitSystemPreDrivers
 *     PfSnOpenVolumesForPrefetch
 *     PfSnPopulateReadList
 *     PfSnPrefetchMetadata
 *     SepAdtOpenEtwReadyEvent
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     ExFreePoolWithTag
 *     KeInitializeEvent
 *     ObInsertObjectEx
 *     ObpAllocateObject
 *     ObpCaptureObjectCreateInformation
 *     ObpFreeObjectNameBuffer
 *     ObpPushStackInfo
 *     ObpRegisterObject
 *     RtlpInterlockedPopEntrySList
 *     RtlpInterlockedPushEntrySList
 *     RtlReadULong64FromUser
 *     RtlWriteULong64ToUser
 *     SeSinglePrivilegeCheck
 */

NTSTATUS NtCreateEvent(
        PHANDLE EventHandle,
        ACCESS_MASK DesiredAccess,
        POBJECT_ATTRIBUTES ObjectAttributes,
        EVENT_TYPE EventType,
        BOOLEAN InitialState)
{
  char PreviousMode; // si
  struct _OBJECT_TYPE *v9; // r15
  struct _KPRCB *CurrentPrcb; // r14
  _GENERAL_LOOKASIDE *P; // rdi
  __int64 v12; // rbx
  NTSTATUS inserted; // edi
  void *v14; // rcx
  struct _KPRCB *v15; // rcx
  _GENERAL_LOOKASIDE *v16; // r8
  _KEVENT *v17; // rbx
  __int64 ULong64FromUser; // rax
  unsigned int DefaultNonPagedPoolCharge; // ecx
  char *v21; // rbx
  struct _KPRCB *v22; // rcx
  _GENERAL_LOOKASIDE *L; // rdi
  char *v24; // [rsp+58h] [rbp-50h] BYREF
  __int64 v25; // [rsp+60h] [rbp-48h] BYREF
  __int128 v26; // [rsp+68h] [rbp-40h] BYREF

  v25 = 0LL;
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  if ( PreviousMode )
  {
    ULong64FromUser = RtlReadULong64FromUser((__int64)EventHandle);
    RtlWriteULong64ToUser(EventHandle, ULong64FromUser);
  }
  if ( (unsigned int)EventType > SynchronizationEvent )
  {
    return STATUS_INVALID_PARAMETER;
  }
  v9 = (struct _OBJECT_TYPE *)ExEventObjectType;
  v26 = 0LL;
  v24 = 0LL;
  CurrentPrcb = KeGetCurrentPrcb();
  P = CurrentPrcb->PPLookasideList[4].P;
  ++P->TotalAllocates;
  v12 = (__int64)RtlpInterlockedPopEntrySList(&P->ListHead);
  if ( !v12 )
  {
    ++P->AllocateMisses;
    L = CurrentPrcb->PPLookasideList[4].L;
    ++L->TotalAllocates;
    v12 = (__int64)RtlpInterlockedPopEntrySList(&L->ListHead);
    if ( !v12 )
    {
      ++L->AllocateMisses;
      v12 = guard_dispatch_icall_no_overrides((unsigned int)L->Type, L->Size, L->Tag);
    }
  }
  if ( v12 )
  {
    *(_DWORD *)v12 = CurrentPrcb->Number;
    inserted = ObpCaptureObjectCreateInformation(PreviousMode, PreviousMode, ObjectAttributes, &v26, v12, 0);
    if ( inserted < 0 )
    {
      v22 = KeGetCurrentPrcb();
      v16 = v22->PPLookasideList[4].P;
      ++v16->TotalFrees;
      if ( LOWORD(v16->ListHead.Alignment) >= v16->Depth )
      {
        ++v16->FreeMisses;
        v16 = v22->PPLookasideList[4].L;
        ++v16->TotalFrees;
        if ( LOWORD(v16->ListHead.Alignment) >= v16->Depth )
        {
          ++v16->FreeMisses;
          guard_dispatch_icall_no_overrides(v12);
          goto LABEL_19;
        }
      }
    }
    else
    {
      if ( (*(_DWORD *)v12 & v9->TypeInfo.InvalidAttributes) != 0 )
      {
        inserted = STATUS_INVALID_PARAMETER;
      }
      else if ( (*(_DWORD *)v12 & 0x10) == 0 || SeSinglePrivilegeCheck(SeCreatePermanentPrivilege, PreviousMode) )
      {
        DefaultNonPagedPoolCharge = v9->TypeInfo.DefaultNonPagedPoolCharge;
        *(_DWORD *)(v12 + 20) = v9->TypeInfo.DefaultPagedPoolCharge;
        *(_DWORD *)(v12 + 24) = DefaultNonPagedPoolCharge;
        inserted = ObpAllocateObject((_DWORD *)v12, PreviousMode, v9, &v26, 24, &v24, 0LL);
        if ( inserted >= 0 )
        {
          v21 = v24;
          if ( ObpTraceFlags )
          {
            ObpRegisterObject((__int64)v24, 1);
            ObpPushStackInfo((__int64)v21, 1, 0x746C6644u);
          }
          v17 = (_KEVENT *)(v21 + 48);
          goto LABEL_20;
        }
      }
      else
      {
        inserted = STATUS_PRIVILEGE_NOT_HELD;
      }
      if ( *((_QWORD *)&v26 + 1) )
      {
        ObpFreeObjectNameBuffer((__int64)&v26);
      }
      v14 = *(void **)(v12 + 32);
      if ( v14 )
      {
        if ( *(_BYTE *)(v12 + 16) <= 1u )
        {
          ExFreePoolWithTag(v14, 0);
        }
        *(_QWORD *)(v12 + 32) = 0LL;
      }
      v15 = KeGetCurrentPrcb();
      v16 = v15->PPLookasideList[4].P;
      ++v16->TotalFrees;
      if ( LOWORD(v16->ListHead.Alignment) >= v16->Depth )
      {
        ++v16->FreeMisses;
        v16 = v15->PPLookasideList[4].L;
        ++v16->TotalFrees;
        if ( LOWORD(v16->ListHead.Alignment) >= v16->Depth )
        {
          ++v16->FreeMisses;
          guard_dispatch_icall_no_overrides(v12);
          goto LABEL_19;
        }
      }
    }
    RtlpInterlockedPushEntrySList(&v16->ListHead, (PSLIST_ENTRY)v12);
LABEL_19:
    v17 = 0LL;
    goto LABEL_20;
  }
  inserted = STATUS_INSUFFICIENT_RESOURCES;
  v17 = 0LL;
LABEL_20:
  if ( inserted >= 0 )
  {
    KeInitializeEvent(v17, EventType, InitialState);
    inserted = ObInsertObjectEx(v17, 0LL, DesiredAccess, 0, 0, 0LL, &v25);
    if ( inserted >= 0 )
    {
      if ( PreviousMode )
      {
        RtlWriteULong64ToUser(EventHandle, v25);
      }
      else
      {
        *EventHandle = (HANDLE)v25;
      }
    }
  }
  return inserted;
}
