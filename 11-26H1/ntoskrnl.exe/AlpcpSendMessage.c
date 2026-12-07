/*
 * XREFs of AlpcpSendMessage
 * Callers:
 *     AlpcpProcessSynchronousRequest
 *     AlpcpSendLegacySynchronousRequest
 *     LpcRequestPort
 *     NtAlpcSendWaitReceivePort
 *     NtReplyPort
 *     NtReplyWaitReceivePortEx
 *     NtRequestPort
 *     NtWaitForWorkViaWorkerFactory
 * Callees:
 *     __security_check_cookie
 *     AlpcpAllocateMessage
 *     AlpcpCancelMessage
 *     AlpcpCaptureAttributes
 *     AlpcpChargePagedPoolQuota
 *     AlpcpDereferenceBlobEx
 *     AlpcpDispatchNewMessage
 *     AlpcpDispatchReplyToPort
 *     AlpcpDispatchReplyToWaitingThread
 *     AlpcpLockBlobShared
 *     AlpcpLockForCachedReferenceBlob
 *     AlpcpReferenceBlob
 *     AlpcpReleaseAttributes
 *     AlpcpReleasePagedPoolQuota
 *     AlpcpUnlockMessage
 *     AlpcReferenceBlobByHandle
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ExfReleasePushLockShared
 *     ExfUnblockPushLock
 *     ExGetHandlePointer
 *     ExHandleLogBadReference
 *     ExpBlockOnLockedHandleEntry
 *     ExpLookupHandleTableEntry
 *     ExUnlockHandleTableEntry
 *     KeAbPostRelease
 *     memset_0
 *     MmIsUserAddress
 *     ObfReferenceObjectWithTag
 *     PspChargeProcessWakeCounter
 *     RtlCopyFromUser
 */

__int64 __fastcall AlpcpSendMessage(__int64 a1, volatile void *a2, __int64 a3, char a4)
{
  __int64 v6; // rdi
  __int64 v7; // r13
  int v8; // eax
  int v9; // r12d
  int v10; // r15d
  unsigned __int16 v11; // r9
  unsigned __int16 v12; // r8
  unsigned __int64 v13; // rcx
  __int64 result; // rax
  int v15; // r9d
  __int16 v16; // dx
  int v17; // r10d
  unsigned __int16 v18; // cx
  __int16 v19; // dx
  __int32 v20; // r8d
  struct _KTHREAD *CurrentThread; // r11
  int v22; // r14d
  ULONG_PTR v23; // r13
  char PreviousMode; // r15
  signed __int64 *v25; // rbx
  signed __int64 v26; // r8
  ULONG_PTR HandlePointer; // rsi
  _QWORD *v28; // rsi
  unsigned int *v29; // r12
  __int64 v30; // r10
  int v31; // ebx
  int v32; // ecx
  signed int v33; // r8d
  int v34; // edx
  __int64 v35; // r10
  signed int v36; // r8d
  __int64 v37; // rbx
  unsigned __int64 v38; // r15
  __int64 v39; // rax
  unsigned __int64 v40; // rsi
  __int64 v41; // r14
  __int64 v42; // rax
  unsigned __int64 v43; // r14
  unsigned __int64 v44; // rcx
  ULONG_PTR v45; // rsi
  ULONG_PTR v46; // r15
  __int64 v47; // rcx
  void *v48; // rcx
  ULONG_PTR v49; // rcx
  int v50; // eax
  unsigned int v51; // ebx
  unsigned __int64 v52; // rdx
  unsigned __int16 v53; // dx
  unsigned __int16 v54; // ax
  void *v55; // rcx
  SIZE_T v56; // rsi
  PVOID Pool2; // rax
  ULONG_PTR v58; // rcx
  __int64 v59; // rcx
  ULONG_PTR v60; // rsi
  __int64 v61; // rcx
  ULONG_PTR v62; // r15
  signed __int32 v63; // eax
  _QWORD *v64; // rax
  __int64 v65; // r15
  _QWORD *v66; // rsi
  bool v67; // r15
  int v68; // ebx
  signed __int32 v69[8]; // [rsp+0h] [rbp-148h] BYREF
  int v70; // [rsp+40h] [rbp-108h]
  char v71; // [rsp+44h] [rbp-104h]
  int v72[2]; // [rsp+48h] [rbp-100h]
  __m256i Destination; // [rsp+50h] [rbp-F8h] BYREF
  __int64 v74; // [rsp+70h] [rbp-D8h]
  __int64 v75; // [rsp+78h] [rbp-D0h] BYREF
  volatile void *Source; // [rsp+80h] [rbp-C8h]
  int v77[2]; // [rsp+90h] [rbp-B8h]
  __int64 v78; // [rsp+98h] [rbp-B0h]
  _QWORD v79[10]; // [rsp+A0h] [rbp-A8h] BYREF
  __int128 v80; // [rsp+F0h] [rbp-58h] BYREF
  __int64 v81; // [rsp+100h] [rbp-48h]

  v71 = a4;
  *(_QWORD *)v77 = a3;
  Source = a2;
  v78 = a1;
  memset(&Destination, 0, sizeof(Destination));
  v74 = 0LL;
  v6 = 0LL;
  v75 = 0LL;
  memset_0(v79, 0, 0x48uLL);
  v7 = *(_QWORD *)a1;
  *(_QWORD *)v72 = v7;
  v8 = *(_DWORD *)(v7 + 416);
  if ( (v8 & 0x10) != 0 )
  {
    return 3221225537LL;
  }
  if ( (v8 & 8) != 0 )
  {
    return 3221227271LL;
  }
  if ( (v8 & 0x20) != 0 && (*(_DWORD *)(v7 + 256) & 0x1000) == 0 )
  {
    return 3221225527LL;
  }
  v9 = *(_DWORD *)(a1 + 48);
  v10 = v9;
  v70 = v9;
  if ( a4 )
  {
    v80 = 0LL;
    v81 = 0LL;
    if ( (v9 & 0xC0000000) == 0x80000000 )
    {
      RtlCopyFromUser(&v80, Source, 0x18uLL);
      v12 = v80;
      Destination.m256i_i16[0] = v80;
      v11 = v80 + 40;
      Destination.m256i_i16[1] = v80 + 40;
      Destination.m256i_i32[1] = DWORD1(v80);
      Destination.m256i_i64[1] = DWORD2(v80);
      Destination.m256i_i64[2] = HIDWORD(v80);
      Destination.m256i_i32[6] = v81;
      v74 = HIDWORD(v81);
    }
    else
    {
      RtlCopyFromUser(&Destination, Source, 0x28uLL);
      v11 = Destination.m256i_u16[1];
      v12 = Destination.m256i_i16[0];
    }
    if ( v12 >= (unsigned __int16)(v12 + 40) )
    {
      v15 = -1073741811;
      result = 3221225485LL;
      goto LABEL_11;
    }
    v13 = v12 + 40LL;
    if ( (*(_DWORD *)(v7 + 256) & 0x1000) != 0 )
    {
      if ( v13 > v11 )
      {
        v15 = -1073741811;
        result = 3221225485LL;
        goto LABEL_11;
      }
      Destination.m256i_i16[1] = v12 + 40;
    }
    else if ( v13 != v11 )
    {
      v15 = -1073741811;
      result = 3221225485LL;
      goto LABEL_11;
    }
    result = 0LL;
    v15 = -1073741811;
LABEL_11:
    if ( (int)result < 0 )
    {
      return result;
    }
    v16 = Destination.m256i_i16[2] & 0x7FFF;
    Destination.m256i_i16[2] &= ~0x8000u;
    if ( Destination.m256i_i16[3] )
    {
      return 3221225485LL;
    }
    v17 = v9 & 2;
    goto LABEL_22;
  }
  Destination = *(__m256i *)Source;
  v74 = *((_QWORD *)Source + 4);
  v17 = v9 & 2;
  if ( (v9 & 2) == 0 )
  {
    v53 = Destination.m256i_i16[0];
LABEL_140:
    v54 = Destination.m256i_u16[1];
    goto LABEL_141;
  }
  v53 = Destination.m256i_i16[0];
  if ( Destination.m256i_u16[1] <= (unsigned __int64)Destination.m256i_u16[0] + 40 )
  {
    goto LABEL_140;
  }
  v54 = Destination.m256i_i16[0] + 40;
  Destination.m256i_i16[1] = Destination.m256i_i16[0] + 40;
LABEL_141:
  if ( v53 >= (unsigned __int16)(v53 + 40) )
  {
    v15 = -1073741811;
    result = 3221225485LL;
    goto LABEL_145;
  }
  if ( (*(_DWORD *)(v7 + 256) & 0x1000) != 0 )
  {
    if ( (unsigned __int64)v53 + 40 > v54 )
    {
      v15 = -1073741811;
      result = 3221225485LL;
      goto LABEL_145;
    }
    Destination.m256i_i16[1] = v53 + 40;
  }
  else if ( v53 + 40LL != v54 )
  {
    v15 = -1073741811;
    result = 3221225485LL;
    goto LABEL_145;
  }
  result = 0LL;
  v15 = -1073741811;
LABEL_145:
  if ( (int)result < 0 )
  {
    return result;
  }
  v16 = Destination.m256i_i16[2];
LABEL_22:
  v18 = (unsigned __int8)v16;
  v19 = v16 & 0xFF00;
  v20 = Destination.m256i_i32[6];
  CurrentThread = KeGetCurrentThread();
  if ( (*(_DWORD *)(v7 + 256) & 0x1000) == 0 && !v17 )
  {
    if ( v18 != 7 || a4 )
    {
      if ( Destination.m256i_i32[6] <= 0 )
      {
        if ( (v9 & 0x10000) != 0 )
        {
          v18 = 3;
        }
        else
        {
          v18 = 1;
        }
      }
      else
      {
        v18 = ((v9 & 0x10000) != 0) + 1;
      }
    }
    if ( !Destination.m256i_i32[6] && *(_OWORD *)&Destination.m256i_u64[1] != 0LL )
    {
      v15 = -1073740030;
      goto LABEL_30;
    }
    *(_OWORD *)&Destination.m256i_u64[1] = *(_OWORD *)&CurrentThread[1].CycleTime;
LABEL_29:
    Destination.m256i_i16[2] = v18 | v19 & 0xEFFF;
    v15 = 0;
    goto LABEL_30;
  }
  if ( (v9 & 1) != 0 )
  {
    if ( Destination.m256i_i32[6] )
    {
      v19 = 0;
      v18 = 2;
LABEL_165:
      Destination.m256i_i32[6] = v20;
      if ( !a4 )
      {
        LODWORD(v74) = 0;
      }
      goto LABEL_29;
    }
    goto LABEL_30;
  }
  if ( (v9 & 0x10000) != 0 )
  {
    if ( !v18 )
    {
      v18 = 3;
LABEL_163:
      v20 = 0;
LABEL_164:
      *(_OWORD *)&Destination.m256i_u64[1] = *(_OWORD *)&CurrentThread[1].CycleTime;
      goto LABEL_165;
    }
    if ( (v18 == 13 || v18 == 3 || v18 == 4 || (unsigned int)v18 - 5 <= 1) && v17 )
    {
      goto LABEL_163;
    }
  }
  else
  {
    if ( v18 != 9 )
    {
      if ( !v18 )
      {
        v18 = 1;
        goto LABEL_163;
      }
      if ( v18 == 1 )
      {
        if ( Destination.m256i_i32[6] )
        {
          goto LABEL_164;
        }
        goto LABEL_30;
      }
      if ( (unsigned int)v18 - 7 >= 2 )
      {
        goto LABEL_30;
      }
    }
    if ( v17 )
    {
      goto LABEL_163;
    }
  }
LABEL_30:
  if ( v15 < 0 )
  {
    return (unsigned int)v15;
  }
  if ( (unsigned __int64)Destination.m256i_u16[1] > *(_QWORD *)(v7 + 272) )
  {
    return 3221225519LL;
  }
  if ( (v9 & 0x20000) != 0 && (*((_DWORD *)&KeGetCurrentThread()[1].SwapListEntry + 3) & 0x20) != 0 )
  {
    return 3221225473LL;
  }
  v22 = Destination.m256i_i32[6];
  if ( !Destination.m256i_i32[6] )
  {
    v68 = AlpcpAllocateMessage(&v75, 0LL, 0);
    v6 = v75;
    goto LABEL_74;
  }
  v10 = v9 | 0x10;
  v70 = v9 | 0x10;
  if ( Destination.m256i_i32[6] < 0 )
  {
    v60 = 0LL;
    v61 = *(_QWORD *)(v7 + 16);
    if ( v61 )
    {
      v60 = AlpcReferenceBlobByHandle(v61 + 40, Destination.m256i_i32[6] & 0x7FFFFFFF, AlpcReserveType);
    }
    if ( v60 )
    {
      v62 = *(_QWORD *)(v60 + 24);
      AlpcpLockForCachedReferenceBlob(v62);
      if ( _InterlockedCompareExchange((volatile signed __int32 *)(v60 + 40), 1, 0) )
      {
        AlpcpUnlockMessage(v62);
        AlpcpDereferenceBlobEx(v60, 1);
        v68 = -1073740024;
        goto LABEL_59;
      }
      *(_DWORD *)(v62 + 264) &= ~0x80000000;
      do
      {
        v63 = _InterlockedIncrement(&AlpcpNextCallbackId);
      }
      while ( !v63 );
      *(_DWORD *)(v62 + 272) = v63;
      v6 = v62;
      goto LABEL_58;
    }
    v68 = -1073741072;
  }
  else
  {
    if ( (Destination.m256i_i32[6] & 0xFC000000) != 0 )
    {
      if ( AlpcpSecondaryMessageTables )
      {
        v23 = *(_QWORD *)(AlpcpSecondaryMessageTables + 8LL * ((unsigned __int32)Destination.m256i_i32[6] >> 26));
      }
      else
      {
        v23 = 0LL;
      }
    }
    else
    {
      v23 = AlpcMessageTable;
    }
    if ( v23 )
    {
      LODWORD(v75) = v74;
      PreviousMode = KeGetCurrentThread()->PreviousMode;
      if ( (Destination.m256i_i16[12] & 0x3FC) != 0 )
      {
        v25 = (signed __int64 *)ExpLookupHandleTableEntry((unsigned int *)v23, Destination.m256i_i32[6] & 0x3FFFFFF);
      }
      else
      {
        v25 = 0LL;
      }
      if ( v25 )
      {
        while ( 1 )
        {
          while ( 1 )
          {
            _m_prefetchw(v25);
            v26 = *v25;
            if ( (*v25 & 1) == 0 )
            {
              break;
            }
            if ( v26 == _InterlockedCompareExchange64(v25, v26 - 1, v26) )
            {
              goto LABEL_43;
            }
          }
          if ( !v26 )
          {
            break;
          }
          ExpBlockOnLockedHandleEntry(v23, v25, v26);
        }
      }
      v25 = 0LL;
LABEL_43:
      if ( !v25 )
      {
        ExHandleLogBadReference(v23, v22 & 0x3FFFFFF, PreviousMode);
        v68 = -1073740030;
        v7 = *(_QWORD *)v72;
LABEL_59:
        v10 = v70;
        goto LABEL_60;
      }
      HandlePointer = ExGetHandlePointer(v25);
      if ( *(_DWORD *)(HandlePointer + 264) != v22 )
      {
        ExUnlockHandleTableEntry(v23, v25);
        v68 = -1073740030;
        v7 = *(_QWORD *)v72;
        goto LABEL_59;
      }
      if ( (!(_DWORD)v75 || *(_DWORD *)(HandlePointer + 272) == (_DWORD)v75) && AlpcpReferenceBlob(HandlePointer) )
      {
        AlpcpLockForCachedReferenceBlob(HandlePointer);
        --*(_WORD *)(HandlePointer - 30);
        _InterlockedIncrement64(v25);
        _InterlockedOr(v69, 0);
        if ( *(_QWORD *)(v23 + 48) )
        {
          ExfUnblockPushLock(v23 + 48, 0LL);
        }
        if ( *(_DWORD *)(HandlePointer + 264) != v22 )
        {
          goto LABEL_206;
        }
        if ( !(_DWORD)v75 || *(_DWORD *)(HandlePointer + 272) == (_DWORD)v75 )
        {
          if ( !*(_QWORD *)(HandlePointer + 24) && !*(_QWORD *)(HandlePointer + 16) )
          {
LABEL_206:
            AlpcpUnlockMessage(HandlePointer);
            v68 = -1073740030;
            v7 = *(_QWORD *)v72;
            goto LABEL_59;
          }
          v7 = *(_QWORD *)v72;
          if ( *(_QWORD *)(HandlePointer + 184) != *(_QWORD *)(*(_QWORD *)v72 + 16LL)
            && *(_QWORD *)(HandlePointer + 192) != *(_QWORD *)v72 )
          {
            AlpcpUnlockMessage(HandlePointer);
            v68 = -1073741790;
            goto LABEL_59;
          }
          v6 = HandlePointer;
LABEL_58:
          v68 = 0;
          goto LABEL_59;
        }
        AlpcpUnlockMessage(HandlePointer);
      }
      else
      {
        _InterlockedIncrement64(v25);
        _InterlockedOr(v69, 0);
        if ( *(_QWORD *)(v23 + 48) )
        {
          ExfUnblockPushLock(v23 + 48, 0LL);
        }
      }
      v68 = -1073740030;
      v7 = *(_QWORD *)v72;
      goto LABEL_59;
    }
    v68 = -1073740030;
    v7 = *(_QWORD *)v72;
  }
LABEL_60:
  if ( v68 < 0 )
  {
    return (unsigned int)v68;
  }
  if ( (*(_DWORD *)(v6 + 40) & 0x80u) == 0 )
  {
    if ( *(_QWORD *)(v6 + 24) )
    {
      if ( *(_QWORD *)(v6 + 16) )
      {
        v68 = 0;
      }
      else
      {
        v68 = -1073740030;
      }
      if ( v68 < 0 )
      {
        goto LABEL_131;
      }
      v59 = *(_QWORD *)(v6 + 16);
      if ( v59 == v7 )
      {
        goto LABEL_156;
      }
      if ( (*(_DWORD *)(v6 + 40) & 7) != 0 )
      {
        if ( (*(_BYTE *)(v7 + 416) & 6) != 6 )
        {
          goto LABEL_158;
        }
        v64 = *(_QWORD **)(v7 + 16);
        if ( !v64 || *v64 != v59 )
        {
          goto LABEL_158;
        }
LABEL_156:
        if ( (*(_BYTE *)(v6 + 40) & 7) != 3 || (*(_DWORD *)(v6 + 40) & 0x2000) != 0 )
        {
LABEL_158:
          AlpcpUnlockMessage(v6);
          return 3221225506LL;
        }
        goto LABEL_67;
      }
      v65 = *(_QWORD *)(v6 + 24);
      if ( !v65 )
      {
        goto LABEL_158;
      }
      v66 = *(_QWORD **)(v65 + 16);
      AlpcpLockBlobShared((__int64)v66);
      if ( ((*(_DWORD *)(v65 + 416) >> 1) & 3) == 2 )
      {
        v67 = *v66 == v7 || v66[1] == v7;
      }
      else
      {
        v67 = v66[2] == v7;
      }
      if ( _InterlockedCompareExchange64(v66 - 2, 0LL, 17LL) != 17 )
      {
        ExfReleasePushLockShared(v66 - 2);
      }
      KeAbPostRelease((ULONG_PTR)(v66 - 2));
      if ( !v67 )
      {
        goto LABEL_158;
      }
    }
LABEL_67:
    if ( *(_QWORD *)(v6 + 32) && !*(_QWORD *)(v6 + 48) && (v9 & 0x30000) == 0 )
    {
      v52 = 792LL;
      if ( *(_QWORD *)(v6 + 224) )
      {
        v52 = *(_QWORD *)(v6 + 232) + 792LL;
      }
      v68 = AlpcpChargePagedPoolQuota((__int64)KeGetCurrentThread()->ApcState.Process, v52);
      if ( v68 < 0 )
      {
        goto LABEL_131;
      }
      *(_QWORD *)(v6 + 48) = KeGetCurrentThread()->ApcState.Process;
      ObfReferenceObjectWithTag(KeGetCurrentThread()->ApcState.Process, 'cplA');
    }
    v10 = v70;
  }
LABEL_74:
  if ( v68 < 0 )
  {
    return (unsigned int)v68;
  }
  v28 = 0LL;
  v29 = *(unsigned int **)v77;
  if ( *(_QWORD *)v77 )
  {
    v28 = v79;
    v68 = AlpcpCaptureAttributes(v7, v10, *(unsigned int **)v77, v6, v79);
  }
  if ( !v22 || (v50 = *(_DWORD *)(v6 + 40), (v50 & 0x280) == 0) )
  {
    if ( v68 >= 0 )
    {
      if ( v22 )
      {
        v30 = *(_QWORD *)(v6 + 208);
        v31 = 2;
        if ( v30 )
        {
          v32 = v30 & 7;
          v33 = 0;
          if ( v32 != 7 )
          {
            v33 = v30 & 7;
          }
          v34 = 2;
          if ( v32 != 7 )
          {
            v34 = 0;
          }
          PspChargeProcessWakeCounter(v30 & 0xFFFFFFFFFFFFFFF8uLL, v34, v33, *(unsigned int *)(v6 + 264), -1, 1, 0LL);
          *(_QWORD *)(v6 + 208) = 0LL;
        }
        v35 = *(_QWORD *)(v6 + 216);
        if ( v35 )
        {
          v36 = 0;
          if ( (v35 & 7) != 7 )
          {
            v36 = v35 & 7;
            v31 = 0;
          }
          PspChargeProcessWakeCounter(v35 & 0xFFFFFFFFFFFFFFF8uLL, v31, v36, *(unsigned int *)(v6 + 264), -1, 1, 0LL);
          *(_QWORD *)(v6 + 216) = 0LL;
        }
      }
      v37 = 0LL;
      if ( v22 > 0 )
      {
        v37 = *(_QWORD *)(v6 + 160);
        *(_QWORD *)(v6 + 160) = 0LL;
        AlpcpReleaseAttributes(v6, (_QWORD *)(v6 + 104));
      }
      if ( v28 )
      {
        *(_OWORD *)(v6 + 104) = *(_OWORD *)v28;
        *(_OWORD *)(v6 + 120) = *((_OWORD *)v28 + 1);
        *(_OWORD *)(v6 + 136) = *((_OWORD *)v28 + 2);
        *(_OWORD *)(v6 + 152) = *((_OWORD *)v28 + 3);
        *(_QWORD *)(v6 + 168) = v28[8];
      }
      if ( v37 )
      {
        *(_QWORD *)(v6 + 160) = v37;
      }
      v38 = Destination.m256i_u16[0];
      if ( (v70 & 0xC0000000) == 0x80000000 )
      {
        v39 = 24LL;
      }
      else
      {
        v39 = 40LL;
      }
      v40 = (unsigned __int64)Source + v39;
      v41 = v71;
      if ( v71 && !MmIsUserAddress((const void *)(v40 + Destination.m256i_u16[0])) )
      {
        v68 = -1073741819;
        goto LABEL_108;
      }
      v68 = 0;
      *(_QWORD *)(v6 + 176) = v40 | v41;
      v42 = *(_QWORD *)(v6 + 96);
      v43 = 512LL;
      if ( v42 )
      {
        v44 = *(_QWORD *)(v42 + 32) - 40LL;
      }
      else
      {
        v44 = 512LL;
      }
      v45 = v38;
      if ( v38 > v44 )
      {
        if ( v42 )
        {
          v43 = *(_QWORD *)(v42 + 32) - 40LL;
        }
        if ( v38 <= v43 )
        {
          v48 = *(void **)(v6 + 224);
          if ( v48 )
          {
            ExFreePoolWithTag(v48, 'BElA');
            *(_QWORD *)(v6 + 224) = 0LL;
            v49 = *(_QWORD *)(v6 + 48);
            if ( v49 )
            {
              AlpcpReleasePagedPoolQuota(v49, *(_QWORD *)(v6 + 232));
            }
            *(_QWORD *)(v6 + 232) = 0LL;
          }
        }
        else if ( (unsigned __int16)v38 > 0xFFD7u )
        {
          v68 = -2147483643;
        }
        else
        {
          v46 = *(_QWORD *)(v6 + 232);
          if ( v45 <= v46 + v43 )
          {
LABEL_107:
            v68 = 0;
            goto LABEL_108;
          }
          v55 = *(void **)(v6 + 224);
          if ( v55 )
          {
            ExFreePoolWithTag(v55, 'BElA');
            *(_QWORD *)(v6 + 232) = 0LL;
          }
          v56 = v45 - v43;
          Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, v56, 'BElA');
          *(_QWORD *)(v6 + 224) = Pool2;
          v58 = *(_QWORD *)(v6 + 48);
          if ( Pool2 )
          {
            *(_QWORD *)(v6 + 232) = v56;
            if ( !v58 )
            {
              goto LABEL_107;
            }
            v68 = AlpcpChargePagedPoolQuota(v58, v56 - v46);
            if ( v68 >= 0 )
            {
              goto LABEL_107;
            }
            ExFreePoolWithTag(*(PVOID *)(v6 + 224), 'BElA');
            *(_QWORD *)(v6 + 224) = 0LL;
            *(_QWORD *)(v6 + 232) = 0LL;
            AlpcpReleasePagedPoolQuota(*(_QWORD *)(v6 + 48), v46);
          }
          else
          {
            if ( v58 )
            {
              AlpcpReleasePagedPoolQuota(v58, v46);
            }
            v68 = -1073741670;
          }
        }
      }
LABEL_108:
      if ( v68 >= 0 )
      {
        v47 = v78;
        *(_QWORD *)(v78 + 8) = v6;
        *(_DWORD *)(v47 + 52) = *(__int32 *)((char *)Destination.m256i_i32 + 2);
        if ( !*(_QWORD *)(v6 + 24) )
        {
          return AlpcpDispatchNewMessage(v47);
        }
        if ( *(_QWORD *)(v6 + 32) )
        {
          return AlpcpDispatchReplyToWaitingThread(v47);
        }
        return AlpcpDispatchReplyToPort(v47);
      }
    }
LABEL_131:
    AlpcpUnlockMessage(v6);
    return (unsigned int)v68;
  }
  v51 = (v50 & 0x80u) != 0 ? 0xC0000703 : 0;
  if ( v29 )
  {
    AlpcpReleaseAttributes(0LL, v28);
  }
  AlpcpCancelMessage(v7, v6, 0x10000);
  return v51;
}
