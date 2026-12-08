/*
 * XREFs of NtOpenPrivateNamespace
 * Callers:
 *     DifNtOpenPrivateNamespaceWrapper
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     ExfAcquirePushLockExclusiveEx
 *     ExFreePoolWithTag
 *     ExfReleasePushLock
 *     ExRaiseDatatypeMisalignment
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegion
 *     ObfDereferenceObject
 *     ObOpenObjectByPointer
 *     ObpCaptureBoundaryDescriptor
 *     ObpLookupNamespaceEntry
 *     PsGetCurrentServerSiloGlobals
 *     PsReferenceSiloContext
 *     RtlReadULong64FromUser
 *     RtlReadULongFromUser
 *     RtlWriteULong64ToUser
 */

NTSTATUS NtOpenPrivateNamespace(
        PHANDLE NamespaceHandle,
        ACCESS_MASK DesiredAccess,
        POBJECT_ATTRIBUTES ObjectAttributes,
        POBJECT_BOUNDARY_DESCRIPTOR BoundaryDescriptor)
{
  KPROCESSOR_MODE AccessMode; // r12
  int ULongFromUser; // r15d
  NTSTATUS result; // eax
  unsigned __int64 *CurrentServerSiloGlobals; // r13
  struct _KTHREAD *CurrentThread; // rcx
  struct _KLOCK_ENTRIES *v12; // r9
  AutoBoost *v13; // rax
  void *v14; // rdx
  AutoBoost *v15; // rbx
  _QWORD *v16; // rsi
  signed __int64 *v17; // rbx
  signed __int64 v18; // rax
  signed __int64 v19; // r8
  signed __int64 v20; // rtt
  __int64 ULong64FromUser; // rax
  void *v22; // rsi
  signed __int64 v23; // rax
  signed __int64 v24; // r8
  signed __int64 v25; // rtt
  NTSTATUS v26; // ebx
  PVOID P; // [rsp+50h] [rbp-48h] BYREF
  int v28; // [rsp+58h] [rbp-40h]
  HANDLE Handle; // [rsp+60h] [rbp-38h] BYREF

  P = 0LL;
  Handle = 0LL;
  AccessMode = KeGetCurrentThread()->PreviousMode;
  ULongFromUser = 0;
  if ( AccessMode )
  {
    ULong64FromUser = RtlReadULong64FromUser((__int64)NamespaceHandle);
    RtlWriteULong64ToUser(NamespaceHandle, ULong64FromUser);
    if ( ObjectAttributes )
    {
      if ( ((unsigned __int8)ObjectAttributes & 7) != 0 )
      {
        ExRaiseDatatypeMisalignment();
      }
      ULongFromUser = RtlReadULongFromUser(&ObjectAttributes->Attributes);
      v28 = ULongFromUser;
    }
  }
  else if ( ObjectAttributes )
  {
    ULongFromUser = ObjectAttributes->Attributes;
  }
  result = ObpCaptureBoundaryDescriptor(BoundaryDescriptor, &P);
  if ( result >= 0 )
  {
    CurrentServerSiloGlobals = (unsigned __int64 *)PsGetCurrentServerSiloGlobals();
    CurrentThread = KeGetCurrentThread();
    --CurrentThread->KernelApcDisable;
    v13 = (AutoBoost *)KeAbPreAcquire((__int64)(CurrentServerSiloGlobals + 90), 0LL, 0LL, v12);
    v15 = v13;
    if ( _interlockedbittestandset64((volatile signed __int32 *)CurrentServerSiloGlobals + 180, 0LL) )
    {
      ExfAcquirePushLockExclusiveEx(
        CurrentServerSiloGlobals + 90,
        v13,
        (struct _KTHREAD *)(CurrentServerSiloGlobals + 90));
    }
    if ( v15 )
    {
      if ( (KiAbpGlobalState & 1) != 0 )
      {
        AutoBoost::KiAbpPostAcquire(v15, v14);
      }
      else
      {
        *((_BYTE *)v15 + 10) = 1;
      }
    }
    v16 = ObpLookupNamespaceEntry((__int64)(CurrentServerSiloGlobals + 16), (__int64)P);
    ExFreePoolWithTag(P, 'SNbO');
    v17 = (signed __int64 *)(CurrentServerSiloGlobals + 90);
    if ( v16 && (v22 = (void *)v16[2]) != 0LL )
    {
      PsReferenceSiloContext(v22);
      _m_prefetchw(v17);
      v23 = *v17;
      v24 = *v17 - 16;
      if ( (unsigned __int64)*v17 >> 4 <= 1 )
      {
        v24 = 0LL;
      }
      if ( (v23 & 2) != 0 || (v25 = *v17, v25 != _InterlockedCompareExchange64(v17, v24, v23)) )
      {
        ExfReleasePushLock((struct _LIST_ENTRY *)CurrentServerSiloGlobals + 45);
      }
      KeAbPostRelease((ULONG_PTR)(CurrentServerSiloGlobals + 90));
      KeLeaveCriticalRegion();
      v26 = ObOpenObjectByPointer(
              v22,
              ULongFromUser & (AccessMode != 0 ? 7666 : 73714),
              0LL,
              DesiredAccess,
              ObpDirectoryObjectType,
              AccessMode,
              &Handle);
      LODWORD(P) = v26;
      ObfDereferenceObject(v22);
      if ( AccessMode )
      {
        RtlWriteULong64ToUser(NamespaceHandle, (__int64)Handle);
      }
      else
      {
        *NamespaceHandle = Handle;
      }
      return v26;
    }
    else
    {
      v18 = *v17;
      v19 = *v17 - 16;
      if ( (unsigned __int64)*v17 >> 4 <= 1 )
      {
        v19 = 0LL;
      }
      _m_prefetchw(v17);
      if ( (v18 & 2) != 0 || (v20 = *v17, v20 != _InterlockedCompareExchange64(v17, v19, v18)) )
      {
        ExfReleasePushLock((struct _LIST_ENTRY *)CurrentServerSiloGlobals + 45);
      }
      KeAbPostRelease((ULONG_PTR)(CurrentServerSiloGlobals + 90));
      KeLeaveCriticalRegion();
      return STATUS_OBJECT_PATH_NOT_FOUND;
    }
  }
  return result;
}
