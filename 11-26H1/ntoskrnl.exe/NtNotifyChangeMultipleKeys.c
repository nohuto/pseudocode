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
  __int64 v16; // r8
  NTSTATUS v17; // edi
  int v18; // esi
  KPROCESSOR_MODE PreviousMode; // cl
  _KPROCESS *Process; // rcx
  __int16 v21; // ax
  bool v22; // zf
  char v23; // al
  char v24; // r14
  unsigned __int64 *v26; // r15
  __int64 v27; // r9
  _QWORD *v28; // r13
  _DWORD *PostBlock; // rax
  __int64 v30; // r14
  _QWORD *v31; // rsi
  PVOID v32; // rdi
  int v33; // ecx
  void *v34; // rcx
  _QWORD *v35; // rax
  void *v36; // r8
  __int64 v37; // rcx
  unsigned __int64 v38; // rdx
  unsigned __int64 v39; // rcx
  __int64 v40; // rcx
  char *v41; // rcx
  bool v42; // al
  int v43; // edx
  __int64 v44; // rcx
  _QWORD *v45; // rax
  void *CurrentIrql; // r8
  __int64 v47; // rdx
  _QWORD *v48; // rcx
  __int64 v49; // rcx
  char *v50; // rcx
  NTSTATUS v51; // eax
  int v52; // edx
  unsigned __int8 v53; // di
  int v54; // eax
  __int64 v55; // rcx
  _QWORD *v56; // rax
  _QWORD *v57; // rax
  __int64 v58; // rcx
  _QWORD *v59; // rdx
  _QWORD *v60; // rax
  __int64 v61; // rdx
  _QWORD *v62; // rcx
  __int64 v63; // rax
  _QWORD *v64; // rcx
  __int64 v65; // rdx
  _QWORD *v66; // rcx
  volatile void *v67; // rcx
  size_t v68; // r8
  HANDLE *p_Source; // rdx
  BOOLEAN v70; // r15
  int v71; // edx
  unsigned __int8 v72; // r15
  int IsEnabledDeviceUsageNoInline; // eax
  __int64 v74; // rcx
  _QWORD *v75; // rax
  _QWORD *v76; // rax
  __int64 v77; // rcx
  _QWORD *v78; // rdx
  _QWORD *v79; // rax
  __int64 v80; // rcx
  _QWORD *v81; // rdx
  __int64 v82; // rax
  _QWORD *v83; // rcx
  __int64 v84; // rcx
  _QWORD *v85; // rdx
  char *v86; // rcx
  PLARGE_INTEGER Timeout; // [rsp+20h] [rbp-2B8h]
  PLARGE_INTEGER Timeouta; // [rsp+20h] [rbp-2B8h]
  POBJECT_HANDLE_INFORMATION HandleInformation; // [rsp+28h] [rbp-2B0h]
  POBJECT_HANDLE_INFORMATION HandleInformationa; // [rsp+28h] [rbp-2B0h]
  BOOLEAN v91; // [rsp+40h] [rbp-298h]
  bool v92; // [rsp+41h] [rbp-297h]
  KPROCESSOR_MODE AccessMode; // [rsp+42h] [rbp-296h]
  char v94; // [rsp+43h] [rbp-295h]
  __int64 Source; // [rsp+48h] [rbp-290h] BYREF
  int v96; // [rsp+54h] [rbp-284h]
  int v97; // [rsp+58h] [rbp-280h]
  PVOID Object; // [rsp+60h] [rbp-278h] BYREF
  volatile void *Destination; // [rsp+68h] [rbp-270h]
  PVOID v100; // [rsp+70h] [rbp-268h] BYREF
  HANDLE Handle[3]; // [rsp+78h] [rbp-260h] BYREF
  _QWORD *v102; // [rsp+90h] [rbp-248h]
  __int128 v103; // [rsp+98h] [rbp-240h] BYREF
  _KAFFINITY_EX v104; // [rsp+A8h] [rbp-230h] BYREF

  Handle[0] = Event;
  Destination = IoStatusBlock;
  memset(&v104, 0, 24);
  v100 = 0LL;
  memset_0(&v104.StaticBitmap[2], 0, 0x1D0uLL);
  CmpInitializeThreadInfo(&v104);
  v91 = CmpAcquireShutdownRundown();
  if ( v91 )
  {
    if ( Count > 1 )
    {
      goto LABEL_12;
    }
    v18 = 1;
    v96 = 1;
    v94 = 0;
    v92 = Count == 1;
    PreviousMode = KeGetCurrentThread()->PreviousMode;
    AccessMode = PreviousMode;
    if ( PreviousMode )
    {
      if ( (CompletionFilter & 0x10000000) != 0 )
      {
        if ( Asynchronous && !ApcRoutine && Event )
        {
          v18 = 4;
          v96 = 4;
          goto LABEL_10;
        }
LABEL_12:
        CmpReleaseShutdownRundown();
        v17 = STATUS_INVALID_PARAMETER;
        goto LABEL_205;
      }
      Process = KeGetCurrentThread()->ApcState.Process;
      if ( !Process[1].ReadyTime )
      {
        goto LABEL_18;
      }
      v21 = WORD2(Process[3].PerProcessorCycleTimes);
      if ( v21 == 332 || (v22 = v21 == 452, v23 = 0, v22) )
      {
        v23 = 1;
      }
      v24 = 1;
      if ( !v23 )
      {
LABEL_18:
        v24 = 0;
      }
      v94 = v24;
      ProbeForWrite(Buffer, BufferSize, 4u);
      if ( v24 )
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
        v103 = 0x103uLL;
        if ( ((unsigned __int8)Destination & 3) != 0 )
        {
          ExRaiseDatatypeMisalignment();
        }
        RtlCopyToUser(Destination, &v103, 0x10uLL);
      }
      PreviousMode = AccessMode;
      if ( Asynchronous )
      {
        v18 = 2;
        v96 = 2;
        v94 = v24;
      }
    }
    else if ( Asynchronous )
    {
      v18 = 3;
      v96 = 3;
      if ( Count )
      {
        CmpReleaseShutdownRundown();
        CmCleanupThreadInfo((_KAFFINITY_EX **)&v104);
        return STATUS_INVALID_PARAMETER;
      }
    }
LABEL_10:
    if ( CompletionFilter != (CompletionFilter & 0x1000000F) )
    {
      v17 = STATUS_INVALID_PARAMETER;
      goto LABEL_204;
    }
    v17 = CmObReferenceObjectByHandle(MasterKeyHandle, 0x10u, v16, PreviousMode, &v100, 0LL);
    if ( v17 < 0 )
    {
      goto LABEL_204;
    }
    v26 = 0LL;
    Object = 0LL;
    if ( Count == 1 )
    {
      CmpInitializeParseContext((__int64)&v104.StaticBitmap[2]);
      v17 = CmObReferenceObjectByName(
              SubordinateObjects,
              0LL,
              16,
              v27,
              AccessMode,
              (__int64)&v104.StaticBitmap[2],
              &Object);
      CmpCleanupParseContext((__int64)&v104.StaticBitmap[2], 0);
      v28 = v100;
      if ( v17 < 0 )
      {
        goto LABEL_202;
      }
      v26 = (unsigned __int64 *)Object;
      if ( *(_QWORD *)(*((_QWORD *)v100 + 1) + 32LL) == *(_QWORD *)(*((_QWORD *)Object + 1) + 32LL) )
      {
        ObfDereferenceObject(Object);
        v17 = STATUS_INVALID_PARAMETER;
        goto LABEL_202;
      }
    }
    else
    {
      v28 = v100;
    }
    PostBlock = CmpAllocatePostBlock(v18, 0x10000, 0LL, 0LL);
    v30 = (__int64)PostBlock;
    *(_QWORD *)&v103 = PostBlock;
    if ( !PostBlock )
    {
      if ( Count == 1 )
      {
        ObfDereferenceObject(v26);
      }
      goto LABEL_38;
    }
    v31 = 0LL;
    v102 = 0LL;
    if ( Count == 1 )
    {
      v31 = CmpAllocatePostBlock(v96, 0, (__int64)v26, (__int64)PostBlock);
      v102 = v31;
      if ( !v31 )
      {
        ObfDereferenceObject(v26);
        CmpFreePostBlock((PVOID)v30);
LABEL_38:
        v17 = STATUS_INSUFFICIENT_RESOURCES;
        goto LABEL_202;
      }
    }
    v32 = 0LL;
    Object = 0LL;
    v33 = v96;
    if ( v96 != 1 )
    {
      if ( Handle[0] )
      {
        Object = 0LL;
        v17 = ObReferenceObjectByHandle(Handle[0], 2u, (POBJECT_TYPE)ExEventObjectType, AccessMode, &Object, 0LL);
        if ( v17 < 0 )
        {
          if ( Count != 1 )
          {
LABEL_47:
            v34 = (void *)v30;
LABEL_48:
            CmpFreePostBlock(v34);
            goto LABEL_202;
          }
LABEL_46:
          CmpFreePostBlock(v31);
          goto LABEL_47;
        }
        v32 = Object;
        KeResetEvent((PRKEVENT)Object);
        v33 = v96;
      }
      v35 = *(_QWORD **)(v30 + 64);
      if ( v33 == 2 )
      {
        v35[13] = Destination;
        *(_QWORD *)(*(_QWORD *)(v30 + 64) + 8LL) = v32;
        v36 = AlpcMessageDeleteProcedure;
        if ( ApcRoutine )
        {
          v36 = ApcRoutine;
        }
        KeInitializeApc(
          *(_QWORD *)(v30 + 64) + 16LL,
          (__int64)KeGetCurrentThread(),
          2,
          (__int64)CmpPostApc,
          (__int64)CmpPostApcRunDown,
          (__int64)v36,
          ApcRoutine != 0LL ? AccessMode : 0,
          (__int64)ApcContext);
      }
      else
      {
        *v35 = v32;
        if ( v33 != 4 )
        {
          *(_QWORD *)(*(_QWORD *)(v30 + 64) + 8LL) = ApcRoutine;
          *(_DWORD *)(*(_QWORD *)(v30 + 64) + 16LL) = (_DWORD)ApcContext;
        }
      }
    }
    CmpLockRegistry();
    v37 = v28[1];
    if ( Count == 1 )
    {
      CmpLockTwoKcbsShared(v37, v26[1]);
    }
    else
    {
      CmpLockKcbShared(v37);
    }
    if ( CmpIsKeyDeletedForKeyBody((__int64)v28, 0LL) || Count == 1 && CmpIsKeyDeletedForKeyBody((__int64)v26, 0LL) )
    {
      v86 = (char *)v28[1];
      if ( Count == 1 )
      {
        CmpUnlockTwoKcbs(v86, (char *)v26[1]);
      }
      else
      {
        CmpUnlockKcb(v86);
      }
      CmpUnlockRegistry();
      if ( v32 )
      {
        ObfDereferenceObject(v32);
      }
      if ( Count == 1 )
      {
        CmpFreePostBlock(v31);
      }
      CmpFreePostBlock((PVOID)v30);
      v17 = STATUS_KEY_DELETED;
      goto LABEL_202;
    }
    if ( Count != 1 || (v38 = *(_QWORD *)(v26[1] + 32), v39 = *(_QWORD *)(v28[1] + 32LL), v39 == v38) )
    {
      Source = 0LL;
      CmLockHive(*(_QWORD *)(v28[1] + 32LL));
      v97 = 1;
    }
    else
    {
      if ( v39 >= v38 )
      {
        CmLockHive(*(_QWORD *)(v26[1] + 32));
        CmLockHive(*(_QWORD *)(v28[1] + 32LL));
        v97 = 3;
      }
      else
      {
        CmLockHive(v39);
        CmLockHive(*(_QWORD *)(v26[1] + 32));
        v97 = 2;
      }
      Source = *(_QWORD *)(v26[1] + 32);
    }
    ExAcquireFastMutexUnsafe(&CmpPostLock);
    v17 = CmpNotifyChangeKey(
            (__int64)v28,
            (__int64 *)v30,
            CompletionFilter,
            WatchTree,
            (__int64)Timeout,
            (__int64)HandleInformation,
            v30);
    if ( v17 < 0 )
    {
      ExReleaseFastMutexUnsafe(&CmpPostLock);
      if ( v97 != 1 )
      {
        if ( v97 != 2 )
        {
          CmUnlockHive(*(_QWORD *)(v28[1] + 32LL));
          v40 = Source;
          goto LABEL_75;
        }
        CmUnlockHive(Source);
      }
      v40 = *(_QWORD *)(v28[1] + 32LL);
LABEL_75:
      CmUnlockHive(v40);
      v41 = (char *)v28[1];
      if ( Count == 1 )
      {
        CmpUnlockTwoKcbs(v41, (char *)v26[1]);
      }
      else
      {
        CmpUnlockKcb(v41);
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
      v34 = v31;
      goto LABEL_48;
    }
    if ( Count == 1 )
    {
      PsReferenceSiloContext(v26);
      if ( !v17 )
      {
        CmpFreePostBlock(v31);
        v42 = 0;
LABEL_98:
        v92 = v42;
        goto LABEL_99;
      }
      v17 = CmpNotifyChangeKey(
              (__int64)v26,
              v31,
              CompletionFilter,
              WatchTree,
              (__int64)Timeouta,
              (__int64)HandleInformationa,
              v30);
      if ( v17 < 0 )
      {
        v44 = *(_QWORD *)v30;
        if ( *(_QWORD *)(*(_QWORD *)v30 + 8LL) != v30 )
        {
          goto LABEL_191;
        }
        v45 = *(_QWORD **)(v30 + 8);
        if ( *v45 != v30 )
        {
          goto LABEL_191;
        }
        *v45 = v44;
        *(_QWORD *)(v44 + 8) = v45;
        CurrentIrql = (void *)KeGetCurrentIrql();
        Handle[0] = CurrentIrql;
        if ( (_BYTE)CurrentIrql != 1 )
        {
          __writecr8(1uLL);
        }
        if ( KiIrqlFlags )
        {
          LOBYTE(v43) = 1;
          KiRaiseIrqlProcessIrqlFlags((unsigned __int8)CurrentIrql, v43);
          LOBYTE(CurrentIrql) = Handle[0];
        }
        v47 = *(_QWORD *)(v30 + 16);
        if ( *(_QWORD *)(v47 + 8) != v30 + 16 )
        {
          goto LABEL_191;
        }
        v48 = *(_QWORD **)(v30 + 24);
        if ( *v48 != v30 + 16 )
        {
          goto LABEL_191;
        }
        *v48 = v47;
        *(_QWORD *)(v47 + 8) = v48;
        if ( KiIrqlFlags )
        {
          KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), (unsigned __int8)CurrentIrql);
        }
        __writecr8(LOBYTE(Handle[0]));
LABEL_99:
        ExReleaseFastMutexUnsafe(&CmpPostLock);
        if ( v97 != 1 )
        {
          if ( v97 != 2 )
          {
            if ( v97 != 3 )
            {
              goto LABEL_106;
            }
            CmUnlockHive(*(_QWORD *)(v28[1] + 32LL));
            v49 = Source;
LABEL_105:
            CmUnlockHive(v49);
LABEL_106:
            v50 = (char *)v28[1];
            if ( Count == 1 )
            {
              CmpUnlockTwoKcbs(v50, (char *)v26[1]);
            }
            else
            {
              CmpUnlockKcb(v50);
            }
            CmpUnlockRegistry();
            if ( v26 )
            {
              ObfDereferenceObject(v26);
            }
            if ( v17 < 0 )
            {
              CmpFreePostBlock((PVOID)v30);
              if ( Object )
              {
                ObfDereferenceObject(Object);
              }
              goto LABEL_202;
            }
            if ( v96 == 1 )
            {
              CmpReleaseShutdownRundown();
              v91 = 0;
              v51 = KeWaitForSingleObject(*(PVOID *)(v30 + 64), Executive, AccessMode, 1u, 0LL);
              v17 = v51;
              if ( v51 == STATUS_ALERTED || v51 == STATUS_USER_APC )
              {
                CmpLockRegistry();
                ExAcquireFastMutexUnsafe(&CmpPostLock);
                v72 = KeGetCurrentIrql();
                if ( v72 != 1 )
                {
                  __writecr8(1uLL);
                }
                if ( KiIrqlFlags )
                {
                  LOBYTE(v71) = 1;
                  KiRaiseIrqlProcessIrqlFlags(v72, v71);
                }
                if ( v92 )
                {
                  IsEnabledDeviceUsageNoInline = Feature_2400955706__private_IsEnabledDeviceUsageNoInline();
                  v74 = *v31;
                  if ( IsEnabledDeviceUsageNoInline )
                  {
                    if ( v74 )
                    {
                      if ( *(_QWORD **)(v74 + 8) != v31 )
                      {
                        goto LABEL_191;
                      }
                      v75 = (_QWORD *)v31[1];
                      if ( (_QWORD *)*v75 != v31 )
                      {
                        goto LABEL_191;
                      }
                      *v75 = v74;
                      *(_QWORD *)(v74 + 8) = v75;
                      *v31 = 0LL;
                      v31[1] = 0LL;
                    }
                    v76 = v31 + 2;
                    v77 = v31[2];
                    if ( v77 || v31[3] )
                    {
                      if ( *(_QWORD **)(v77 + 8) != v76 )
                      {
                        goto LABEL_191;
                      }
                      v78 = (_QWORD *)v31[3];
                      if ( (_QWORD *)*v78 != v76 )
                      {
                        goto LABEL_191;
                      }
                      *v78 = v77;
                      *(_QWORD *)(v77 + 8) = v78;
                      *v76 = 0LL;
                      v31[3] = 0LL;
                    }
                  }
                  else
                  {
                    if ( v74 )
                    {
                      if ( *(_QWORD **)(v74 + 8) != v31 )
                      {
                        goto LABEL_191;
                      }
                      v79 = (_QWORD *)v31[1];
                      if ( (_QWORD *)*v79 != v31 )
                      {
                        goto LABEL_191;
                      }
                      *v79 = v74;
                      *(_QWORD *)(v74 + 8) = v79;
                    }
                    v80 = v31[2];
                    if ( *(_QWORD **)(v80 + 8) != v31 + 2 )
                    {
                      goto LABEL_191;
                    }
                    v81 = (_QWORD *)v31[3];
                    if ( (_QWORD *)*v81 != v31 + 2 )
                    {
                      goto LABEL_191;
                    }
                    *v81 = v80;
                    *(_QWORD *)(v80 + 8) = v81;
                  }
                }
                v82 = *(_QWORD *)v30;
                if ( *(_QWORD *)v30 )
                {
                  if ( *(_QWORD *)(v82 + 8) != v30 )
                  {
                    goto LABEL_191;
                  }
                  v83 = *(_QWORD **)(v30 + 8);
                  if ( *v83 != v30 )
                  {
                    goto LABEL_191;
                  }
                  *v83 = v82;
                  *(_QWORD *)(v82 + 8) = v83;
                }
                v84 = *(_QWORD *)(v30 + 16);
                if ( *(_QWORD *)(v84 + 8) == v30 + 16 )
                {
                  v85 = *(_QWORD **)(v30 + 24);
                  if ( *v85 == v30 + 16 )
                  {
                    *v85 = v84;
                    *(_QWORD *)(v84 + 8) = v85;
                    if ( KiIrqlFlags )
                    {
                      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v72);
                    }
                    __writecr8(v72);
                    ExReleaseFastMutexUnsafe(&CmpPostLock);
                    CmpUnlockRegistry();
                    if ( !v92 )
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
                v53 = KeGetCurrentIrql();
                if ( v53 != 1 )
                {
                  __writecr8(1uLL);
                }
                if ( KiIrqlFlags )
                {
                  LOBYTE(v52) = 1;
                  KiRaiseIrqlProcessIrqlFlags(v53, v52);
                }
                if ( v92 )
                {
                  v54 = Feature_2400955706__private_IsEnabledDeviceUsageNoInline();
                  v55 = *v31;
                  if ( v54 )
                  {
                    if ( v55 )
                    {
                      if ( *(_QWORD **)(v55 + 8) != v31 )
                      {
                        goto LABEL_191;
                      }
                      v56 = (_QWORD *)v31[1];
                      if ( (_QWORD *)*v56 != v31 )
                      {
                        goto LABEL_191;
                      }
                      *v56 = v55;
                      *(_QWORD *)(v55 + 8) = v56;
                      *v31 = 0LL;
                      v31[1] = 0LL;
                    }
                    v57 = v31 + 2;
                    v58 = v31[2];
                    if ( v58 || v31[3] )
                    {
                      if ( *(_QWORD **)(v58 + 8) != v57 )
                      {
                        goto LABEL_191;
                      }
                      v59 = (_QWORD *)v31[3];
                      if ( (_QWORD *)*v59 != v57 )
                      {
                        goto LABEL_191;
                      }
                      *v59 = v58;
                      *(_QWORD *)(v58 + 8) = v59;
                      *v57 = 0LL;
                      v31[3] = 0LL;
                    }
                  }
                  else
                  {
                    if ( v55 )
                    {
                      if ( *(_QWORD **)(v55 + 8) != v31 )
                      {
                        goto LABEL_191;
                      }
                      v60 = (_QWORD *)v31[1];
                      if ( (_QWORD *)*v60 != v31 )
                      {
                        goto LABEL_191;
                      }
                      *v60 = v55;
                      *(_QWORD *)(v55 + 8) = v60;
                    }
                    v61 = v31[2];
                    if ( *(_QWORD **)(v61 + 8) != v31 + 2 )
                    {
                      goto LABEL_191;
                    }
                    v62 = (_QWORD *)v31[3];
                    if ( (_QWORD *)*v62 != v31 + 2 )
                    {
                      goto LABEL_191;
                    }
                    *v62 = v61;
                    *(_QWORD *)(v61 + 8) = v62;
                  }
                }
                v63 = *(_QWORD *)v30;
                if ( *(_QWORD *)v30 )
                {
                  if ( *(_QWORD *)(v63 + 8) != v30 )
                  {
                    goto LABEL_191;
                  }
                  v64 = *(_QWORD **)(v30 + 8);
                  if ( *v64 != v30 )
                  {
                    goto LABEL_191;
                  }
                  *v64 = v63;
                  *(_QWORD *)(v63 + 8) = v64;
                }
                v65 = *(_QWORD *)(v30 + 16);
                if ( *(_QWORD *)(v65 + 8) == v30 + 16 )
                {
                  v66 = *(_QWORD **)(v30 + 24);
                  if ( *v66 == v30 + 16 )
                  {
                    *v66 = v65;
                    *(_QWORD *)(v65 + 8) = v66;
                    if ( KiIrqlFlags )
                    {
                      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v53);
                    }
                    __writecr8(v53);
                    ExReleaseFastMutexUnsafe(&CmpPostLock);
                    CmpUnlockRegistry();
                    v17 = *(_DWORD *)(*(_QWORD *)(v30 + 64) + 24LL);
                    if ( v94 )
                    {
                      Source = (unsigned int)v17;
                      if ( AccessMode && ((unsigned __int8)Destination & 3) != 0 )
                      {
                        ExRaiseDatatypeMisalignment();
                      }
                      v67 = Destination;
                      if ( AccessMode )
                      {
                        RtlWriteULong64ToUser(Destination, Source);
LABEL_156:
                        v70 = 0;
                        if ( v92 )
                        {
                          CmpFreePostBlock(v31);
                        }
                        CmpFreePostBlock((PVOID)v30);
LABEL_203:
                        ObfDereferenceObject(v28);
                        if ( !v70 )
                        {
                          goto LABEL_205;
                        }
LABEL_204:
                        CmpReleaseShutdownRundown();
                        goto LABEL_205;
                      }
                      v68 = 8LL;
                      p_Source = (HANDLE *)&Source;
                    }
                    else
                    {
                      Handle[0] = (HANDLE)(unsigned int)v17;
                      Handle[1] = 0LL;
                      if ( AccessMode && ((unsigned __int8)Destination & 3) != 0 )
                      {
                        ExRaiseDatatypeMisalignment();
                      }
                      v68 = 16LL;
                      p_Source = Handle;
                      v67 = Destination;
                      if ( AccessMode )
                      {
                        RtlCopyToUser(Destination, Handle, 0x10uLL);
                        goto LABEL_156;
                      }
                    }
                    RtlCopyVolatileMemory(v67, p_Source, v68);
                    goto LABEL_156;
                  }
                }
              }
LABEL_191:
              __fastfail(3u);
            }
LABEL_202:
            v70 = v91;
            goto LABEL_203;
          }
          CmUnlockHive(Source);
        }
        v49 = *(_QWORD *)(v28[1] + 32LL);
        goto LABEL_105;
      }
    }
    v42 = Count == 1;
    goto LABEL_98;
  }
  v17 = STATUS_TOO_LATE;
LABEL_205:
  CmCleanupThreadInfo((_KAFFINITY_EX **)&v104);
  return v17;
}
