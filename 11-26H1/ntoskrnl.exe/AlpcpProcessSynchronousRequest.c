/*
 * XREFs of AlpcpProcessSynchronousRequest
 * Callers:
 *     LpcSendWaitReceivePort
 *     NtAlpcSendWaitReceivePort
 *     NtReplyWaitReplyPort
 *     NtRequestWaitReplyPort
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     __security_check_cookie
 *     AlpcMessageCleanupProcedure
 *     AlpcpCancelMessage
 *     AlpcpEnterFreeEventMessageLog
 *     AlpcpExposeAttributes
 *     AlpcpExposeCapturedContextAttribute
 *     AlpcpGetDataFromMessage
 *     AlpcpGetDataFromUserVaSafe
 *     AlpcpGetMessageAttributeSize
 *     AlpcpGetMessageAttributeSize32
 *     AlpcpReceiveSynchronousReply
 *     AlpcpReturnMessageOnInsufficientBuffer
 *     AlpcpSendLegacySynchronousRequest
 *     AlpcpSendMessage
 *     AlpcpUnlockMessage
 *     ExfAcquirePushLockSharedEx
 *     ExfReleasePushLockShared
 *     ExRaiseAccessViolation
 *     ExRaiseDatatypeMisalignment
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     memset_0
 *     ObfDereferenceObject
 *     ObReferenceObjectSafe
 *     ProbeForWrite
 *     RtlCopyToUser
 *     RtlCopyVolatileMemory
 *     RtlReadUCharFromUser
 *     RtlReadULong64FromUser
 *     RtlReadULongFromUser
 *     RtlWriteUCharToUser
 *     RtlWriteULong64ToUser
 */

__int64 __fastcall AlpcpProcessSynchronousRequest(
        PVOID Object,
        int a2,
        ULONG_PTR a3,
        __int64 a4,
        char *Address,
        _QWORD *a6,
        unsigned __int64 a7,
        LARGE_INTEGER *a8,
        char a9)
{
  PVOID v10; // r14
  LARGE_INTEGER *v11; // r12
  __int64 v12; // rbx
  char UCharFromUser; // al
  _QWORD *v14; // rdi
  __int64 v15; // rax
  int ULongFromUser; // eax
  unsigned int MessageAttributeSize; // eax
  __int64 v18; // rcx
  unsigned __int64 v19; // rdi
  __int64 v20; // rbx
  unsigned __int64 v21; // rdi
  char v22; // al
  PVOID v23; // rsi
  int v24; // eax
  unsigned int v25; // r15d
  unsigned __int8 v26; // dl
  int v27; // ecx
  ULONG_PTR v28; // rbx
  unsigned int v29; // r12d
  volatile void *v30; // rdx
  char *v31; // rdi
  char *v32; // rcx
  __int64 v33; // rax
  __int64 v34; // rax
  size_t v35; // r14
  size_t v36; // rdi
  volatile void *v37; // rdx
  char v38; // di
  unsigned __int16 v39; // dx
  char *v40; // rdi
  char *v41; // rdx
  void **v43; // rsi
  volatile signed __int64 *v44; // rdi
  void *v45; // rdx
  AutoBoost *v46; // rbx
  int v47; // [rsp+30h] [rbp-138h]
  unsigned __int64 v48; // [rsp+50h] [rbp-118h]
  ULONG_PTR BugCheckParameter2; // [rsp+58h] [rbp-110h] BYREF
  __int64 *p_ULong64FromUser; // [rsp+60h] [rbp-108h]
  volatile void *Destination; // [rsp+68h] [rbp-100h]
  PVOID v52; // [rsp+70h] [rbp-F8h]
  __int64 ULong64FromUser; // [rsp+88h] [rbp-E0h] BYREF
  unsigned __int64 v54; // [rsp+90h] [rbp-D8h]
  PVOID v55; // [rsp+98h] [rbp-D0h]
  __int64 v56; // [rsp+A0h] [rbp-C8h]
  __int64 *v57; // [rsp+A8h] [rbp-C0h]
  unsigned __int64 v58; // [rsp+B0h] [rbp-B8h]
  _QWORD v59[6]; // [rsp+C0h] [rbp-A8h] BYREF
  int v60; // [rsp+F0h] [rbp-78h]
  __int128 Source; // [rsp+100h] [rbp-68h] BYREF
  __int128 v62; // [rsp+110h] [rbp-58h]

  v56 = a4;
  BugCheckParameter2 = a3;
  v10 = Object;
  v52 = Object;
  v54 = a7;
  v55 = Object;
  Destination = Address;
  v11 = a8;
  p_ULong64FromUser = (__int64 *)a8;
  memset_0(v59, 0, 0x40uLL);
  ULong64FromUser = 0LL;
  v47 = 0;
  v48 = -1LL;
  if ( a9 )
  {
    if ( a8 )
    {
      ULong64FromUser = RtlReadULong64FromUser((__int64)a8);
      p_ULong64FromUser = &ULong64FromUser;
      v57 = &ULong64FromUser;
    }
    if ( a2 >= 0 || (a2 & 0x40000000) != 0 )
    {
      if ( ((unsigned __int8)Address & 3) != 0 )
      {
        goto LABEL_28;
      }
      if ( Address + 40 < Address || (unsigned __int64)(Address + 40) > 0x7FFFFFFF0000LL )
      {
        goto LABEL_23;
      }
      v12 = (__int64)Address;
      do
      {
        UCharFromUser = RtlReadUCharFromUser(v12);
        RtlWriteUCharToUser((_BYTE *)v12, UCharFromUser);
        v12 = (v12 & 0xFFFFFFFFFFFFF000uLL) + 4096;
      }
      while ( v12 != ((unsigned __int64)(Address + 39) & 0xFFFFFFFFFFFFF000uLL) + 4096 );
    }
    else
    {
      ProbeForWrite(Address, 0x18uLL, 4u);
    }
    v14 = a6;
    if ( a6 )
    {
      v48 = RtlReadULong64FromUser((__int64)a6);
      v58 = v48;
      v15 = RtlReadULong64FromUser((__int64)a6);
      RtlWriteULong64ToUser(a6, v15);
    }
    if ( !a7 )
    {
      goto LABEL_22;
    }
    ULongFromUser = RtlReadULongFromUser((unsigned int *)a7);
    v47 = ULongFromUser;
    if ( a2 >= 0 || (a2 & 0x40000000) != 0 )
    {
      MessageAttributeSize = AlpcpGetMessageAttributeSize(ULongFromUser);
      v18 = 7LL;
    }
    else
    {
      MessageAttributeSize = AlpcpGetMessageAttributeSize32(ULongFromUser);
      v18 = 3LL;
    }
    if ( !MessageAttributeSize )
    {
      goto LABEL_22;
    }
    if ( (v18 & a7) == 0 )
    {
      v19 = a7 + MessageAttributeSize;
      if ( v19 <= 0x7FFFFFFF0000LL && v19 > a7 )
      {
        v20 = a7;
        v21 = ((v19 - 1) & 0xFFFFFFFFFFFFF000uLL) + 4096;
        do
        {
          v22 = RtlReadUCharFromUser(v20);
          RtlWriteUCharToUser((_BYTE *)v20, v22);
          v20 = (v20 & 0xFFFFFFFFFFFFF000uLL) + 4096;
        }
        while ( v20 != v21 );
        v14 = a6;
LABEL_22:
        v11 = (LARGE_INTEGER *)p_ULong64FromUser;
        goto LABEL_29;
      }
LABEL_23:
      ExRaiseAccessViolation();
    }
LABEL_28:
    ExRaiseDatatypeMisalignment();
  }
  v14 = a6;
  if ( a6 )
  {
    v48 = *a6;
  }
  if ( a7 )
  {
    v47 = *(_DWORD *)a7;
  }
LABEL_29:
  if ( (*((_BYTE *)v10 + 416) & 6) != 6 )
  {
    v23 = v10;
    p_ULong64FromUser = (__int64 *)v10;
LABEL_31:
    v59[0] = v10;
    v60 = a2;
    if ( (*((_DWORD *)v10 + 104) & 0x1000) != 0 )
    {
      v24 = AlpcpSendLegacySynchronousRequest((ULONG_PTR)v10, (AutoBoost *)v59, (char *)BugCheckParameter2, a9);
    }
    else
    {
      v24 = AlpcpSendMessage((__int64)v59, (volatile void *)BugCheckParameter2, v56, a9);
    }
    v25 = v24;
    if ( v24 >= 0 )
    {
      if ( (a2 & 0x100000) != 0 )
      {
        v26 = 1;
      }
      else
      {
        v26 = (a2 & 0x2000000) != 0 && (a2 & 2) != 0 ? 0 : KeGetCurrentThread()->PreviousMode;
      }
      BugCheckParameter2 = 0LL;
      v59[0] = v23;
      v25 = AlpcpReceiveSynchronousReply((__int64)v59, v26, (__int64 *)&BugCheckParameter2, v47, v11);
      if ( !v25 )
      {
        if ( a2 >= 0 || (a2 & 0x40000000) != 0 )
        {
          v27 = 40;
        }
        else
        {
          v27 = 24;
        }
        v28 = BugCheckParameter2;
        v29 = v27 + *(unsigned __int16 *)(BugCheckParameter2 + 240);
        if ( v14 && v29 > v48 )
        {
          Source = 0LL;
          v62 = 0LL;
          v25 = AlpcpReturnMessageOnInsufficientBuffer((__int64)v23, (_QWORD *)BugCheckParameter2, &Source);
          if ( v25 == -1073741789 )
          {
            AlpcpUnlockMessage(v28);
            if ( a9 )
            {
              RtlWriteULong64ToUser(a6, v29);
            }
            else
            {
              *a6 = v29;
            }
            AlpcpExposeCapturedContextAttribute(a2, (int *)&Source, v47, v54);
          }
          else
          {
            AlpcpCancelMessage((__int64)v23, v28, 0x10000);
          }
        }
        else
        {
          if ( a2 >= 0 || (a2 & 0x40000000) != 0 )
          {
            v30 = (volatile void *)(BugCheckParameter2 + 240);
            v31 = (char *)Destination;
            if ( a9 )
            {
              RtlCopyToUser(Destination, v30, 0x28uLL);
            }
            else
            {
              RtlCopyVolatileMemory(Destination, v30, 0x28uLL);
            }
            if ( _bittest((const signed __int32 *)v10 + 64, 0xCu) )
            {
              *((_WORD *)v31 + 2) = *(_WORD *)(v28 + 244) & 0xC00F;
            }
            v32 = v31 + 40;
            v33 = *(_QWORD *)(v28 + 176);
            if ( !v33 || (char *)(v33 & 0xFFFFFFFFFFFFFFFEuLL) == v32 )
            {
              v34 = *(_QWORD *)(v28 + 96);
              if ( v34 )
              {
                v35 = *(_QWORD *)(v34 + 32) - 40LL;
              }
              else
              {
                v35 = 512LL;
              }
              v36 = *(unsigned __int16 *)(v28 + 240);
              v37 = (volatile void *)(v28 + 280);
              if ( v36 > v35 )
              {
                if ( a9 )
                {
                  RtlCopyToUser(v32, v37, v35);
                }
                else
                {
                  RtlCopyVolatileMemory(v32, v37, v35);
                }
                v36 -= v35;
                v37 = *(volatile void **)(v28 + 224);
                v32 = (char *)Destination + v35 + 40;
              }
              if ( a9 )
              {
                RtlCopyToUser(v32, v37, v36);
              }
              else
              {
                RtlCopyVolatileMemory(v32, v37, v36);
              }
              v38 = a9;
              v10 = v52;
            }
            else
            {
              v38 = a9;
              AlpcpGetDataFromUserVaSafe(v28, v32, a9);
            }
          }
          else
          {
            Source = 0LL;
            *(_QWORD *)&v62 = 0LL;
            LOWORD(Source) = *(_WORD *)(BugCheckParameter2 + 240);
            WORD1(Source) = Source + 24;
            v39 = *(_WORD *)(BugCheckParameter2 + 244);
            DWORD1(Source) = v39 | 0x1000;
            DWORD2(Source) = *(_DWORD *)(BugCheckParameter2 + 248);
            HIDWORD(Source) = *(_DWORD *)(BugCheckParameter2 + 256);
            LODWORD(v62) = *(_DWORD *)(BugCheckParameter2 + 264);
            DWORD1(v62) = *(_DWORD *)(BugCheckParameter2 + 272);
            if ( (*((_DWORD *)v10 + 64) & 0x1000) != 0 )
            {
              WORD2(Source) = v39 & 0xC00F;
            }
            v40 = (char *)Destination;
            if ( a9 )
            {
              RtlCopyToUser(Destination, &Source, 0x18uLL);
            }
            else
            {
              RtlCopyVolatileMemory(Destination, &Source, 0x18uLL);
            }
            v41 = v40 + 24;
            v38 = a9;
            AlpcpGetDataFromMessage(v28, v41, a9);
          }
          if ( a6 )
          {
            if ( v38 )
            {
              RtlWriteULong64ToUser(a6, v29);
            }
            else
            {
              *a6 = v29;
            }
          }
          if ( v54 )
          {
            AlpcpExposeAttributes(v10, a2, v28, v47, v54, v38);
          }
          if ( (*(_DWORD *)(v28 + 40) & 0x200) != 0
            && !*(_QWORD *)(v28 + 96)
            && (*((_DWORD *)v10 + 104) & 0x2000) != 0
            && !_InterlockedCompareExchange64((volatile signed __int64 *)v10 + 55, v28, 0LL) )
          {
            ++*(_WORD *)(v28 - 30);
            AlpcMessageCleanupProcedure(v28);
            if ( AlpcpMessageLogEnabled )
            {
              AlpcpEnterFreeEventMessageLog(v28);
            }
          }
          AlpcpUnlockMessage(v28);
        }
      }
    }
    if ( v23 != v10 )
    {
      ObfDereferenceObject(v23);
    }
    return v25;
  }
  v43 = (void **)*((_QWORD *)v10 + 2);
  v44 = (volatile signed __int64 *)(v43 - 2);
  v46 = (AutoBoost *)KeAbPreAcquire((struct _KTHREAD *)(v43 - 2), 0LL);
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)v43 - 2, 17LL, 0LL) )
  {
    ExfAcquirePushLockSharedEx(v43 - 2, 0LL, v46, v43 - 2);
  }
  if ( v46 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      AutoBoost::KiAbpPostAcquire(v46, v45);
    }
    else
    {
      *((_BYTE *)v46 + 10) = 1;
    }
  }
  v23 = *v43;
  if ( v23 && ObReferenceObjectSafe(v23) )
  {
    p_ULong64FromUser = (__int64 *)v23;
    if ( _InterlockedCompareExchange64(v44, 0LL, 17LL) != 17 )
    {
      ExfReleasePushLockShared(v44);
    }
    KeAbPostRelease((ULONG_PTR)v44);
    v14 = a6;
    goto LABEL_31;
  }
  if ( _InterlockedCompareExchange64(v44, 0LL, 17LL) != 17 )
  {
    ExfReleasePushLockShared(v44);
  }
  KeAbPostRelease((ULONG_PTR)v44);
  return 3221225527LL;
}
