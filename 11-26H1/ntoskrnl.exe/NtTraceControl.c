/*
 * XREFs of NtTraceControl
 * Callers:
 *     DifNtTraceControlWrapper
 *     PerfDiagpProxyWorker
 *     PerfDiagpSaveActiveDCLLogFileName
 *     PerfDiagpUpdatePerfDiagLoggerEnableFlags
 * Callees:
 *     EtwpAcquireLoggerContextByLoggerId
 *     EtwpAddNotificationEvent
 *     EtwpCreateActivityId
 *     EtwpEnableGuid
 *     EtwpEnumerateTraceGuids
 *     EtwpFlushTrace
 *     EtwpGetCompressionSettings
 *     EtwpGetDisallowList
 *     EtwpGetGuidList
 *     EtwpGetPmcOwnership
 *     EtwpGetPmcSessions
 *     EtwpGetPrivateSessionTraceHandle
 *     EtwpGetTraceGroupInfo
 *     EtwpGetTraceGuidInfo
 *     EtwpGetTraceGuidList
 *     EtwpIncrementTraceFile
 *     EtwpNotifyGuid
 *     EtwpQueryReferenceTime
 *     EtwpQuerySessionDemuxObject
 *     EtwpQueryTrace
 *     EtwpQueryUsedProcessorCount
 *     EtwpRealtimeConnect
 *     EtwpRealtimeDisconnectConsumerByHandle
 *     EtwpReceiveNotification
 *     EtwpReceiveReplyDataBlock
 *     EtwpRegisterPrivateSession
 *     EtwpRegisterUMProvider
 *     EtwpReleaseLoggerContext
 *     EtwpSendReplyDataBlock
 *     EtwpSetCompressionSettings
 *     EtwpSetProviderBinaryTracking
 *     EtwpSetProviderTraitsUm
 *     EtwpStartTrace
 *     EtwpStopTrace
 *     EtwpTrackProviderBinary
 *     EtwpTransitionToRealtime
 *     EtwpUpdateDisallowList
 *     EtwpUpdatePeriodicCaptureState
 *     EtwpUpdateTrace
 *     EtwpUseDescriptorTypeUm
 *     EtwpValidateLoggerInfo
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ProbeForRead
 *     ProbeForWrite
 *     PsGetCurrentServerSiloGlobals
 *     PsGetCurrentThreadProcessId
 *     RtlCopyFromUser
 *     RtlCopyToUser
 *     RtlCopyVolatileMemory
 *     RtlReadULongFromUser
 *     RtlWriteULongToUser
 *     WdiDispatchControl
 *     WdiUpdateSem
 */

NTSTATUS NtTraceControl(
        ETWTRACECONTROLCODE FunctionCode,
        PVOID InputBuffer,
        ULONG InputBufferLength,
        PVOID OutputBuffer,
        ULONG OutputBufferLength,
        PULONG ReturnLength)
{
  unsigned __int64 v8; // r13
  unsigned __int16 *v9; // rdi
  char v10; // dl
  __int64 v11; // rcx
  PVOID v12; // r9
  __int64 v13; // r12
  unsigned int v14; // eax
  ULONG v15; // r15d
  int ULongFromUser; // eax
  NTSTATUS PrivateSessionTraceHandle; // ebx
  int v18; // eax
  SIZE_T v19; // rdx
  unsigned __int16 *Pool2; // rax
  NTSTATUS PmcOwnership; // eax
  char v22; // si
  PVOID v23; // r12
  NTSTATUS started; // eax
  unsigned int v25; // eax
  NTSTATUS v26; // eax
  NTSTATUS v27; // eax
  NTSTATUS GuidList; // eax
  unsigned int v29; // r8d
  const void *v30; // r9
  unsigned int v31; // eax
  __int64 v32; // r8
  unsigned int v33; // edx
  const void *v34; // r9
  unsigned int v35; // edx
  unsigned int *v36; // rax
  __int64 v37; // rdx
  unsigned int *v38; // r8
  __int64 v39; // rcx
  char PreviousMode; // [rsp+30h] [rbp-78h]
  struct _KLOCK_ENTRIES Length; // [rsp+34h] [rbp-74h] BYREF

  v8 = (unsigned int)FunctionCode;
  v9 = 0LL;
  *(_QWORD *)&Length.Entries[0].Reserved[3] = 0LL;
  LODWORD(Length.Thread) = 0;
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  v13 = *((_QWORD *)PsGetCurrentServerSiloGlobals() + 104);
  *(_QWORD *)&Length.Entries[0].SpareFlags = v13;
  LOBYTE(Length.AvailableEntryBitmap) = 0;
  if ( v10 )
  {
    *(_DWORD *)&Length.AvailableEntryBitmap = (unsigned int)v8 >> 31;
    v14 = v8 & 0x7FFFFFFF;
    if ( (v8 & 0x80000000) == 0LL )
    {
      v14 = v8;
    }
    v8 = v14;
    if ( InputBuffer )
    {
      ProbeForRead(InputBuffer, InputBufferLength, 1u);
      v12 = OutputBuffer;
    }
    else
    {
      InputBufferLength = 0;
    }
    if ( v12 )
    {
      v15 = OutputBufferLength;
      ProbeForWrite(v12, OutputBufferLength, 1u);
    }
    else
    {
      v15 = 0;
    }
    if ( !ReturnLength )
    {
      PrivateSessionTraceHandle = STATUS_INVALID_PARAMETER;
      *(_DWORD *)&Length.EntryCount = -1073741811;
      goto LABEL_237;
    }
    ULongFromUser = RtlReadULongFromUser(ReturnLength);
    RtlWriteULongToUser(ReturnLength, ULongFromUser);
    v10 = PreviousMode;
  }
  else
  {
    v15 = OutputBufferLength;
  }
  BYTE4(Length.Thread) = v10;
  if ( (unsigned int)v8 > 0x1B || (v18 = 134238208, !_bittest(&v18, v8)) )
  {
    if ( InputBufferLength || v15 )
    {
      v19 = v15;
      if ( InputBufferLength > v15 )
      {
        v19 = InputBufferLength;
      }
      Pool2 = (unsigned __int16 *)ExAllocatePool2(POOL_FLAG_USE_QUOTA|POOL_FLAG_PAGED, v19, 'PwtE');
      v9 = Pool2;
      *(_QWORD *)&Length.Entries[0].Reserved[3] = Pool2;
      if ( !Pool2 )
      {
        PrivateSessionTraceHandle = STATUS_NO_MEMORY;
        goto LABEL_237;
      }
      if ( InputBuffer )
      {
        if ( PreviousMode )
        {
          RtlCopyFromUser(Pool2, InputBuffer, InputBufferLength);
        }
        else
        {
          RtlCopyVolatileMemory(Pool2, InputBuffer, InputBufferLength);
        }
      }
    }
  }
  if ( (unsigned int)v8 > 0x19 )
  {
    if ( (unsigned int)v8 > 0x25 )
    {
      if ( (unsigned int)v8 <= 0x2B )
      {
        switch ( (_DWORD)v8 )
        {
          case '+':
            v22 = PreviousMode;
            v23 = OutputBuffer;
            if ( v15 < 4 )
            {
              PrivateSessionTraceHandle = STATUS_INVALID_PARAMETER;
            }
            else
            {
              *(_DWORD *)v9 = EtwpMaxPmcCounter;
              LODWORD(Length.Thread) = 4;
              PrivateSessionTraceHandle = 0;
            }
            goto LABEL_219;
          case '&':
            if ( InputBufferLength >= 8 && (InputBufferLength & 7) == 0 && v15 >= 2 )
            {
              WORD2(Length.Thread) = 0;
              PrivateSessionTraceHandle = EtwpGetPrivateSessionTraceHandle(
                                            (__int64)v9,
                                            InputBufferLength >> 3,
                                            (_WORD *)&Length.Thread + 2);
              v22 = PreviousMode;
              v23 = OutputBuffer;
              if ( !PrivateSessionTraceHandle )
              {
                LODWORD(Length.Thread) = 2;
                *v9 = WORD2(Length.Thread);
              }
              goto LABEL_219;
            }
            goto LABEL_216;
          case '\'':
            if ( InputBufferLength >= 2 && v15 >= 8 )
            {
              PrivateSessionTraceHandle = EtwpRegisterPrivateSession(v13, *v9, v9 + 2, v9);
              v22 = PreviousMode;
              v23 = OutputBuffer;
              if ( !PrivateSessionTraceHandle )
              {
                LODWORD(Length.Thread) = 8;
              }
              goto LABEL_219;
            }
            goto LABEL_216;
          case '(':
            if ( InputBufferLength >= 8 && v15 >= 2 )
            {
              PrivateSessionTraceHandle = EtwpQuerySessionDemuxObject(*(void **)v9, v9);
              v22 = PreviousMode;
              v23 = OutputBuffer;
              if ( !PrivateSessionTraceHandle )
              {
                LODWORD(Length.Thread) = 2;
              }
              goto LABEL_219;
            }
            goto LABEL_216;
          case ')':
            if ( InputBufferLength >= 8 )
            {
              PmcOwnership = EtwpSetProviderBinaryTracking(v13, *(_DWORD *)v9, *((_BYTE *)v9 + 4));
              goto LABEL_47;
            }
            goto LABEL_216;
        }
        v22 = PreviousMode;
        if ( v15 >= 4 )
        {
          *(_DWORD *)v9 = *(_DWORD *)(v13 + 16);
          LODWORD(Length.Thread) = 4;
          PrivateSessionTraceHandle = 0;
          goto LABEL_218;
        }
        goto LABEL_147;
      }
      switch ( (_DWORD)v8 )
      {
        case ',':
          if ( InputBufferLength == 8 && v15 >= 4 )
          {
            v35 = *v9 == 0xFFFF ? *(unsigned __int8 *)(v13 + 4504) : *v9;
            v36 = EtwpAcquireLoggerContextByLoggerId(v13, v35, 0);
            if ( v36 )
            {
              PrivateSessionTraceHandle = 0;
              LODWORD(Length.Thread) = 4;
              *(_DWORD *)v9 = EtwpQueryUsedProcessorCount((__int64)v36, v37, v36);
              EtwpReleaseLoggerContext(v38, 0);
              goto LABEL_217;
            }
          }
          goto LABEL_216;
        case '-':
          LODWORD(Length.Thread) = v15;
          PmcOwnership = EtwpGetPmcOwnership(v9, (unsigned int *)&Length);
          goto LABEL_47;
        case '.':
          LODWORD(Length.Thread) = v15;
          PmcOwnership = EtwpGetPmcSessions((__int64)v9, &Length);
          goto LABEL_47;
      }
      if ( (_DWORD)v8 != 47 )
      {
        goto LABEL_204;
      }
    }
    else
    {
      if ( (_DWORD)v8 == 37 )
      {
        if ( InputBufferLength < 0xC )
        {
          goto LABEL_216;
        }
        v32 = v9[4];
        if ( (unsigned __int16)v32 > 0x10u )
        {
          goto LABEL_216;
        }
        v33 = *((_DWORD *)v9 + 1);
        if ( v33 - 1 <= 3 )
        {
          goto LABEL_216;
        }
        if ( (_WORD)v32 )
        {
          if ( !v33 )
          {
            goto LABEL_216;
          }
        }
        else if ( v33 )
        {
          goto LABEL_216;
        }
        if ( ((16 * v32) | 0xC) == InputBufferLength )
        {
          v34 = 0LL;
          if ( (_WORD)v32 )
          {
            v34 = v9 + 6;
          }
          PmcOwnership = EtwpUpdatePeriodicCaptureState(*(unsigned int *)v9, v33, v32, v34);
          goto LABEL_47;
        }
        goto LABEL_216;
      }
      if ( (unsigned int)v8 > 0x20 )
      {
        switch ( (_DWORD)v8 )
        {
          case '!':
            if ( InputBufferLength == 16 )
            {
              LODWORD(Length.Thread) = v15;
              PmcOwnership = EtwpGetTraceGroupInfo(
                               *(__int64 *)&Length.Entries[0].SpareFlags,
                               v9,
                               v9,
                               (unsigned int *)&Length);
              goto LABEL_47;
            }
            break;
          case '"':
            if ( InputBufferLength == 8 )
            {
              LODWORD(Length.Thread) = v15;
              PmcOwnership = EtwpGetDisallowList(v13, v9, v9, (unsigned int *)&Length);
              goto LABEL_47;
            }
            break;
          case '#':
            if ( InputBufferLength == 16 && !v15 )
            {
              PmcOwnership = EtwpSetCompressionSettings((unsigned int *)v9);
              goto LABEL_47;
            }
            break;
          default:
            if ( InputBufferLength == 8 && v15 == 16 )
            {
              LODWORD(Length.Thread) = 16;
              PrivateSessionTraceHandle = EtwpGetCompressionSettings(v9, (unsigned int *)v9);
              v22 = PreviousMode;
              if ( !PrivateSessionTraceHandle )
              {
                LODWORD(Length.Thread) = 16;
              }
              goto LABEL_218;
            }
            break;
        }
        goto LABEL_216;
      }
      if ( (_DWORD)v8 == 32 )
      {
        GuidList = EtwpGetGuidList(v13, 2u, (__int64)v9, (struct _KLOCK_ENTRIES *)(v15 >> 4), (unsigned int *)&Length);
        goto LABEL_116;
      }
      if ( (_DWORD)v8 != 26 )
      {
        if ( (_DWORD)v8 != 27 )
        {
          switch ( (_DWORD)v8 )
          {
            case 0x1C:
              if ( InputBufferLength >= 8 )
              {
                v29 = *((_DWORD *)v9 + 1);
                if ( ((16LL * v29) | 8) == InputBufferLength )
                {
                  v30 = 0LL;
                  if ( v29 )
                  {
                    v30 = v9 + 4;
                  }
                  PmcOwnership = EtwpUpdateDisallowList(v13, *(_DWORD *)v9, v29, v30);
                  goto LABEL_47;
                }
              }
              break;
            case 0x1E:
              if ( InputBufferLength == 24 && v15 - 120 <= 0xFF88 )
              {
                PmcOwnership = EtwpSetProviderTraitsUm((ULONGLONG)v9, v15, (unsigned int *)&Length);
                goto LABEL_47;
              }
              break;
            case 0x1F:
              if ( InputBufferLength == 16 && !v15 )
              {
                PmcOwnership = EtwpUseDescriptorTypeUm((__int64)v9);
                goto LABEL_47;
              }
              break;
            default:
              goto LABEL_204;
          }
          goto LABEL_216;
        }
        if ( InputBufferLength == 4 )
        {
          v22 = PreviousMode;
          if ( PreviousMode )
          {
            v31 = RtlReadULongFromUser((unsigned int *)InputBuffer);
          }
          else
          {
            v31 = *(_DWORD *)InputBuffer;
          }
          *(_RTL_BALANCED_NODE **)((char *)&Length.Entries[0].TreeNode.Children[1] + 4) = (_RTL_BALANCED_NODE *)v31;
          if ( v31 )
          {
            v26 = EtwpAddNotificationEvent((void *)v31, Length.AvailableEntryBitmap);
LABEL_77:
            PrivateSessionTraceHandle = v26;
LABEL_218:
            v23 = OutputBuffer;
            goto LABEL_219;
          }
        }
        else
        {
          v22 = PreviousMode;
        }
LABEL_147:
        PrivateSessionTraceHandle = STATUS_INVALID_PARAMETER;
        goto LABEL_218;
      }
    }
    if ( InputBufferLength == 8 )
    {
      PrivateSessionTraceHandle = EtwpTrackProviderBinary(v11, (HANDLE *)v9, (_DWORD)v8 == 47);
      LODWORD(Length.Thread) = 0;
      goto LABEL_217;
    }
    goto LABEL_216;
  }
  if ( (_DWORD)v8 == 25 )
  {
    if ( InputBufferLength == 4 && v15 == 16 )
    {
      PrivateSessionTraceHandle = EtwpQueryReferenceTime(*(__int64 *)&Length.Entries[0].SpareFlags, *(_DWORD *)v9, v9);
      LODWORD(Length.Thread) = 16;
      goto LABEL_217;
    }
    goto LABEL_216;
  }
  if ( (unsigned int)v8 > 0xE )
  {
    if ( (unsigned int)v8 <= 0x14 )
    {
      switch ( (_DWORD)v8 )
      {
        case 0x14:
          if ( !(v15 | InputBufferLength) )
          {
            PmcOwnership = WdiUpdateSem();
            goto LABEL_47;
          }
          break;
        case 0xF:
          if ( InputBufferLength == 160 && v15 - 160 <= 0xFF60 )
          {
            PmcOwnership = EtwpRegisterUMProvider(v13, v9, v15, Length.AvailableEntryBitmap, &Length);
            goto LABEL_47;
          }
          break;
        case 0x10:
          if ( !InputBufferLength && v15 - 72 <= 0xFFB8 )
          {
            PmcOwnership = EtwpReceiveNotification(v9, v15, Length.AvailableEntryBitmap, &Length);
            goto LABEL_47;
          }
          break;
        case 0x11:
          if ( InputBufferLength < 0x48 || v15 != 72 || *((_DWORD *)v9 + 1) != InputBufferLength )
          {
            break;
          }
          if ( *(_DWORD *)v9 == 3 )
          {
            if ( InputBufferLength < 0x78 )
            {
              break;
            }
            v27 = EtwpEnableGuid(v13, (__int64)v9, 1);
          }
          else
          {
            v27 = EtwpNotifyGuid(v13, (__int64)v9, 1);
          }
          PrivateSessionTraceHandle = v27;
          LODWORD(Length.Thread) = 72;
          goto LABEL_217;
        case 0x12:
          if ( InputBufferLength >= 0x48 && *((_DWORD *)v9 + 1) == InputBufferLength )
          {
            *((_DWORD *)v9 + 9) = PsGetCurrentThreadProcessId();
            PmcOwnership = EtwpSendReplyDataBlock((__int64)v9);
            goto LABEL_47;
          }
          break;
        default:
          if ( InputBufferLength == 8 )
          {
            *(_DWORD *)&Length.AvailableEntryBitmap = 0;
            PrivateSessionTraceHandle = EtwpReceiveReplyDataBlock((unsigned int *)v9, v15, &Length.AvailableEntryBitmap);
            LODWORD(Length.Thread) = *(_DWORD *)&Length.AvailableEntryBitmap;
            goto LABEL_217;
          }
          break;
      }
LABEL_216:
      PrivateSessionTraceHandle = STATUS_INVALID_PARAMETER;
      goto LABEL_217;
    }
    if ( (_DWORD)v8 != 21 )
    {
      if ( (_DWORD)v8 == 22 )
      {
        if ( InputBufferLength == 16 )
        {
          LODWORD(Length.Thread) = v15;
          PmcOwnership = EtwpGetTraceGuidInfo(
                           *(__int64 *)&Length.Entries[0].SpareFlags,
                           (__int64)v9,
                           v9,
                           (unsigned int *)&Length);
          goto LABEL_47;
        }
      }
      else
      {
        if ( (_DWORD)v8 == 23 )
        {
          PrivateSessionTraceHandle = EtwpEnumerateTraceGuids(v13, (__int64)v9, v15 / 0x24, &Length);
          LODWORD(Length.Thread) *= 36;
          goto LABEL_217;
        }
        if ( !(v15 | InputBufferLength) )
        {
          if ( *(_DWORD *)(v13 + 4344) )
          {
            PrivateSessionTraceHandle = STATUS_ACCESS_DENIED;
          }
          else
          {
            *(_DWORD *)(v13 + 4344) = PsGetCurrentThreadProcessId();
            PrivateSessionTraceHandle = 0;
          }
          goto LABEL_217;
        }
      }
      goto LABEL_216;
    }
    LODWORD(Length.Thread) = 0;
    GuidList = EtwpGetTraceGuidList(v13, (__int64)v9, v15 >> 4, (unsigned int *)&Length);
LABEL_116:
    PrivateSessionTraceHandle = GuidList;
    LODWORD(Length.Thread) *= 16;
    goto LABEL_217;
  }
  if ( (_DWORD)v8 == 14 )
  {
    if ( InputBufferLength != 8 || v15 )
    {
      goto LABEL_216;
    }
    v22 = PreviousMode;
    if ( PreviousMode )
    {
      v25 = RtlReadULongFromUser((unsigned int *)InputBuffer);
    }
    else
    {
      v25 = *(_DWORD *)InputBuffer;
    }
    *(_RTL_BALANCED_NODE **)((char *)Length.Entries[0].TreeNode.Children + 4) = (_RTL_BALANCED_NODE *)v25;
    v26 = EtwpRealtimeDisconnectConsumerByHandle((void *)v25);
    goto LABEL_77;
  }
  if ( (unsigned int)v8 <= 6 )
  {
    if ( (_DWORD)v8 == 6 || (_DWORD)v8 == 1 || (_DWORD)v8 == 2 || (_DWORD)v8 == 3 || (unsigned int)(v8 - 4) <= 1 )
    {
LABEL_36:
      if ( InputBufferLength < 0xB0 || v15 < 0xB0 )
      {
        PrivateSessionTraceHandle = STATUS_INVALID_BUFFER_SIZE;
      }
      else
      {
        PrivateSessionTraceHandle = EtwpValidateLoggerInfo(v9);
        if ( PrivateSessionTraceHandle >= 0 )
        {
          PrivateSessionTraceHandle = InputBufferLength < *(_DWORD *)v9 ? 0xC0000206 : 0;
        }
      }
      if ( PrivateSessionTraceHandle < 0 )
      {
        goto LABEL_217;
      }
      switch ( (_DWORD)v8 )
      {
        case 1:
          *((_QWORD *)v9 + 10) = LOBYTE(Length.AvailableEntryBitmap) | *((_QWORD *)v9 + 10) & 0xFFFFFFFFFFFFFFFEuLL;
          started = EtwpStartTrace(v13, (__int64)v9);
          break;
        case 2:
          started = EtwpStopTrace(v13, v9, 0);
          break;
        case 3:
          started = EtwpQueryTrace(v13, v9);
          break;
        case 4:
          started = EtwpUpdateTrace(v13, (__int64)v9);
          break;
        case 5:
          started = EtwpFlushTrace(v13, (__int64)v9);
          break;
        case 6:
          started = EtwpIncrementTraceFile(v13, v9);
          break;
        case 7:
          started = EtwpTransitionToRealtime(v13, (__int64)v9);
          break;
        default:
LABEL_70:
          LODWORD(Length.Thread) = 176;
          goto LABEL_217;
      }
      PrivateSessionTraceHandle = started;
      goto LABEL_70;
    }
LABEL_204:
    PrivateSessionTraceHandle = STATUS_INVALID_DEVICE_REQUEST;
    goto LABEL_217;
  }
  if ( (_DWORD)v8 == 7 )
  {
    goto LABEL_36;
  }
  if ( (_DWORD)v8 == 11 )
  {
    if ( InputBufferLength == 96 && v15 == 96 )
    {
      PrivateSessionTraceHandle = EtwpRealtimeConnect((__int64)v9);
      LODWORD(Length.Thread) = 96;
      goto LABEL_217;
    }
    goto LABEL_216;
  }
  if ( (_DWORD)v8 != 12 )
  {
    if ( (_DWORD)v8 != 13 )
    {
      goto LABEL_204;
    }
    if ( InputBufferLength == 48 && !v15 )
    {
      PmcOwnership = WdiDispatchControl((unsigned int *)v9);
LABEL_47:
      PrivateSessionTraceHandle = PmcOwnership;
LABEL_217:
      v22 = PreviousMode;
      goto LABEL_218;
    }
    goto LABEL_216;
  }
  if ( v15 != 16 )
  {
    goto LABEL_216;
  }
  PrivateSessionTraceHandle = 0;
  v22 = PreviousMode;
  v23 = OutputBuffer;
  EtwpCreateActivityId((__int64 *)OutputBuffer, PreviousMode);
LABEL_219:
  if ( PrivateSessionTraceHandle >= 0 )
  {
    if ( LODWORD(Length.Thread) )
    {
      if ( LODWORD(Length.Thread) > v15 )
      {
        PrivateSessionTraceHandle = STATUS_BUFFER_TOO_SMALL;
        *(_DWORD *)&Length.EntryCount = -1073741789;
      }
      else if ( v22 )
      {
        RtlCopyToUser(v23, v9, LODWORD(Length.Thread));
      }
      else
      {
        RtlCopyVolatileMemory(v23, v9, LODWORD(Length.Thread));
      }
    }
    if ( v22 )
    {
      RtlWriteULongToUser(ReturnLength, (int)Length.Thread);
    }
    else
    {
      *ReturnLength = (ULONG)Length.Thread;
    }
  }
  if ( PrivateSessionTraceHandle == STATUS_BUFFER_TOO_SMALL
    && ((unsigned int)(v8 - 15) <= 1 || (unsigned int)(v8 - 21) <= 1)
    || (unsigned int)v8 <= 0x2E && (v39 = 0x41D700880000LL, _bittest64(&v39, v8)) )
  {
    if ( v22 )
    {
      RtlWriteULongToUser(ReturnLength, (int)Length.Thread);
    }
    else
    {
      *ReturnLength = (ULONG)Length.Thread;
    }
  }
LABEL_237:
  if ( v9 )
  {
    ExFreePoolWithTag(v9, 0);
  }
  return PrivateSessionTraceHandle;
}
