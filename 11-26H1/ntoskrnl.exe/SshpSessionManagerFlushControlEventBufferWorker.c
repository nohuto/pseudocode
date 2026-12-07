/*
 * XREFs of SshpSessionManagerFlushControlEventBufferWorker
 * Callers:
 *     <none>
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     ExAllocatePool2
 *     ExfAcquirePushLockExclusiveEx
 *     ExFreePoolWithTag
 *     KeAbPreAcquire
 *     KeSetEvent
 *     memmove
 *     SshpSessionManagerNormalizeLogHeader
 *     SshpSessionManagerWriteBytes
 *     SshpWorkItemTryAllowNextWorker
 *     SSHSupportReleasePushLockExclusive
 *     ZwFlushBuffersFile
 *     ZwWriteFile
 */

char SshpSessionManagerFlushControlEventBufferWorker()
{
  PVOID Pool2; // r12
  struct _KLOCK_ENTRIES *v1; // r9
  AutoBoost *v2; // rax
  void *v3; // rdx
  AutoBoost *v4; // rbx
  int v5; // r15d
  ULONG v6; // r13d
  __int64 v7; // rbx
  int v8; // r14d
  int v9; // esi
  int v10; // r9d
  size_t v11; // rdi
  unsigned int v12; // r8d
  unsigned int v13; // r10d
  int v14; // r9d
  ULONG v15; // r14d
  bool v16; // sf
  LARGE_INTEGER v17; // r15
  struct _KLOCK_ENTRIES *v18; // r9
  AutoBoost *v19; // rax
  void *v20; // rdx
  signed __int8 v21; // cf
  AutoBoost *v22; // rdi
  char result; // al
  NTSTATUS v24; // eax
  ULONG v25; // edi
  NTSTATUS v26; // eax
  NTSTATUS v27; // eax
  NTSTATUS v28; // eax
  int v29; // [rsp+50h] [rbp-B0h] BYREF
  int v30; // [rsp+54h] [rbp-ACh] BYREF
  LARGE_INTEGER ByteOffset; // [rsp+58h] [rbp-A8h] BYREF
  int v32; // [rsp+60h] [rbp-A0h] BYREF
  struct _IO_STATUS_BLOCK v33; // [rsp+68h] [rbp-98h] BYREF
  __int64 v34; // [rsp+78h] [rbp-88h] BYREF
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+80h] [rbp-80h] BYREF
  _OWORD Buffer[2]; // [rsp+90h] [rbp-70h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v37; // [rsp+B0h] [rbp-50h] BYREF
  __int64 *v38; // [rsp+D0h] [rbp-30h]
  __int64 v39; // [rsp+D8h] [rbp-28h]
  int *v40; // [rsp+E0h] [rbp-20h]
  __int64 v41; // [rsp+E8h] [rbp-18h]
  int *v42; // [rsp+F0h] [rbp-10h]
  __int64 v43; // [rsp+F8h] [rbp-8h]
  LARGE_INTEGER *p_ByteOffset; // [rsp+100h] [rbp+0h]
  __int64 v45; // [rsp+108h] [rbp+8h]
  int *v46; // [rsp+110h] [rbp+10h]
  __int64 v47; // [rsp+118h] [rbp+18h]
  struct _IO_STATUS_BLOCK *v48; // [rsp+120h] [rbp+20h]
  __int64 v49; // [rsp+128h] [rbp+28h]

  memset(Buffer, 0, 24);
  IoStatusBlock = 0LL;
  Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 0x400uLL, 'RPS_');
  v2 = (AutoBoost *)KeAbPreAcquire((__int64)&SshpSessionManagerLock, 0LL, 0LL, v1);
  v4 = v2;
  if ( _interlockedbittestandset64((volatile signed __int32 *)&SshpSessionManagerLock, 0LL) )
  {
    ExfAcquirePushLockExclusiveEx(
      (unsigned __int64 *)&SshpSessionManagerLock,
      v2,
      (struct _KTHREAD *)&SshpSessionManagerLock);
  }
  v5 = 0;
  if ( v4 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      AutoBoost::KiAbpPostAcquire(v4, v3);
    }
    else
    {
      *((_BYTE *)v4 + 10) = 1;
    }
  }
  v30 = 0;
  v29 = 0;
  v6 = 0;
  v7 = 0LL;
  v8 = 0;
  v9 = 0;
  if ( !SshpWorkItemTryAllowNextWorker((__int64)&qword_140F0B688) )
  {
    while ( 1 )
    {
      v11 = (unsigned int)dword_140F0B6E0;
      LODWORD(dword_140F0B6E0) = 0;
      if ( (_DWORD)v11 )
      {
        break;
      }
LABEL_22:
      if ( SshpWorkItemTryAllowNextWorker((__int64)&qword_140F0B688) )
      {
        goto LABEL_23;
      }
    }
    v12 = qword_140F0B6C0;
    v13 = HIDWORD(qword_140F0B6C0);
    Buffer[0] = xmmword_140F0B6B0;
    v30 = v10 + 1;
    v14 = HIDWORD(xmmword_140F0B6B0);
    *(_QWORD *)&Buffer[1] = qword_140F0B6C0;
    if ( Pool2 )
    {
      memmove(Pool2, &unk_140F0B6E4, v11);
      ByteOffset.QuadPart = (LONGLONG)Pool2;
      SSHSupportReleasePushLockExclusive((volatile signed __int64 *)&SshpSessionManagerLock);
      v13 = DWORD1(Buffer[1]);
      v12 = Buffer[1];
      v14 = HIDWORD(Buffer[0]);
    }
    else
    {
      ByteOffset.QuadPart = (LONGLONG)&unk_140F0B6E4;
    }
    if ( (unsigned int)v11 > v13 + v14 - v12 )
    {
      HIDWORD(Buffer[0]) = v11 - (v13 - v12);
      if ( HIDWORD(Buffer[0]) > v12 )
      {
        *(_QWORD *)((char *)Buffer + 12) = 0LL;
      }
      SshpSessionManagerNormalizeLogHeader(Buffer);
      v28 = SshpSessionManagerWriteBytes(SshpSessionManagerContext, 0, Buffer, 0x18u);
      v13 = DWORD1(Buffer[1]);
      v5 = v28;
      v12 = Buffer[1];
      v14 = HIDWORD(Buffer[0]);
      if ( v28 < 0 )
      {
        v6 = v28;
        v29 = v8 + 1;
      }
      else
      {
        v7 += 24LL;
      }
    }
    v15 = v11;
    if ( v13 - v12 % v13 < (unsigned int)v11 )
    {
      v15 = v13 - v12 % v13;
    }
    v16 = v5 < 0;
    v17 = ByteOffset;
    if ( v16 )
    {
      goto LABEL_14;
    }
    if ( v15 )
    {
      v24 = SshpSessionManagerWriteBytes(SshpSessionManagerContext, v12 % v13 + 4096, (void *)ByteOffset.QuadPart, v15);
      if ( v24 < 0 )
      {
        ++v9;
        v6 = v24;
      }
      else
      {
        v7 += v15;
      }
      v12 = v15 + LODWORD(Buffer[1]);
      LODWORD(Buffer[1]) += v15;
      if ( v24 < 0 )
      {
        goto LABEL_14;
      }
      v13 = DWORD1(Buffer[1]);
      v14 = HIDWORD(Buffer[0]);
    }
    v25 = v11 - v15;
    if ( v25 )
    {
      v26 = SshpSessionManagerWriteBytes(SshpSessionManagerContext, v12 % v13 + 4096, (void *)(v17.QuadPart + v15), v25);
      if ( v26 < 0 )
      {
        ++v9;
        v6 = v26;
      }
      else
      {
        v7 += v25;
      }
      v12 = v25 + LODWORD(Buffer[1]);
      LODWORD(Buffer[1]) += v25;
      if ( v26 < 0 )
      {
        goto LABEL_14;
      }
      v13 = DWORD1(Buffer[1]);
      v14 = HIDWORD(Buffer[0]);
    }
    if ( v12 >= 2 * v13 )
    {
      do
      {
        v12 -= v13;
        v14 -= v13;
      }
      while ( v12 >= 2 * v13 );
      LODWORD(Buffer[1]) = v12;
      HIDWORD(Buffer[0]) = v14;
    }
    DWORD2(Buffer[0]) = ~(v13 + v12 + v14 + LODWORD(Buffer[0]) + DWORD1(Buffer[0]));
    ByteOffset.QuadPart = 0LL;
    v33 = 0LL;
    v27 = ZwWriteFile(SshpSessionManagerContext, 0LL, 0LL, 0LL, &v33, Buffer, 0x18u, &ByteOffset, 0LL);
    if ( v27 < 0 )
    {
      goto LABEL_42;
    }
    if ( v33.Information != 24 )
    {
      v27 = STATUS_END_OF_FILE;
LABEL_42:
      v6 = v27;
      v8 = ++v29;
      goto LABEL_15;
    }
    v7 += 24LL;
LABEL_14:
    v8 = v29;
LABEL_15:
    ZwFlushBuffersFile(SshpSessionManagerContext, &IoStatusBlock);
    if ( (PVOID)v17.QuadPart == Pool2 )
    {
      v19 = (AutoBoost *)KeAbPreAcquire((__int64)&SshpSessionManagerLock, 0LL, 0LL, v18);
      v21 = _interlockedbittestandset64((volatile signed __int32 *)&SshpSessionManagerLock, 0LL);
      v22 = v19;
      if ( v21 )
      {
        ExfAcquirePushLockExclusiveEx(
          (unsigned __int64 *)&SshpSessionManagerLock,
          v19,
          (struct _KTHREAD *)&SshpSessionManagerLock);
      }
      v5 = 0;
      if ( v22 )
      {
        if ( (KiAbpGlobalState & 1) != 0 )
        {
          AutoBoost::KiAbpPostAcquire(v22, v20);
        }
        else
        {
          *((_BYTE *)v22 + 10) = 1;
        }
      }
    }
    else
    {
      v5 = 0;
    }
    xmmword_140F0B6B0 = Buffer[0];
    qword_140F0B6C0 = *(_QWORD *)&Buffer[1];
    goto LABEL_22;
  }
LABEL_23:
  KeSetEvent(&stru_140F0B6C8, 0, 0);
  SSHSupportReleasePushLockExclusive((volatile signed __int64 *)&SshpSessionManagerLock);
  if ( Pool2 )
  {
    ExFreePoolWithTag(Pool2, 'RPS_');
  }
  result = SshpTelemetryHandleRegistered;
  if ( SshpTelemetryHandleRegistered && (unsigned int)dword_140E08490 > 5 )
  {
    result = tlgKeywordOn((__int64)&dword_140E08490, 0x400000000000LL);
    if ( result )
    {
      v34 = v7;
      v39 = 8LL;
      v38 = &v34;
      v49 = 8LL;
      v40 = &v29;
      v29 = v8;
      v42 = &v32;
      v41 = 4LL;
      p_ByteOffset = &ByteOffset;
      v46 = &v30;
      v48 = &v33;
      v32 = v9;
      v43 = 4LL;
      ByteOffset.LowPart = v6;
      v45 = 4LL;
      v47 = 4LL;
      v33.Pointer = (PVOID)0x1000000;
      return tlgWriteTransfer_EtwWriteTransfer(
               (__int64)&dword_140E08490,
               (unsigned __int8 *)&byte_140053B77,
               0LL,
               0LL,
               8u,
               &v37);
    }
  }
  return result;
}
