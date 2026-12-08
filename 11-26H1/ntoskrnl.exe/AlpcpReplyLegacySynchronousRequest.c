/*
 * XREFs of AlpcpReplyLegacySynchronousRequest
 * Callers:
 *     NtReplyPort
 *     NtReplyWaitReceivePortEx
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     __security_check_cookie
 *     AlpcpAvailableBufferSize
 *     AlpcpCancelMessage
 *     AlpcpCaptureMessageData
 *     AlpcpClearOwnerPortMessage
 *     AlpcpLockBlobShared
 *     AlpcpLookupMessage
 *     AlpcpRemoveMessageFromPendingQueue
 *     AlpcpSetOwnerPortMessage
 *     AlpcpUnlockMessage
 *     ExfAcquirePushLockSharedEx
 *     ExfReleasePushLockShared
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeReleaseSemaphoreEx
 *     RtlCopyFromUser
 *     RtlCopyVolatileMemory
 */

__int64 __fastcall AlpcpReplyLegacySynchronousRequest(__int64 *a1, __m128i *a2, char a3, __int64 a4)
{
  __int64 v4; // r15
  signed int v5; // ebx
  int v7; // r8d
  ULONG_PTR v8; // rsi
  __int64 v9; // rcx
  _DWORD *v10; // r13
  int v11; // eax
  bool v12; // r14
  unsigned __int64 v13; // rax
  size_t v14; // rdx
  char *v15; // r10
  volatile void *v16; // rcx
  ULONG_PTR v17; // rcx
  __int64 v18; // r14
  struct _KLOCK_ENTRIES *v19; // r9
  unsigned int v20; // ecx
  __int64 v21; // r14
  __int64 v22; // r9
  unsigned __int16 v23; // ax
  _QWORD *v24; // rax
  __int64 v25; // r14
  _QWORD *v26; // rbx
  unsigned __int64 *v27; // r14
  void *v28; // rdx
  AutoBoost *v29; // r13
  __int64 v30; // rdx
  signed __int32 v31[8]; // [rsp+0h] [rbp-108h] BYREF
  signed int v32; // [rsp+30h] [rbp-D8h]
  ULONG_PTR BugCheckParameter2; // [rsp+40h] [rbp-C8h] BYREF
  __int64 v34; // [rsp+48h] [rbp-C0h]
  __m128i Destination; // [rsp+50h] [rbp-B8h] BYREF
  __m128i v36; // [rsp+60h] [rbp-A8h]
  __int64 v37; // [rsp+70h] [rbp-98h]
  ULONG_PTR v38; // [rsp+78h] [rbp-90h]
  __int64 *v39; // [rsp+80h] [rbp-88h]
  __m128i *v40; // [rsp+88h] [rbp-80h]
  __int64 *v41; // [rsp+90h] [rbp-78h]
  __int64 *v42; // [rsp+A0h] [rbp-68h]
  __int128 v43; // [rsp+A8h] [rbp-60h]
  __int64 v44; // [rsp+B8h] [rbp-50h]

  v40 = a2;
  v39 = a1;
  v41 = a1;
  Destination = 0LL;
  v36 = 0LL;
  v37 = 0LL;
  BugCheckParameter2 = 0LL;
  v4 = *a1;
  v34 = *a1;
  if ( a3 )
  {
    v43 = 0LL;
    v44 = 0LL;
    RtlCopyFromUser(&Destination, a2, 0x28uLL);
    if ( (unsigned int)Destination.m128i_i16[0] >= (unsigned __int16)(Destination.m128i_i16[0] + 40)
      || (unsigned __int64)Destination.m128i_u16[0] + 40 > Destination.m128i_u16[1] )
    {
      v5 = -1073741811;
    }
    else
    {
      Destination.m128i_i16[1] = Destination.m128i_i16[0] + 40;
      v5 = 0;
    }
    v32 = v5;
    if ( v5 < 0 )
    {
      return (unsigned int)v5;
    }
    if ( Destination.m128i_i16[3] )
    {
      return 3221225485LL;
    }
    v7 = v37;
  }
  else
  {
    Destination = *a2;
    v36 = a2[1];
    HIDWORD(v37) = HIDWORD(a2[2].m128i_i64[0]);
    v7 = 0;
    LODWORD(v37) = 0;
    v23 = _mm_cvtsi128_si32(Destination);
    if ( v23 >= (unsigned __int16)(v23 + 40) || (unsigned __int64)v23 + 40 > Destination.m128i_u16[1] )
    {
      v5 = -1073741811;
    }
    else
    {
      Destination.m128i_i16[1] = v23 + 40;
      v5 = 0;
    }
    if ( v5 < 0 )
    {
      return (unsigned int)v5;
    }
  }
  v5 = AlpcpLookupMessage(v4, v36.m128i_i32[2], v7, a4, &BugCheckParameter2);
  if ( v5 >= 0 )
  {
    v8 = BugCheckParameter2;
    v9 = *(_QWORD *)(BugCheckParameter2 + 16);
    v5 = v9 == 0 ? 0xC0000702 : 0;
    if ( !v9 )
    {
      v17 = BugCheckParameter2;
LABEL_40:
      AlpcpUnlockMessage(v17);
      return (unsigned int)v5;
    }
    v10 = (_DWORD *)(BugCheckParameter2 + 40);
    v38 = BugCheckParameter2 + 40;
    v11 = *(_DWORD *)(BugCheckParameter2 + 40);
    if ( (v11 & 0x80u) != 0 )
    {
      AlpcpCancelMessage(v4, BugCheckParameter2, 0x10000);
      return (unsigned int)-1073741769;
    }
    if ( (v11 & 0x200) != 0 || (v42 = (__int64 *)(BugCheckParameter2 + 32), !*(_QWORD *)(BugCheckParameter2 + 32)) )
    {
LABEL_45:
      AlpcpUnlockMessage(v8);
      return (unsigned int)-1073741790;
    }
    if ( v9 != v4 )
    {
      if ( (*(_DWORD *)(BugCheckParameter2 + 40) & 7) == 0 )
      {
        v25 = *(_QWORD *)(BugCheckParameter2 + 24);
        if ( !v25 )
        {
          goto LABEL_45;
        }
        v26 = *(_QWORD **)(v25 + 16);
        AlpcpLockBlobShared((__int64)v26);
        if ( ((*(_DWORD *)(v25 + 416) >> 1) & 3) == 2 )
        {
          v12 = *v26 == v4 || v26[1] == v4;
        }
        else
        {
          v12 = v26[2] == v4;
        }
        if ( _InterlockedCompareExchange64(v26 - 2, 0LL, 17LL) != 17 )
        {
          ExfReleasePushLockShared(v26 - 2);
        }
        KeAbPostRelease((ULONG_PTR)(v26 - 2));
        goto LABEL_20;
      }
      if ( (*(_BYTE *)(v4 + 416) & 6) != 6 )
      {
        goto LABEL_45;
      }
      v24 = *(_QWORD **)(v4 + 16);
      if ( !v24 || *v24 != v9 )
      {
        goto LABEL_45;
      }
    }
    if ( (*(_BYTE *)(BugCheckParameter2 + 40) & 7) != 3 || (*(_DWORD *)(BugCheckParameter2 + 40) & 0x2000) != 0 )
    {
      goto LABEL_45;
    }
    v12 = 1;
LABEL_20:
    if ( v12 )
    {
      v13 = AlpcpAvailableBufferSize(v8);
      if ( v14 > v13 )
      {
        v5 = AlpcpCaptureMessageData(v8, v14, v15, a3);
      }
      else
      {
        v16 = (volatile void *)(v8 + 280);
        if ( a3 )
        {
          RtlCopyFromUser(v16, v15, v14);
        }
        else
        {
          RtlCopyVolatileMemory(v16, v15, v14);
        }
        v5 = 0;
      }
      v32 = v5;
      v17 = v8;
      if ( v5 >= 0 )
      {
        *v10 |= 0x10000u;
        _InterlockedOr(v31, 0);
        v18 = *(_QWORD *)(v8 + 24);
        AlpcpRemoveMessageFromPendingQueue(v8);
        *(_DWORD *)(v8 + 240) = Destination.m128i_i32[0];
        *(_WORD *)(v8 + 244) = 2;
        *(_OWORD *)(v8 + 248) = *(_OWORD *)&KeGetCurrentThread()[1].CycleTime;
        *v10 |= 0x200u;
        v20 = *v10 & 0xFFFFFF87 | (4 * (*(_DWORD *)(v18 + 416) & 6));
        *v10 = v20;
        if ( ((v20 >> 3) & 0xF) == 1 )
        {
          v34 = *(_QWORD *)(v18 + 16);
          v27 = (unsigned __int64 *)(v34 - 16);
          v29 = (AutoBoost *)KeAbPreAcquire(v34 - 16, 0LL, 0LL, v19);
          if ( _InterlockedCompareExchange64((volatile signed __int64 *)v27, 17LL, 0LL) )
          {
            ExfAcquirePushLockSharedEx(v27, 0, v29, (struct _KLOCK_ENTRIES *)v27);
          }
          if ( v29 )
          {
            if ( (KiAbpGlobalState & 1) != 0 )
            {
              AutoBoost::KiAbpPostAcquire(v29, v28);
            }
            else
            {
              *((_BYTE *)v29 + 10) = 1;
            }
          }
          v30 = *(_QWORD *)(v34 + 8);
          if ( v30 )
          {
            *(_QWORD *)(v8 + 120) = *(_QWORD *)(v30 + 56);
          }
          else
          {
            *(_QWORD *)(v8 + 120) = 0LL;
          }
          if ( _InterlockedCompareExchange64((volatile signed __int64 *)v27, 0LL, 17LL) != 17 )
          {
            ExfReleasePushLockShared(v27);
          }
          KeAbPostRelease((ULONG_PTR)v27);
          v10 = (_DWORD *)v38;
        }
        else
        {
          *(_QWORD *)(v8 + 120) = *(_QWORD *)(v18 + 56);
        }
        v21 = *v42;
        *v42 = 0LL;
        --*(_WORD *)(v8 - 30);
        *v10 = *v10 & 0xFFFEFEFF | 0x100;
        *(_DWORD *)(v8 + 40) = *(_DWORD *)(v8 + 40) & 0xFFFFFFF8 | 5;
        AlpcpClearOwnerPortMessage(v8);
        AlpcpSetOwnerPortMessage(v8, (void *)v4);
        AlpcpUnlockMessage(v8);
        if ( (v39[6] & 4) != 0 )
        {
          v39[3] = v21;
        }
        else
        {
          KeReleaseSemaphoreEx((_KSEMAPHORE *)(v21 + 1304), 1, 1, v22, 0, 0LL);
        }
        return (unsigned int)v5;
      }
      goto LABEL_40;
    }
    goto LABEL_45;
  }
  return (unsigned int)v5;
}
