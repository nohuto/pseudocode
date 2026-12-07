/*
 * XREFs of KiMcheckAlternateReturn
 * Callers:
 *     KxMcheckAlternateReturnDispatchTrap
 * Callees:
 *     __security_check_cookie
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     KeStallExecutionProcessor
 *     KiAltContextWorkQueueAddItem
 *     memcmp
 *     WheaAttemptPhysicalPageOffline
 *     WheaGetCurrentProcessName
 *     WheaGetErrPacketFromErrRecord
 *     WheaLogInternalEvent
 *     WheapGetErrorSource
 *     WheaProcessWaitingETWEvents
 *     WheaRecoveryBugCheck
 *     WheaTerminateProcess
 */

void __fastcall KiMcheckAlternateReturn(__int64 a1)
{
  __int64 v1; // r14
  unsigned __int64 v2; // rbx
  char v3; // al
  __int64 v4; // rsi
  int v5; // edi
  unsigned int *v6; // r13
  unsigned int v7; // eax
  unsigned int *v8; // r15
  unsigned int i; // r12d
  __int64 v10; // r15
  _OWORD *v11; // r13
  unsigned __int8 v12; // r12
  PVOID Pool2; // rax
  char v14; // r12
  void *v15; // r15
  char v16; // r15
  unsigned __int8 v17; // dl
  __int64 v18; // r15
  unsigned int v19; // edi
  PWHEA_ERROR_PACKET ErrPacketFromErrRecord; // rax
  __int64 *ErrorSource; // rax
  __int64 v22; // rdx
  char v23; // [rsp+30h] [rbp-49h]
  unsigned int v24; // [rsp+34h] [rbp-45h] BYREF
  unsigned __int64 CurrentIrql; // [rsp+38h] [rbp-41h] BYREF
  _DWORD *v26; // [rsp+40h] [rbp-39h]
  _WHEA_EVENT_LOG_ENTRY Entry; // [rsp+48h] [rbp-31h] BYREF
  __int128 v28; // [rsp+68h] [rbp-11h]
  char v29; // [rsp+78h] [rbp-1h]

  v1 = *(_QWORD *)(a1 + 8);
  v29 = 0;
  v2 = 0LL;
  v3 = *(_BYTE *)a1 & 0x10;
  v26 = (_DWORD *)a1;
  v23 = v3;
  v4 = 0LL;
  memset(&Entry, 0, sizeof(Entry));
  v5 = -1073741637;
  v28 = 0LL;
  CurrentIrql = KeGetCurrentIrql();
  v6 = (unsigned int *)(v1 + 128);
  v7 = *(unsigned __int16 *)(v1 + 10);
  v8 = (unsigned int *)(v1 + 128);
  v24 = v7;
  for ( i = 0; ; ++i )
  {
    if ( i >= v7 )
    {
      v11 = v26;
      v16 = 0;
      goto LABEL_33;
    }
    if ( !memcmp(v8 + 4, &XPF_MCA_SECTION_GUID, 0x10uLL) )
    {
      break;
    }
    v7 = v24;
    v8 += 18;
  }
  v10 = *v8;
  while ( (unsigned int)v2 < v24 )
  {
    if ( !memcmp(v6 + 4, &RECOVERY_INFO_SECTION_GUID, 0x10uLL) )
    {
      v4 = v1 + *v6;
      break;
    }
    v6 += 18;
    LODWORD(v2) = v2 + 1;
  }
  v11 = v26;
  v2 = *(_QWORD *)(v10 + v1 + 48);
  if ( (*v26 & 4) == 0 )
  {
    v16 = 0;
LABEL_33:
    v14 = v23;
    goto LABEL_34;
  }
  if ( v4 )
  {
    *(_QWORD *)(v4 + 1) |= 8uLL;
  }
  v12 = CurrentIrql;
  if ( (_BYTE)CurrentIrql || !KeGetCurrentThread()->WaitBlock[3].SpareLong )
  {
    v16 = 0;
    if ( KiAltReturnInitialized )
    {
      v17 = 0;
      while ( _InterlockedCompareExchange(&dword_140E66CF0[12 * v17], 1, 0) )
      {
        if ( ++v17 >= 0x10u )
        {
          v5 = -1073741670;
          goto LABEL_33;
        }
      }
      v18 = 48LL * v17;
      *(_OWORD *)((char *)&KiAltContextWrapper + v18 + 24) = *v11;
      _InterlockedAdd((volatile signed __int32 *)((char *)&KiAltContextWrapper + v18 + 16), 1u);
      KiAltContextWorkQueueAddItem((PLIST_ENTRY)((char *)&KiAltContextWrapper + v18));
      v19 = 0;
      while ( *(int *)((char *)&KiAltContextWrapper + v18 + 16) > 1 )
      {
        KeStallExecutionProcessor(0x32u);
        v19 += 50;
        if ( v19 >= 0x1E8480 )
        {
          *(_DWORD *)((char *)&KiAltContextWrapper + v18 + 40) = 258;
          break;
        }
      }
      v5 = *(_DWORD *)((char *)&KiAltContextWrapper + v18 + 40);
      _InterlockedExchange((volatile __int32 *)((char *)&KiAltContextWrapper + v18 + 16), 0);
      v16 = 0;
      if ( !v5 && v12 >= 2u )
      {
        v5 = -1073741595;
      }
    }
    goto LABEL_33;
  }
  Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 0x1830uLL, 'aehW');
  v14 = v23;
  v15 = Pool2;
  if ( Pool2 )
  {
    v5 = WheaAttemptPhysicalPageOffline((struct _LIST_ENTRY *)(v2 >> 12), 0, 1, v23, (__int64)Pool2);
    ExFreePoolWithTag(v15, 'aehW');
    v16 = 1;
  }
  else
  {
    v16 = 1;
    v5 = -1073741670;
  }
LABEL_34:
  LODWORD(v28) = *(_DWORD *)v11;
  Entry.Header.Signature = 1733060695;
  Entry.Header.Version = 1;
  *(_QWORD *)&Entry.Header.Length = 49LL;
  Entry.Header.Id = WheaEventLogEntrySrarDetail;
  Entry.Header.OwnerTag = 1280201291;
  Entry.Header.Flags.AsULONG = 2;
  Entry.Header.PayloadLength = 17;
  *(_QWORD *)((char *)&v28 + 4) = v2;
  HIDWORD(v28) = v5;
  v29 = v14;
  WheaLogInternalEvent(&Entry);
  if ( v4 )
  {
    *(_BYTE *)(v4 + 13) = CurrentIrql;
    v24 = 20;
    CurrentIrql = v4 + 19;
    WheaGetCurrentProcessName((void **)&CurrentIrql, &v24);
  }
  if ( v5 == 259 && (*(_DWORD *)v11 & 8) != 0 && !v14 )
  {
    if ( v4 )
    {
      *(_QWORD *)(v4 + 1) |= 2uLL;
    }
    WheaTerminateProcess();
  }
  *(_DWORD *)(v1 + 104) &= ~0x80u;
  if ( !v5 )
  {
    goto LABEL_59;
  }
  if ( v14 )
  {
    goto LABEL_46;
  }
  if ( v5 == 259 )
  {
    goto LABEL_59;
  }
  if ( !v16 )
  {
LABEL_46:
    ErrPacketFromErrRecord = WheaGetErrPacketFromErrRecord((PWHEA_ERROR_RECORD)v1);
    if ( ErrPacketFromErrRecord )
    {
      ErrorSource = WheapGetErrorSource((__int64)&WheapErrorSourceTable, ErrPacketFromErrRecord->ErrorSourceId);
      v22 = (unsigned __int64)(ErrorSource + 12) & ((unsigned __int128)-(__int128)(unsigned __int64)ErrorSource >> 64);
    }
    else
    {
      v22 = 0LL;
    }
    if ( v4 )
    {
      *(_BYTE *)(v4 + 14) = 0;
      switch ( v5 )
      {
        case 258:
          *(_DWORD *)(v4 + 15) = 2;
          break;
        case -1073741670:
          *(_DWORD *)(v4 + 15) = 11;
          break;
        case 259:
          *(_DWORD *)(v4 + 15) = 1;
          break;
        default:
          *(_DWORD *)(v4 + 15) = 16 - (v5 != -1073741595);
          break;
      }
    }
    *(_DWORD *)(v1 + 104) &= ~1u;
    *(_DWORD *)(v1 + 12) = 1;
    WheaRecoveryBugCheck(v1, v22, 0LL);
  }
  if ( v5 >= 0 )
  {
LABEL_59:
    WheaProcessWaitingETWEvents();
  }
}
