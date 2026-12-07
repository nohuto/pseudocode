/*
 * XREFs of EtwpCreateLogFile
 * Callers:
 *     EtwpBufferingModeFlush
 *     EtwpLogger
 *     EtwpStartLogger
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     __security_check_cookie
 *     EtwEventEnabled
 *     EtwpDelayCreate
 *     EtwpEventWriteTemplateAdmin
 *     EtwpExpandFileName
 *     EtwpFinalizeHeader
 *     EtwpSendSessionNotification
 *     EtwpUpdateFileHeader
 *     ExfAcquirePushLockExclusiveEx
 *     ExFreePool
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     RtlFreeAnsiString
 *     RtlInitUnicodeString
 *     ZwClose
 *     ZwQueryVolumeInformationFile
 *     ZwSetInformationFile
 */

__int64 __fastcall EtwpCreateLogFile(__int64 a1, char a2, int *a3)
{
  HANDLE v5; // rsi
  struct _KLOCK_ENTRIES *v6; // r9
  _QWORD *v7; // r12
  bool v8; // cf
  volatile signed __int64 *v9; // rdi
  UNICODE_STRING *v10; // r13
  AutoBoost *v11; // rax
  void *v12; // rdx
  AutoBoost *v13; // r14
  unsigned int v14; // r8d
  int v15; // ecx
  int v16; // eax
  char v17; // al
  _SECURITY_CLIENT_CONTEXT *ClientContext; // rdx
  char v19; // r15
  struct _KLOCK_ENTRIES *v20; // r9
  char v21; // r13
  bool v22; // zf
  void *v23; // r15
  AutoBoost *v24; // rax
  void *v25; // rdx
  AutoBoost *v26; // r14
  int v27; // r12d
  int updated; // r14d
  __int64 v29; // r8
  wchar_t *Buffer; // rsi
  int v32; // eax
  NTSTATUS v33; // eax
  AutoBoost *v34; // rax
  void *v35; // rdx
  AutoBoost *v36; // rsi
  UNICODE_STRING v37; // xmm1
  struct _KLOCK_ENTRIES *v38; // r9
  char v39; // [rsp+40h] [rbp-79h]
  char v40[3]; // [rsp+41h] [rbp-78h] BYREF
  int v41; // [rsp+44h] [rbp-75h]
  _SECURITY_CLIENT_CONTEXT *v42; // [rsp+48h] [rbp-71h]
  BOOL v43; // [rsp+50h] [rbp-69h]
  HANDLE FileHandle; // [rsp+58h] [rbp-61h] BYREF
  UNICODE_STRING DestinationString; // [rsp+60h] [rbp-59h] BYREF
  int *v46; // [rsp+70h] [rbp-49h]
  struct _IO_STATUS_BLOCK v47; // [rsp+78h] [rbp-41h] BYREF
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+88h] [rbp-31h] BYREF
  __int128 FileInformation; // [rsp+98h] [rbp-21h] BYREF
  __int128 v50; // [rsp+A8h] [rbp-11h]
  __int64 v51; // [rsp+B8h] [rbp-1h]
  __int128 FsInformation; // [rsp+C0h] [rbp+7h] BYREF
  __int64 v53; // [rsp+D0h] [rbp+17h]

  v46 = a3;
  FileHandle = 0LL;
  v51 = 0LL;
  v5 = 0LL;
  FileInformation = 0LL;
  v50 = 0LL;
  IoStatusBlock = 0LL;
  DestinationString = 0LL;
  RtlInitUnicodeString(&DestinationString, 0LL);
  if ( (*(_DWORD *)(a1 + 816) & 4) == 0 )
  {
    return 0LL;
  }
  _InterlockedAnd((volatile signed __int32 *)(a1 + 824), 0xFFFFFFFC);
  v7 = (_QWORD *)(a1 + 192);
  if ( !*(_QWORD *)(a1 + 160) && !*v7 )
  {
    return 0LL;
  }
  v8 = *v7 != 0LL;
  v42 = 0LL;
  v41 = 0;
  v9 = (volatile signed __int64 *)(a1 + 688);
  v10 = (UNICODE_STRING *)(a1 + (v8 ? 184LL : 152LL));
  v11 = (AutoBoost *)KeAbPreAcquire(a1 + 688, 0LL, 0LL, v6);
  v13 = v11;
  if ( _interlockedbittestandset64((volatile signed __int32 *)(a1 + 688), 0LL) )
  {
    ExfAcquirePushLockExclusiveEx((unsigned __int64 *)(a1 + 688), v11, (struct _KTHREAD *)(a1 + 688));
  }
  if ( v13 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      AutoBoost::KiAbpPostAcquire(v13, v12);
    }
    else
    {
      *((_BYTE *)v13 + 10) = 1;
    }
  }
  if ( (*(_DWORD *)(a1 + 816) & 2) != 0 )
  {
    v14 = *(_DWORD *)(a1 + 296);
  }
  else
  {
    v14 = 0;
  }
  EtwpExpandFileName(0, v10, v14, (unsigned __int16 *)(a1 + 136), *(_QWORD *)(a1 + 1360) == EtwpHostSiloState);
  if ( (_InterlockedExchangeAdd64(v9, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)(a1 + 688));
  }
  KeAbPostRelease(a1 + 688);
  v15 = *(_DWORD *)(a1 + 12);
  v16 = *(_DWORD *)(a1 + 816);
  v43 = (v15 & 4) != 0;
  v17 = (v16 & 2) != 0;
  v40[0] = (v15 & 4) != 0;
  v39 = v17;
  if ( a2 && *(_QWORD *)(a1 + 720) )
  {
    ClientContext = (_SECURITY_CLIENT_CONTEXT *)(a1 + 704);
    v42 = (_SECURITY_CLIENT_CONTEXT *)(a1 + 704);
  }
  else
  {
    ClientContext = 0LL;
  }
  v19 = (v15 & 0x4000000) == 0;
  while ( !v5 )
  {
    v53 = 0LL;
    FsInformation = 0LL;
    v47 = 0LL;
    v32 = EtwpDelayCreate(&FileHandle, (__int64)v10, v40, v19, 0, v17, ClientContext);
    v5 = FileHandle;
    updated = v32;
    if ( v32 < 0
      || (v33 = ZwQueryVolumeInformationFile(FileHandle, &v47, &FsInformation, 0x18u, FileFsSizeInformation),
          updated = v33,
          v33 < 0) )
    {
      v27 = v41;
LABEL_30:
      if ( EtwEventEnabled(EtwpEventTracingProvRegHandle, &ETW_EVENT_CREATE_FILE_FAILED) )
      {
        EtwpEventWriteTemplateAdmin(
          a1 + 152,
          &ETW_EVENT_CREATE_FILE_FAILED,
          v29,
          (unsigned __int16 *)(a1 + 136),
          (unsigned __int16 *)(a1 + 152),
          updated,
          *(_DWORD *)(a1 + 12));
      }
      goto LABEL_37;
    }
    LOBYTE(v33) = v40[0];
    ClientContext = v42;
    v43 = v33;
    v17 = v39;
    v41 = HIDWORD(v53);
    if ( !v40[0] )
    {
      if ( v19 )
      {
        ClientContext = v42;
        if ( ((HIDWORD(v53) - 1) & *(_DWORD *)(a1 + 4)) != 0 )
        {
          if ( (*(_DWORD *)(a1 + 12) & 0x400) == 0 && (*(_DWORD *)(a1 + 816) & 2) == 0 )
          {
            updated = -1073741306;
            v27 = HIDWORD(v53);
            goto LABEL_30;
          }
          v19 = 0;
          ZwClose(v5);
          v17 = v39;
          v5 = 0LL;
          ClientContext = v42;
          FileHandle = 0LL;
        }
      }
    }
  }
  v51 = 0x2000LL;
  FileInformation = 0LL;
  v50 = 0LL;
  ZwSetInformationFile(v5, &IoStatusBlock, &FileInformation, 0x28u, FileBasicInformation);
  if ( *(_QWORD *)(a1 + 800) )
  {
    v21 = 0;
    EtwpFinalizeHeader(a1, 0);
  }
  else
  {
    v21 = 1;
  }
  v22 = *v7 == 0LL;
  v23 = *(void **)(a1 + 800);
  *(_QWORD *)(a1 + 800) = v5;
  if ( !v22 )
  {
    v24 = (AutoBoost *)KeAbPreAcquire(a1 + 688, 0LL, 0LL, v20);
    v26 = v24;
    if ( _interlockedbittestandset64((volatile signed __int32 *)v9, 0LL) )
    {
      ExfAcquirePushLockExclusiveEx((unsigned __int64 *)(a1 + 688), v24, (struct _KTHREAD *)(a1 + 688));
    }
    if ( v26 )
    {
      if ( (KiAbpGlobalState & 1) != 0 )
      {
        AutoBoost::KiAbpPostAcquire(v26, v25);
      }
      else
      {
        *((_BYTE *)v26 + 10) = 1;
      }
    }
    DestinationString = *(UNICODE_STRING *)(a1 + 152);
    *(_OWORD *)(a1 + 152) = *(_OWORD *)(a1 + 184);
    if ( (_InterlockedExchangeAdd64(v9, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)(a1 + 688));
    }
    KeAbPostRelease(a1 + 688);
    RtlInitUnicodeString((PUNICODE_STRING)(a1 + 184), 0LL);
  }
  v27 = v41;
  updated = EtwpUpdateFileHeader(a1, v43, v41);
  if ( updated < 0 )
  {
    *(_QWORD *)(a1 + 800) = v23;
    goto LABEL_30;
  }
  if ( !v21 )
  {
    EtwpSendSessionNotification(a1, 1, 0);
  }
  v5 = 0LL;
  if ( v23 )
  {
    ZwClose(v23);
  }
LABEL_37:
  if ( v5 )
  {
    ZwClose(v5);
    if ( *(_QWORD *)(a1 + 800) )
    {
      Buffer = (wchar_t *)_mm_srli_si128(_mm_loadu_si128((const __m128i *)&DestinationString), 8).m128i_u64[0];
      if ( !Buffer )
      {
        goto LABEL_39;
      }
      v34 = (AutoBoost *)KeAbPreAcquire(a1 + 688, 0LL, 0LL, v38);
      v36 = v34;
      if ( _interlockedbittestandset64((volatile signed __int32 *)v9, 0LL) )
      {
        ExfAcquirePushLockExclusiveEx((unsigned __int64 *)(a1 + 688), v34, (struct _KTHREAD *)(a1 + 688));
      }
      if ( v36 )
      {
        if ( (KiAbpGlobalState & 1) != 0 )
        {
          AutoBoost::KiAbpPostAcquire(v36, v35);
        }
        else
        {
          *((_BYTE *)v36 + 10) = 1;
        }
      }
      v37 = DestinationString;
      *(_OWORD *)(a1 + 184) = *(_OWORD *)(a1 + 152);
      *(UNICODE_STRING *)(a1 + 152) = v37;
      if ( (_InterlockedExchangeAdd64(v9, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
      {
        ExfTryToWakePushLock((volatile signed __int64 *)(a1 + 688));
      }
      KeAbPostRelease(a1 + 688);
      RtlInitUnicodeString(&DestinationString, 0LL);
    }
  }
  Buffer = DestinationString.Buffer;
LABEL_39:
  if ( v46 )
  {
    *v46 = v27;
  }
  RtlFreeAnsiString((PUNICODE_STRING)(a1 + 184));
  if ( Buffer )
  {
    ExFreePool(Buffer);
  }
  return (unsigned int)updated;
}
