/*
 * XREFs of NtQuerySymbolicLinkObject
 * Callers:
 *     AdtpInitializeDriveLetters
 *     DifNtQuerySymbolicLinkObjectWrapper
 *     IopReassignSystemRoot
 *     IopStoreSystemPartitionInformation
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     ExfAcquirePushLockExclusiveEx
 *     ExfReleasePushLock
 *     ExRaiseDatatypeMisalignment
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegion
 *     ObfDereferenceObject
 *     ObReferenceObjectByHandle
 *     ProbeForWrite
 *     RtlCopyFromUser
 *     RtlCopyToUser
 *     RtlCopyVolatileMemory
 *     RtlInitUnicodeString
 *     RtlReadULongFromUser
 *     RtlReadUShortFromUser
 *     RtlWriteULongToUser
 *     RtlWriteUShortToUser
 */

NTSTATUS NtQuerySymbolicLinkObject(HANDLE LinkHandle, PUNICODE_STRING LinkTarget, PULONG ReturnedLength)
{
  KPROCESSOR_MODE PreviousMode; // r12
  __int16 UShortFromUser; // ax
  __int16 v8; // ax
  int ULongFromUser; // eax
  struct _KLOCK_ENTRIES *v10; // r9
  int v11; // r14d
  char *v12; // r15
  struct _KTHREAD *CurrentThread; // rax
  void *v14; // rdx
  AutoBoost *v15; // rbx
  unsigned __int64 v16; // rax
  unsigned int v17; // ecx
  unsigned __int64 v18; // rax
  signed __int64 v19; // rdx
  __int64 v20; // rtt
  PVOID Object; // [rsp+40h] [rbp-58h] BYREF
  volatile void *Address[2]; // [rsp+48h] [rbp-50h] BYREF
  volatile void *Source[2]; // [rsp+58h] [rbp-40h] BYREF

  *(_OWORD *)Address = 0LL;
  *(_OWORD *)Source = 0LL;
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  if ( PreviousMode )
  {
    if ( ((unsigned __int8)LinkTarget & 1) != 0 )
    {
      ExRaiseDatatypeMisalignment();
    }
    RtlCopyFromUser(Address, LinkTarget, 0x10uLL);
    UShortFromUser = RtlReadUShortFromUser(&LinkTarget->Length);
    RtlWriteUShortToUser(LinkTarget, UShortFromUser);
    v8 = RtlReadUShortFromUser(&LinkTarget->MaximumLength);
    RtlWriteUShortToUser(&LinkTarget->MaximumLength, v8);
    ProbeForWrite(Address[1], WORD1(Address[0]), 1u);
    if ( ReturnedLength )
    {
      ULongFromUser = RtlReadULongFromUser(ReturnedLength);
      RtlWriteULongToUser(ReturnedLength, ULongFromUser);
    }
  }
  else
  {
    *(UNICODE_STRING *)Address = *LinkTarget;
  }
  Object = 0LL;
  v11 = ObReferenceObjectByHandle(LinkHandle, 1u, ObpSymbolicLinkObjectType, PreviousMode, &Object, 0LL);
  if ( v11 >= 0 )
  {
    v12 = (char *)Object;
    CurrentThread = KeGetCurrentThread();
    --CurrentThread->KernelApcDisable;
    v15 = (AutoBoost *)KeAbPreAcquire((__int64)(v12 - 32), 0LL, 0LL, v10);
    if ( _interlockedbittestandset64((volatile signed __int32 *)v12 - 8, 0LL) )
    {
      ExfAcquirePushLockExclusiveEx((unsigned __int64 *)v12 - 4, v15, (struct _KTHREAD *)(v12 - 32));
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
    if ( (*((_DWORD *)v12 + 7) & 0x10) != 0 )
    {
      RtlInitUnicodeString((PUNICODE_STRING)Source, &word_140B9AE10);
    }
    else
    {
      *(_OWORD *)Source = *(_OWORD *)(v12 + 8);
    }
    if ( ReturnedLength )
    {
      v16 = (unsigned __int64)Source[0] >> 16;
      if ( WORD1(Source[0]) <= WORD1(Address[0]) )
      {
LABEL_16:
        v17 = (unsigned __int16)v16;
        goto LABEL_17;
      }
    }
    else
    {
      LOWORD(v16) = Source[0];
      if ( LOWORD(Source[0]) <= WORD1(Address[0]) )
      {
        goto LABEL_16;
      }
    }
    v17 = 0;
    v11 = -1073741789;
LABEL_17:
    if ( v11 < 0 )
    {
      if ( !ReturnedLength )
      {
        goto LABEL_28;
      }
      if ( !PreviousMode )
      {
        *ReturnedLength = WORD1(Source[0]);
        goto LABEL_28;
      }
    }
    else
    {
      if ( PreviousMode )
      {
        RtlCopyToUser(Address[1], Source[1], v17);
      }
      else
      {
        RtlCopyVolatileMemory(Address[1], Source[1], v17);
      }
      if ( PreviousMode )
      {
        RtlWriteUShortToUser(LinkTarget, (__int16)Source[0]);
      }
      else
      {
        LinkTarget->Length = (unsigned __int16)Source[0];
      }
      if ( !ReturnedLength )
      {
        goto LABEL_28;
      }
      if ( !PreviousMode )
      {
        *ReturnedLength = WORD1(Source[0]);
        goto LABEL_28;
      }
    }
    RtlWriteULongToUser(ReturnedLength, WORD1(Source[0]));
LABEL_28:
    _m_prefetchw(v12 - 32);
    v18 = *((_QWORD *)v12 - 4);
    v19 = v18 - 16;
    if ( v18 >> 4 <= 1 )
    {
      v19 = 0LL;
    }
    if ( (v18 & 2) != 0
      || (v20 = *((_QWORD *)v12 - 4), v20 != _InterlockedCompareExchange64((volatile signed __int64 *)v12 - 4, v19, v18)) )
    {
      ExfReleasePushLock((struct _LIST_ENTRY *)v12 - 2);
    }
    KeAbPostRelease((ULONG_PTR)(v12 - 32));
    KeLeaveCriticalRegion();
    ObfDereferenceObject(v12);
  }
  return v11;
}
