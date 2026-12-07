/*
 * XREFs of NtSystemDebugControl
 * Callers:
 *     DifNtSystemDebugControlWrapper
 * Callees:
 *     DbgBreakPointWithStatus
 *     DbgkCaptureLiveDump
 *     DbgkCaptureLiveKernelDump
 *     EtwTiLogSyscallUsage
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ExLockUserBuffer
 *     ExpKdPullRemoteFileForUser
 *     ExUnlockUserBuffer
 *     KdDisableDebugger
 *     KdEnableDebugger
 *     KdSetDbgPrintBufferSize
 *     memmove
 *     memset_0
 *     ProbeForRead
 *     ProbeForWrite
 *     PsIsCurrentThreadInServerSilo
 *     RtlCopyFromUser
 *     RtlCopyVolatileMemory
 *     RtlReadULongFromUser
 *     RtlULongLongToULong
 *     RtlWriteUCharToUser
 *     RtlWriteULongToUser
 *     SeSinglePrivilegeCheck
 */

NTSTATUS NtSystemDebugControl(
        SYSDBG_COMMAND Command,
        PVOID InputBuffer,
        ULONG InputBufferLength,
        PVOID OutputBuffer,
        ULONG OutputBufferLength,
        PULONG ReturnLength)
{
  SIZE_T v7; // r12
  KPROCESSOR_MODE PreviousMode; // r13
  int v12; // edi
  ULONG v13; // esi
  int ULongFromUser; // eax
  __int32 v15; // ebx
  __int32 v16; // ebx
  __int32 v17; // ebx
  __int32 v18; // ebx
  int v19; // ebx
  int v20; // ebx
  __int32 v21; // ebx
  __int32 v22; // ebx
  __int32 v23; // ebx
  __int32 v24; // ebx
  int v25; // ebx
  int v26; // ebx
  __int32 v27; // ebx
  __int32 v28; // ebx
  __int32 v29; // ebx
  __int32 v30; // ebx
  int v31; // ebx
  int v32; // ebx
  int v33; // ebx
  int v34; // ebx
  char v35; // cl
  int v36; // eax
  unsigned int v37; // eax
  unsigned int v38; // r15d
  PVOID Pool2; // rbx
  int v40; // eax
  __int32 v41; // ebx
  __int32 v42; // ebx
  __int32 v43; // ebx
  __int32 v44; // ebx
  int v45; // ebx
  int v46; // ebx
  int v47; // ebx
  int v48; // ebx
  size_t Size; // [rsp+38h] [rbp-F0h] BYREF
  SIZE_T NumberOfBytes; // [rsp+40h] [rbp-E8h]
  unsigned __int64 v51; // [rsp+48h] [rbp-E0h] BYREF
  PVOID P[2]; // [rsp+50h] [rbp-D8h] BYREF
  __int128 v53; // [rsp+60h] [rbp-C8h] BYREF
  __int128 v54; // [rsp+70h] [rbp-B8h]
  __int128 v55; // [rsp+80h] [rbp-A8h]
  unsigned __int64 v56; // [rsp+90h] [rbp-98h]
  _BYTE Destination[136]; // [rsp+A0h] [rbp-88h] BYREF

  v7 = InputBufferLength;
  Size = 0LL;
  v53 = 0LL;
  v54 = 0LL;
  v55 = 0LL;
  v56 = 0LL;
  memset_0(Destination, 0, 0x48uLL);
  v51 = 0LL;
  P[0] = 0LL;
  if ( KdPitchDebugger && !KdLocalDebugEnabled && ((Command - 29) & 0xFFFFFFF7) != 0 )
  {
    return STATUS_DEBUGGER_INACTIVE;
  }
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  if ( Command != SysDbgKdPullRemoteFile && !SeSinglePrivilegeCheck(SeDebugPrivilege, PreviousMode)
    || PsIsCurrentThreadInServerSilo() )
  {
    return STATUS_ACCESS_DENIED;
  }
  v12 = 0;
  if ( PreviousMode )
  {
    if ( (_DWORD)v7 )
    {
      ProbeForRead(InputBuffer, v7, 4u);
    }
    v13 = OutputBufferLength;
    if ( OutputBufferLength )
    {
      ProbeForWrite(OutputBuffer, OutputBufferLength, 4u);
    }
    if ( ReturnLength )
    {
      ULongFromUser = RtlReadULongFromUser(ReturnLength);
      RtlWriteULongToUser(ReturnLength, ULongFromUser);
    }
  }
  else
  {
    v13 = OutputBufferLength;
  }
  if ( Command <= SysDbgWriteBusData )
  {
    if ( Command == SysDbgWriteBusData )
    {
      return STATUS_NOT_IMPLEMENTED;
    }
    if ( Command > SysDbgWriteVirtual )
    {
      v21 = Command - 10;
      if ( !v21 )
      {
        return STATUS_NOT_IMPLEMENTED;
      }
      v22 = v21 - 1;
      if ( !v22 )
      {
        return STATUS_NOT_IMPLEMENTED;
      }
      v23 = v22 - 1;
      if ( !v23 )
      {
        return STATUS_NOT_IMPLEMENTED;
      }
      v24 = v23 - 1;
      if ( !v24 )
      {
        return STATUS_NOT_IMPLEMENTED;
      }
      v25 = v24 - 1;
      if ( !v25 )
      {
        return STATUS_NOT_IMPLEMENTED;
      }
      v26 = v25 - 1;
      if ( !v26 )
      {
        return STATUS_NOT_IMPLEMENTED;
      }
      v20 = v26 - 1;
      if ( !v20 )
      {
        return STATUS_NOT_IMPLEMENTED;
      }
    }
    else
    {
      if ( Command == SysDbgWriteVirtual )
      {
        return STATUS_NOT_IMPLEMENTED;
      }
      if ( Command == SysDbgQueryModuleInformation )
      {
        return STATUS_NOT_IMPLEMENTED;
      }
      v15 = Command - 1;
      if ( !v15 )
      {
        return STATUS_NOT_IMPLEMENTED;
      }
      v16 = v15 - 1;
      if ( !v16 )
      {
        return STATUS_NOT_IMPLEMENTED;
      }
      v17 = v16 - 1;
      if ( !v17 )
      {
        return STATUS_NOT_IMPLEMENTED;
      }
      v18 = v17 - 1;
      if ( !v18 )
      {
        return STATUS_NOT_IMPLEMENTED;
      }
      v19 = v18 - 1;
      if ( !v19 )
      {
        return STATUS_NOT_IMPLEMENTED;
      }
      v20 = v19 - 1;
      if ( !v20 )
      {
        if ( (_BYTE)KdDebuggerEnabled == 1 )
        {
          DbgBreakPointWithStatus(6u);
        }
        else
        {
          v12 = -1073741823;
        }
        goto LABEL_124;
      }
    }
    if ( (unsigned int)(v20 - 1) <= 1 )
    {
      return STATUS_NOT_IMPLEMENTED;
    }
LABEL_95:
    v12 = -1073741821;
    goto LABEL_124;
  }
  if ( Command > SysDbgGetTriageDump )
  {
    v41 = Command - 30;
    if ( !v41 )
    {
      if ( v13 == 1 )
      {
        *(_BYTE *)OutputBuffer = KdBlockEnable;
        goto LABEL_124;
      }
      return STATUS_INFO_LENGTH_MISMATCH;
    }
    v42 = v41 - 1;
    if ( !v42 )
    {
      if ( (_DWORD)v7 == 1 )
      {
        KdBlockEnable = *(_BYTE *)InputBuffer;
        goto LABEL_124;
      }
      return STATUS_INFO_LENGTH_MISMATCH;
    }
    v43 = v42 - 1;
    if ( !v43 )
    {
      KdUmBreakMarker = -618808389;
      goto LABEL_118;
    }
    v44 = v43 - 1;
    if ( v44 )
    {
      v45 = v44 - 1;
      if ( v45 )
      {
        v46 = v45 - 1;
        if ( v46 )
        {
          v47 = v46 - 1;
          if ( v47 )
          {
            v48 = v47 - 1;
            if ( !v48 )
            {
              if ( !v13 && (((_DWORD)v7 - 64) & 0xFFFFFFF7) == 0 )
              {
                if ( PreviousMode )
                {
                  RtlCopyFromUser(Destination, InputBuffer, (unsigned int)v7);
                }
                else
                {
                  RtlCopyVolatileMemory(Destination, InputBuffer, (unsigned int)v7);
                }
                v12 = DbgkCaptureLiveKernelDump((__int64)Destination);
                EtwTiLogSyscallUsage(v12, 0x1Au);
                goto LABEL_124;
              }
              return STATUS_INFO_LENGTH_MISMATCH;
            }
            if ( v48 != 1 )
            {
              goto LABEL_95;
            }
            if ( (_DWORD)v7 != 16 || v13 )
            {
              return STATUS_INFO_LENGTH_MISMATCH;
            }
            v36 = ExpKdPullRemoteFileForUser((unsigned __int16 *)InputBuffer);
LABEL_67:
            v12 = v36;
            goto LABEL_124;
          }
          goto LABEL_110;
        }
        if ( v13 != 4 )
        {
          return STATUS_INFO_LENGTH_MISMATCH;
        }
        if ( PreviousMode )
        {
          RtlWriteULongToUser(OutputBuffer, KdUmAttachPid);
        }
        else
        {
          *(_DWORD *)OutputBuffer = KdUmAttachPid;
        }
        if ( KdResetUmAttachPid )
        {
LABEL_110:
          KdUmAttachPid = 0;
        }
LABEL_118:
        v12 = 0;
        goto LABEL_124;
      }
    }
    else
    {
      if ( v13 != 4 )
      {
        return STATUS_INFO_LENGTH_MISMATCH;
      }
      if ( PreviousMode )
      {
        RtlWriteULongToUser(OutputBuffer, KdUmBreakPid);
      }
      else
      {
        *(_DWORD *)OutputBuffer = KdUmBreakPid;
      }
      if ( !KdResetUmBreakPid )
      {
        goto LABEL_118;
      }
    }
    KdUmBreakPid = 0;
    goto LABEL_118;
  }
  if ( Command == SysDbgGetTriageDump )
  {
    if ( (_DWORD)v7 == 56 && v13 >= 0x40000 )
    {
      v53 = *(_OWORD *)InputBuffer;
      v54 = *((_OWORD *)InputBuffer + 1);
      v55 = *((_OWORD *)InputBuffer + 2);
      v56 = *((_QWORD *)InputBuffer + 6);
      if ( DWORD2(v55)
        || !HIDWORD(v55)
        || (v53 & 0xFFFFFFFE) != 0
        || (unsigned int)RtlULongLongToULong(8LL * HIDWORD(v55), (ULONG *)&Size + 1) >> 30 == 3 )
      {
        return STATUS_INVALID_PARAMETER;
      }
      v37 = 0x100000;
      if ( v13 <= 0x100000 )
      {
        v37 = v13;
      }
      v38 = v37;
      Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, v37, 'pNSK');
      P[1] = Pool2;
      if ( Pool2 )
      {
        v12 = ExLockUserBuffer(v56, HIDWORD(Size), PreviousMode, 0, &v51, (struct _MDL **)P);
        if ( v12 >= 0 )
        {
          v56 = v51;
          v40 = DbgkCaptureLiveDump((__int64)&v53, (__int64)Pool2, v38, (__int64)&Size);
          v12 = v40;
          if ( v40 >= 0 )
          {
            if ( (unsigned int)Size <= v13 )
            {
              EtwTiLogSyscallUsage(v40, 0x19u);
              memmove(OutputBuffer, Pool2, (unsigned int)Size);
            }
            else
            {
              v12 = -1073741823;
            }
          }
          ExFreePoolWithTag(Pool2, 0);
          ExUnlockUserBuffer((struct _MDL *)P[0]);
        }
        else
        {
          ExFreePoolWithTag(Pool2, 0);
        }
      }
      else
      {
        v12 = -1073741801;
      }
      goto LABEL_124;
    }
    return STATUS_INFO_LENGTH_MISMATCH;
  }
  v27 = Command - 20;
  if ( !v27 )
  {
    return STATUS_NOT_IMPLEMENTED;
  }
  v28 = v27 - 1;
  if ( !v28 )
  {
    v36 = KdEnableDebugger();
    goto LABEL_67;
  }
  v29 = v28 - 1;
  if ( !v29 )
  {
    v36 = KdDisableDebugger();
    goto LABEL_67;
  }
  v30 = v29 - 1;
  if ( !v30 )
  {
    if ( v13 == 1 )
    {
      *(_BYTE *)OutputBuffer = KdAutoEnableOnEvent;
      goto LABEL_124;
    }
    return STATUS_INFO_LENGTH_MISMATCH;
  }
  v31 = v30 - 1;
  if ( !v31 )
  {
    if ( (_DWORD)v7 == 1 )
    {
      KdAutoEnableOnEvent = *(_BYTE *)InputBuffer != 0;
      goto LABEL_124;
    }
    return STATUS_INFO_LENGTH_MISMATCH;
  }
  v32 = v31 - 1;
  if ( !v32 )
  {
    if ( v13 == 4 )
    {
      *(_DWORD *)OutputBuffer = KdPrintBufferSize;
      goto LABEL_124;
    }
    return STATUS_INFO_LENGTH_MISMATCH;
  }
  v33 = v32 - 1;
  if ( !v33 )
  {
    if ( (_DWORD)v7 != 4 )
    {
      return STATUS_INFO_LENGTH_MISMATCH;
    }
    LODWORD(NumberOfBytes) = 0;
    v36 = KdSetDbgPrintBufferSize(*(unsigned int *)InputBuffer);
    goto LABEL_67;
  }
  v34 = v33 - 1;
  if ( v34 )
  {
    if ( v34 != 1 )
    {
      goto LABEL_95;
    }
    if ( (_DWORD)v7 == 1 )
    {
      KdIgnoreUmExceptions = *(_BYTE *)InputBuffer == 0;
      goto LABEL_124;
    }
    return STATUS_INFO_LENGTH_MISMATCH;
  }
  if ( v13 != 1 )
  {
    return STATUS_INFO_LENGTH_MISMATCH;
  }
  v35 = KdIgnoreUmExceptions == 0;
  HIDWORD(Size) = KdIgnoreUmExceptions == 0;
  if ( PreviousMode )
  {
    RtlWriteUCharToUser(OutputBuffer, v35);
  }
  else
  {
    *(_BYTE *)OutputBuffer = v35;
  }
LABEL_124:
  if ( ReturnLength )
  {
    *ReturnLength = Size;
  }
  return v12;
}
