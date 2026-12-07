/*
 * XREFs of NtNotifyChangeMultipleKeys
 * Callers:
 *     DifNtNotifyChangeMultipleKeysWrapper
 *     ExpWatchLicenseInfoWork
 *     ExpWatchProductTypeWork
 *     NtNotifyChangeKey
 *     SepAdtOpenRegAndSetupNotification
 *     SepAdtRegNotificationCallback
 *     WheaInitializeRegChangeNotify
 *     WheaRegChangeNotifyCallback
 * Callees:
 *     __security_check_cookie
 *     CmCleanupThreadInfo
 *     CmLockHive
 *     CmObReferenceObjectByHandle
 *     CmObReferenceObjectByName
 *     CmpAcquireShutdownRundown
 *     CmpAllocatePostBlock
 *     CmpCleanupParseContext
 *     CmpFreePostBlock
 *     CmpInitializeParseContext
 *     CmpInitializeThreadInfo
 *     CmpIsKeyDeletedForKeyBody
 *     CmpLockKcbShared
 *     CmpLockRegistry
 *     CmpLockTwoKcbsShared
 *     CmpNotifyChangeKey
 *     CmpReleaseShutdownRundown
 *     CmpUnlockKcb
 *     CmpUnlockRegistry
 *     CmpUnlockTwoKcbs
 *     CmUnlockHive
 *     ExAcquireFastMutexUnsafe
 *     ExRaiseDatatypeMisalignment
 *     ExReleaseFastMutexUnsafe
 *     Feature_2400955706__private_IsEnabledDeviceUsageNoInline
 *     KeInitializeApc
 *     KeResetEvent
 *     KeWaitForSingleObject
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     memset_0
 *     ObfDereferenceObject
 *     ObReferenceObjectByHandle
 *     ProbeForWrite
 *     PsReferenceSiloContext
 *     RtlCopyToUser
 *     RtlCopyVolatileMemory
 *     RtlWriteULong64ToUser
 */

NTSTATUS NtNotifyChangeMultipleKeys(
        HANDLE MasterKeyHandle,
        ULONG Count,
        OBJECT_ATTRIBUTES SubordinateObjects[],
        HANDLE Event,
        PIO_APC_ROUTINE ApcRoutine,
        PVOID ApcContext,
        PIO_STATUS_BLOCK IoStatusBlock,
        ULONG CompletionFilter,
        BOOLEAN WatchTree,
        PVOID Buffer,
        ULONG BufferSize,
        BOOLEAN Asynchronous)
{
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // r8
  __int64 v19; // r8
  NTSTATUS v20; // edi
  unsigned int v21; // esi
  KPROCESSOR_MODE PreviousMode; // cl
  _KPROCESS *Process; // rcx
  __int16 v24; // ax
  bool v25; // zf
  char v26; // al
  char v27; // r14
  unsigned __int64 *v29; // r15
  __int64 v30; // r9
  _QWORD *v31; // r13
  _DWORD *PostBlock; // rax
  __int64 v33; // r14
  _QWORD *v34; // rsi
  PVOID v35; // rdi
  unsigned int v36; // ecx
  void *v37; // rcx
  _QWORD *v38; // rax
  void *v39; // r8
  __int64 v40; // rcx
  unsigned __int64 v41; // rdx
  unsigned __int64 v42; // rcx
  __int64 v43; // rcx
  char *v44; // rcx
  bool v45; // al
  int v46; // edx
  __int64 v47; // rcx
  _QWORD *v48; // rax
  void *CurrentIrql; // r8
  __int64 v50; // rdx
  _QWORD *v51; // rcx
  __int64 v52; // rcx
  char *v53; // rcx
  NTSTATUS v54; // eax
  int v55; // edx
  unsigned __int8 v56; // di
  int v57; // eax
  __int64 v58; // rcx
  _QWORD *v59; // rax
  _QWORD *v60; // rax
  __int64 v61; // rcx
  _QWORD *v62; // rdx
  _QWORD *v63; // rax
  __int64 v64; // rdx
  _QWORD *v65; // rcx
  __int64 v66; // rax
  _QWORD *v67; // rcx
  __int64 v68; // rdx
  _QWORD *v69; // rcx
  volatile void *v70; // rcx
  size_t v71; // r8
  HANDLE *p_Source; // rdx
  char v73; // r15
  int v74; // edx
  unsigned __int8 v75; // r15
  int IsEnabledDeviceUsageNoInline; // eax
  __int64 v77; // rcx
  _QWORD *v78; // rax
  _QWORD *v79; // rax
  __int64 v80; // rcx
  _QWORD *v81; // rdx
  _QWORD *v82; // rax
  __int64 v83; // rcx
  _QWORD *v84; // rdx
  __int64 v85; // rax
  _QWORD *v86; // rcx
  __int64 v87; // rcx
  _QWORD *v88; // rdx
  char *v89; // rcx
  PLARGE_INTEGER Timeout; // [rsp+20h] [rbp-2B8h]
  PLARGE_INTEGER Timeouta; // [rsp+20h] [rbp-2B8h]
  POBJECT_HANDLE_INFORMATION HandleInformation; // [rsp+28h] [rbp-2B0h]
  POBJECT_HANDLE_INFORMATION HandleInformationa; // [rsp+28h] [rbp-2B0h]
  char v94; // [rsp+40h] [rbp-298h]
  bool v95; // [rsp+41h] [rbp-297h]
  KPROCESSOR_MODE AccessMode; // [rsp+42h] [rbp-296h]
  char v97; // [rsp+43h] [rbp-295h]
  __int64 Source; // [rsp+48h] [rbp-290h] BYREF
  unsigned int v99; // [rsp+54h] [rbp-284h]
  int v100; // [rsp+58h] [rbp-280h]
  PVOID Object; // [rsp+60h] [rbp-278h] BYREF
  volatile void *Destination; // [rsp+68h] [rbp-270h]
  PVOID v103; // [rsp+70h] [rbp-268h] BYREF
  HANDLE Handle[3]; // [rsp+78h] [rbp-260h] BYREF
  _QWORD *v105; // [rsp+90h] [rbp-248h]
  __int128 v106; // [rsp+98h] [rbp-240h] BYREF
  _KAFFINITY_EX v107; // [rsp+A8h] [rbp-230h] BYREF

  Handle[0] = Event;
  Destination = IoStatusBlock;
  memset(&v107, 0, 24);
  v103 = 0LL;
  memset_0(&v107.StaticBitmap[2], 0, 0x1D0uLL);
  CmpInitializeThreadInfo(&v107);
  v94 = CmpAcquireShutdownRundown(v17, v16, v18);
  if ( v94 )
  {
    if ( Count > 1 )
    {
      goto LABEL_12;
    }
    v21 = 1;
    v99 = 1;
    v97 = 0;
    v95 = Count == 1;
    PreviousMode = KeGetCurrentThread()->PreviousMode;
    AccessMode = PreviousMode;
    if ( PreviousMode )
    {
      if ( (CompletionFilter & 0x10000000) != 0 )
      {
        if ( Asynchronous && !ApcRoutine && Event )
        {
          v21 = 4;
          v99 = 4;
          goto LABEL_10;
        }
LABEL_12:
        CmpReleaseShutdownRundown();
        v20 = STATUS_INVALID_PARAMETER;
        goto LABEL_205;
      }
      Process = KeGetCurrentThread()->ApcState.Process;
      if ( !Process[1].ReadyTime )
      {
        goto LABEL_18;
      }
      v24 = WORD2(Process[3].PerProcessorCycleTimes);
      if ( v24 == 332 || (v25 = v24 == 452, v26 = 0, v25) )
      {
        v26 = 1;
      }
      v27 = 1;
      if ( !v26 )
      {
LABEL_18:
        v27 = 0;
      }
      v97 = v27;
      ProbeForWrite(Buffer, BufferSize, 4u);
      if ( v27 )
      {
        Source = 259LL;
        if ( ((unsigned __int8)Destination & 3) != 0 )
        {
          ExRaiseDatatypeMisalignment();
        }
        RtlWriteULong64ToUser(Destination, Source);
      }
      else
      {
        v106 = 0x103uLL;
        if ( ((unsigned __int8)Destination & 3) != 0 )
        {
          ExRaiseDatatypeMisalignment();
        }
        RtlCopyToUser(Destination, &v106, 0x10uLL);
      }
      PreviousMode = AccessMode;
      if ( Asynchronous )
      {
        v21 = 2;
        v99 = 2;
        v97 = v27;
      }
    }
    else if ( Asynchronous )
    {
      v21 = 3;
      v99 = 3;
      if ( Count )
      {
        CmpReleaseShutdownRundown();
        CmCleanupThreadInfo((_KAFFINITY_EX **)&v107);
        return STATUS_INVALID_PARAMETER;
      }
    }
LABEL_10:
    if ( CompletionFilter != (CompletionFilter & 0x1000000F) )
    {
      v20 = STATUS_INVALID_PARAMETER;
      goto LABEL_204;
    }
    v20 = CmObReferenceObjectByHandle(MasterKeyHandle, 0x10u, v19, PreviousMode, &v103, 0LL);
    if ( v20 < 0 )
    {
      goto LABEL_204;
    }
    v29 = 0LL;
    Object = 0LL;
    if ( Count == 1 )
    {
      CmpInitializeParseContext((__int64)&v107.StaticBitmap[2]);
      v20 = CmObReferenceObjectByName(
              SubordinateObjects,
              0LL,
              16,
              v30,
              AccessMode,
              (__int64)&v107.StaticBitmap[2],
              &Object);
      CmpCleanupParseContext((__int64)&v107.StaticBitmap[2], 0);
      v31 = v103;
      if ( v20 < 0 )
      {
        goto LABEL_202;
      }
      v29 = (unsigned __int64 *)Object;
      if ( *(_QWORD *)(*((_QWORD *)v103 + 1) + 32LL) == *(_QWORD *)(*((_QWORD *)Object + 1) + 32LL) )
      {
        ObfDereferenceObject(Object);
        v20 = STATUS_INVALID_PARAMETER;
        goto LABEL_202;
      }
    }
    else
    {
      v31 = v103;
    }
    PostBlock = CmpAllocatePostBlock(v21, 0x10000LL, 0LL, 0LL);
    v33 = (__int64)PostBlock;
    *(_QWORD *)&v106 = PostBlock;
    if ( !PostBlock )
    {
      if ( Count == 1 )
      {
        ObfDereferenceObject(v29);
      }
      goto LABEL_38;
    }
    v34 = 0LL;
    v105 = 0LL;
    if ( Count == 1 )
    {
      v34 = CmpAllocatePostBlock(v99, 0LL, (__int64)v29, (__int64)PostBlock);
      v105 = v34;
      if ( !v34 )
      {
        ObfDereferenceObject(v29);
        CmpFreePostBlock((PVOID)v33);
LABEL_38:
        v20 = STATUS_INSUFFICIENT_RESOURCES;
        goto LABEL_202;
      }
    }
    v35 = 0LL;
    Object = 0LL;
    v36 = v99;
    if ( v99 != 1 )
    {
      if ( Handle[0] )
      {
        Object = 0LL;
        v20 = ObReferenceObjectByHandle(Handle[0], 2u, (POBJECT_TYPE)ExEventObjectType, AccessMode, &Object, 0LL);
        if ( v20 < 0 )
        {
          if ( Count != 1 )
          {
LABEL_47:
            v37 = (void *)v33;
LABEL_48:
            CmpFreePostBlock(v37);
            goto LABEL_202;
          }
LABEL_46:
          CmpFreePostBlock(v34);
          goto LABEL_47;
        }
        v35 = Object;
        KeResetEvent((PRKEVENT)Object);
        v36 = v99;
      }
      v38 = *(_QWORD **)(v33 + 64);
      if ( v36 == 2 )
      {
        v38[13] = Destination;
        *(_QWORD *)(*(_QWORD *)(v33 + 64) + 8LL) = v35;
        v39 = AlpcMessageDeleteProcedure;
        if ( ApcRoutine )
        {
          v39 = ApcRoutine;
        }
        KeInitializeApc(
          *(_QWORD *)(v33 + 64) + 16LL,
          (__int64)KeGetCurrentThread(),
          2,
          (__int64)CmpPostApc,
          (__int64)CmpPostApcRunDown,
          (__int64)v39,
          ApcRoutine != 0LL ? AccessMode : 0,
          (__int64)ApcContext);
      }
      else
      {
        *v38 = v35;
        if ( v36 != 4 )
        {
          *(_QWORD *)(*(_QWORD *)(v33 + 64) + 8LL) = ApcRoutine;
          *(_DWORD *)(*(_QWORD *)(v33 + 64) + 16LL) = (_DWORD)ApcContext;
        }
      }
    }
    CmpLockRegistry();
    v40 = v31[1];
    if ( Count == 1 )
    {
      CmpLockTwoKcbsShared(v40, v29[1]);
    }
    else
    {
      CmpLockKcbShared(v40);
    }
    if ( CmpIsKeyDeletedForKeyBody((__int64)v31, 0LL) || Count == 1 && CmpIsKeyDeletedForKeyBody((__int64)v29, 0LL) )
    {
      v89 = (char *)v31[1];
      if ( Count == 1 )
      {
        CmpUnlockTwoKcbs(v89, (char *)v29[1]);
      }
      else
      {
        CmpUnlockKcb(v89);
      }
      CmpUnlockRegistry();
      if ( v35 )
      {
        ObfDereferenceObject(v35);
      }
      if ( Count == 1 )
      {
        CmpFreePostBlock(v34);
      }
      CmpFreePostBlock((PVOID)v33);
      v20 = STATUS_KEY_DELETED;
      goto LABEL_202;
    }
    if ( Count != 1 || (v41 = *(_QWORD *)(v29[1] + 32), v42 = *(_QWORD *)(v31[1] + 32LL), v42 == v41) )
    {
      Source = 0LL;
      CmLockHive(*(_QWORD *)(v31[1] + 32LL));
      v100 = 1;
    }
    else
    {
      if ( v42 >= v41 )
      {
        CmLockHive(*(_QWORD *)(v29[1] + 32));
        CmLockHive(*(_QWORD *)(v31[1] + 32LL));
        v100 = 3;
      }
      else
      {
        CmLockHive(v42);
        CmLockHive(*(_QWORD *)(v29[1] + 32));
        v100 = 2;
      }
      Source = *(_QWORD *)(v29[1] + 32);
    }
    ExAcquireFastMutexUnsafe(&CmpPostLock);
    v20 = CmpNotifyChangeKey(
            (__int64)v31,
            (__int64 *)v33,
            CompletionFilter,
            WatchTree,
            (__int64)Timeout,
            (__int64)HandleInformation,
            v33);
    if ( v20 < 0 )
    {
      ExReleaseFastMutexUnsafe(&CmpPostLock);
      if ( v100 != 1 )
      {
        if ( v100 != 2 )
        {
          CmUnlockHive(*(_QWORD *)(v31[1] + 32LL));
          v43 = Source;
          goto LABEL_75;
        }
        CmUnlockHive(Source);
      }
      v43 = *(_QWORD *)(v31[1] + 32LL);
LABEL_75:
      CmUnlockHive(v43);
      v44 = (char *)v31[1];
      if ( Count == 1 )
      {
        CmpUnlockTwoKcbs(v44, (char *)v29[1]);
      }
      else
      {
        CmpUnlockKcb(v44);
      }
      CmpUnlockRegistry();
      if ( Object )
      {
        ObfDereferenceObject(Object);
      }
      if ( Count != 1 )
      {
        goto LABEL_202;
      }
      v37 = v34;
      goto LABEL_48;
    }
    if ( Count == 1 )
    {
      PsReferenceSiloContext(v29);
      if ( !v20 )
      {
        CmpFreePostBlock(v34);
        v45 = 0;
LABEL_98:
        v95 = v45;
        goto LABEL_99;
      }
      v20 = CmpNotifyChangeKey(
              (__int64)v29,
              v34,
              CompletionFilter,
              WatchTree,
              (__int64)Timeouta,
              (__int64)HandleInformationa,
              v33);
      if ( v20 < 0 )
      {
        v47 = *(_QWORD *)v33;
        if ( *(_QWORD *)(*(_QWORD *)v33 + 8LL) != v33 )
        {
          goto LABEL_191;
        }
        v48 = *(_QWORD **)(v33 + 8);
        if ( *v48 != v33 )
        {
          goto LABEL_191;
        }
        *v48 = v47;
        *(_QWORD *)(v47 + 8) = v48;
        CurrentIrql = (void *)KeGetCurrentIrql();
        Handle[0] = CurrentIrql;
        if ( (_BYTE)CurrentIrql != 1 )
        {
          __writecr8(1uLL);
        }
        if ( KiIrqlFlags )
        {
          LOBYTE(v46) = 1;
          KiRaiseIrqlProcessIrqlFlags((unsigned __int8)CurrentIrql, v46);
          LOBYTE(CurrentIrql) = Handle[0];
        }
        v50 = *(_QWORD *)(v33 + 16);
        if ( *(_QWORD *)(v50 + 8) != v33 + 16 )
        {
          goto LABEL_191;
        }
        v51 = *(_QWORD **)(v33 + 24);
        if ( *v51 != v33 + 16 )
        {
          goto LABEL_191;
        }
        *v51 = v50;
        *(_QWORD *)(v50 + 8) = v51;
        if ( KiIrqlFlags )
        {
          KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), (unsigned __int8)CurrentIrql);
        }
        __writecr8(LOBYTE(Handle[0]));
LABEL_99:
        ExReleaseFastMutexUnsafe(&CmpPostLock);
        if ( v100 != 1 )
        {
          if ( v100 != 2 )
          {
            if ( v100 != 3 )
            {
              goto LABEL_106;
            }
            CmUnlockHive(*(_QWORD *)(v31[1] + 32LL));
            v52 = Source;
LABEL_105:
            CmUnlockHive(v52);
LABEL_106:
            v53 = (char *)v31[1];
            if ( Count == 1 )
            {
              CmpUnlockTwoKcbs(v53, (char *)v29[1]);
            }
            else
            {
              CmpUnlockKcb(v53);
            }
            CmpUnlockRegistry();
            if ( v29 )
            {
              ObfDereferenceObject(v29);
            }
            if ( v20 < 0 )
            {
              CmpFreePostBlock((PVOID)v33);
              if ( Object )
              {
                ObfDereferenceObject(Object);
              }
              goto LABEL_202;
            }
            if ( v99 == 1 )
            {
              CmpReleaseShutdownRundown();
              v94 = 0;
              v54 = KeWaitForSingleObject(*(PVOID *)(v33 + 64), Executive, AccessMode, 1u, 0LL);
              v20 = v54;
              if ( v54 == STATUS_ALERTED || v54 == STATUS_USER_APC )
              {
                CmpLockRegistry();
                ExAcquireFastMutexUnsafe(&CmpPostLock);
                v75 = KeGetCurrentIrql();
                if ( v75 != 1 )
                {
                  __writecr8(1uLL);
                }
                if ( KiIrqlFlags )
                {
                  LOBYTE(v74) = 1;
                  KiRaiseIrqlProcessIrqlFlags(v75, v74);
                }
                if ( v95 )
                {
                  IsEnabledDeviceUsageNoInline = Feature_2400955706__private_IsEnabledDeviceUsageNoInline();
                  v77 = *v34;
                  if ( IsEnabledDeviceUsageNoInline )
                  {
                    if ( v77 )
                    {
                      if ( *(_QWORD **)(v77 + 8) != v34 )
                      {
                        goto LABEL_191;
                      }
                      v78 = (_QWORD *)v34[1];
                      if ( (_QWORD *)*v78 != v34 )
                      {
                        goto LABEL_191;
                      }
                      *v78 = v77;
                      *(_QWORD *)(v77 + 8) = v78;
                      *v34 = 0LL;
                      v34[1] = 0LL;
                    }
                    v79 = v34 + 2;
                    v80 = v34[2];
                    if ( v80 || v34[3] )
                    {
                      if ( *(_QWORD **)(v80 + 8) != v79 )
                      {
                        goto LABEL_191;
                      }
                      v81 = (_QWORD *)v34[3];
                      if ( (_QWORD *)*v81 != v79 )
                      {
                        goto LABEL_191;
                      }
                      *v81 = v80;
                      *(_QWORD *)(v80 + 8) = v81;
                      *v79 = 0LL;
                      v34[3] = 0LL;
                    }
                  }
                  else
                  {
                    if ( v77 )
                    {
                      if ( *(_QWORD **)(v77 + 8) != v34 )
                      {
                        goto LABEL_191;
                      }
                      v82 = (_QWORD *)v34[1];
                      if ( (_QWORD *)*v82 != v34 )
                      {
                        goto LABEL_191;
                      }
                      *v82 = v77;
                      *(_QWORD *)(v77 + 8) = v82;
                    }
                    v83 = v34[2];
                    if ( *(_QWORD **)(v83 + 8) != v34 + 2 )
                    {
                      goto LABEL_191;
                    }
                    v84 = (_QWORD *)v34[3];
                    if ( (_QWORD *)*v84 != v34 + 2 )
                    {
                      goto LABEL_191;
                    }
                    *v84 = v83;
                    *(_QWORD *)(v83 + 8) = v84;
                  }
                }
                v85 = *(_QWORD *)v33;
                if ( *(_QWORD *)v33 )
                {
                  if ( *(_QWORD *)(v85 + 8) != v33 )
                  {
                    goto LABEL_191;
                  }
                  v86 = *(_QWORD **)(v33 + 8);
                  if ( *v86 != v33 )
                  {
                    goto LABEL_191;
                  }
                  *v86 = v85;
                  *(_QWORD *)(v85 + 8) = v86;
                }
                v87 = *(_QWORD *)(v33 + 16);
                if ( *(_QWORD *)(v87 + 8) == v33 + 16 )
                {
                  v88 = *(_QWORD **)(v33 + 24);
                  if ( *v88 == v33 + 16 )
                  {
                    *v88 = v87;
                    *(_QWORD *)(v87 + 8) = v88;
                    if ( KiIrqlFlags )
                    {
                      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v75);
                    }
                    __writecr8(v75);
                    ExReleaseFastMutexUnsafe(&CmpPostLock);
                    CmpUnlockRegistry();
                    if ( !v95 )
                    {
                      goto LABEL_47;
                    }
                    goto LABEL_46;
                  }
                }
              }
              else
              {
                CmpLockRegistry();
                ExAcquireFastMutexUnsafe(&CmpPostLock);
                v56 = KeGetCurrentIrql();
                if ( v56 != 1 )
                {
                  __writecr8(1uLL);
                }
                if ( KiIrqlFlags )
                {
                  LOBYTE(v55) = 1;
                  KiRaiseIrqlProcessIrqlFlags(v56, v55);
                }
                if ( v95 )
                {
                  v57 = Feature_2400955706__private_IsEnabledDeviceUsageNoInline();
                  v58 = *v34;
                  if ( v57 )
                  {
                    if ( v58 )
                    {
                      if ( *(_QWORD **)(v58 + 8) != v34 )
                      {
                        goto LABEL_191;
                      }
                      v59 = (_QWORD *)v34[1];
                      if ( (_QWORD *)*v59 != v34 )
                      {
                        goto LABEL_191;
                      }
                      *v59 = v58;
                      *(_QWORD *)(v58 + 8) = v59;
                      *v34 = 0LL;
                      v34[1] = 0LL;
                    }
                    v60 = v34 + 2;
                    v61 = v34[2];
                    if ( v61 || v34[3] )
                    {
                      if ( *(_QWORD **)(v61 + 8) != v60 )
                      {
                        goto LABEL_191;
                      }
                      v62 = (_QWORD *)v34[3];
                      if ( (_QWORD *)*v62 != v60 )
                      {
                        goto LABEL_191;
                      }
                      *v62 = v61;
                      *(_QWORD *)(v61 + 8) = v62;
                      *v60 = 0LL;
                      v34[3] = 0LL;
                    }
                  }
                  else
                  {
                    if ( v58 )
                    {
                      if ( *(_QWORD **)(v58 + 8) != v34 )
                      {
                        goto LABEL_191;
                      }
                      v63 = (_QWORD *)v34[1];
                      if ( (_QWORD *)*v63 != v34 )
                      {
                        goto LABEL_191;
                      }
                      *v63 = v58;
                      *(_QWORD *)(v58 + 8) = v63;
                    }
                    v64 = v34[2];
                    if ( *(_QWORD **)(v64 + 8) != v34 + 2 )
                    {
                      goto LABEL_191;
                    }
                    v65 = (_QWORD *)v34[3];
                    if ( (_QWORD *)*v65 != v34 + 2 )
                    {
                      goto LABEL_191;
                    }
                    *v65 = v64;
                    *(_QWORD *)(v64 + 8) = v65;
                  }
                }
                v66 = *(_QWORD *)v33;
                if ( *(_QWORD *)v33 )
                {
                  if ( *(_QWORD *)(v66 + 8) != v33 )
                  {
                    goto LABEL_191;
                  }
                  v67 = *(_QWORD **)(v33 + 8);
                  if ( *v67 != v33 )
                  {
                    goto LABEL_191;
                  }
                  *v67 = v66;
                  *(_QWORD *)(v66 + 8) = v67;
                }
                v68 = *(_QWORD *)(v33 + 16);
                if ( *(_QWORD *)(v68 + 8) == v33 + 16 )
                {
                  v69 = *(_QWORD **)(v33 + 24);
                  if ( *v69 == v33 + 16 )
                  {
                    *v69 = v68;
                    *(_QWORD *)(v68 + 8) = v69;
                    if ( KiIrqlFlags )
                    {
                      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v56);
                    }
                    __writecr8(v56);
                    ExReleaseFastMutexUnsafe(&CmpPostLock);
                    CmpUnlockRegistry();
                    v20 = *(_DWORD *)(*(_QWORD *)(v33 + 64) + 24LL);
                    if ( v97 )
                    {
                      Source = (unsigned int)v20;
                      if ( AccessMode && ((unsigned __int8)Destination & 3) != 0 )
                      {
                        ExRaiseDatatypeMisalignment();
                      }
                      v70 = Destination;
                      if ( AccessMode )
                      {
                        RtlWriteULong64ToUser(Destination, Source);
LABEL_156:
                        v73 = 0;
                        if ( v95 )
                        {
                          CmpFreePostBlock(v34);
                        }
                        CmpFreePostBlock((PVOID)v33);
LABEL_203:
                        ObfDereferenceObject(v31);
                        if ( !v73 )
                        {
                          goto LABEL_205;
                        }
LABEL_204:
                        CmpReleaseShutdownRundown();
                        goto LABEL_205;
                      }
                      v71 = 8LL;
                      p_Source = (HANDLE *)&Source;
                    }
                    else
                    {
                      Handle[0] = (HANDLE)(unsigned int)v20;
                      Handle[1] = 0LL;
                      if ( AccessMode && ((unsigned __int8)Destination & 3) != 0 )
                      {
                        ExRaiseDatatypeMisalignment();
                      }
                      v71 = 16LL;
                      p_Source = Handle;
                      v70 = Destination;
                      if ( AccessMode )
                      {
                        RtlCopyToUser(Destination, Handle, 0x10uLL);
                        goto LABEL_156;
                      }
                    }
                    RtlCopyVolatileMemory(v70, p_Source, v71);
                    goto LABEL_156;
                  }
                }
              }
LABEL_191:
              __fastfail(3u);
            }
LABEL_202:
            v73 = v94;
            goto LABEL_203;
          }
          CmUnlockHive(Source);
        }
        v52 = *(_QWORD *)(v31[1] + 32LL);
        goto LABEL_105;
      }
    }
    v45 = Count == 1;
    goto LABEL_98;
  }
  v20 = STATUS_TOO_LATE;
LABEL_205:
  CmCleanupThreadInfo((_KAFFINITY_EX **)&v107);
  return v20;
}
