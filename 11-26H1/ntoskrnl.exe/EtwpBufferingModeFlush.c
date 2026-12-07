/*
 * XREFs of EtwpBufferingModeFlush
 * Callers:
 *     EtwpFlushTrace
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     EtwpBufferingModeCompressionFlush
 *     EtwpCreateLogFile
 *     EtwpFinalizeHeader
 *     EtwpFindAndLockBufferForFlushing
 *     EtwpFindGuidEntryByGuid
 *     EtwpFlushBuffer
 *     EtwpFlushBufferToLogfile
 *     EtwpGetEnableInfoIndex
 *     EtwpLockUnlockBufferList
 *     EtwpPrepareDirtyBuffer
 *     EtwpPrepareHeader
 *     EtwpQueryUsedProcessorCount
 *     EtwpSendDataBlock
 *     EtwpWaitForBufferReferenceCount
 *     ExfAcquirePushLockExclusiveEx
 *     ExfReleasePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeGetPrcb
 *     KeLeaveCriticalRegion
 *     memset_0
 *     PsGetCurrentServerSiloGlobals
 *     RtlFreeAnsiString
 *     ZwClose
 */

__int64 __fastcall EtwpBufferingModeFlush(unsigned int *a1)
{
  unsigned int v1; // ebx
  unsigned int v2; // r15d
  __int64 v4; // r12
  unsigned int UsedProcessorCount; // esi
  int v6; // ebp
  __int64 v7; // rcx
  __int64 v8; // rax
  __int64 v9; // rax
  _QWORD *v10; // r9
  unsigned __int64 v11; // r8
  unsigned __int32 v12; // ecx
  signed __int64 i; // rcx
  signed __int64 v14; // rax
  __int64 v15; // rdx
  __int64 v16; // r8
  struct _KLOCK_ENTRIES *v17; // r9
  unsigned int v18; // r10d
  signed __int64 v19; // rdi
  unsigned int v20; // edx
  unsigned int v21; // eax
  __int64 v22; // r8
  signed __int64 v23; // r9
  signed __int64 v24; // rax
  __int64 v25; // rbx
  void *v26; // rcx
  signed __int64 v28; // rtt
  _QWORD *v29; // r12
  __int64 v30; // rbp
  _QWORD *v31; // rdx
  __int64 v32; // rbx
  unsigned int *v33; // rdx
  __int64 v34; // rcx
  signed __int64 v35; // r8
  __int64 v36; // r10
  signed __int64 *v37; // rbx
  signed __int64 v38; // rax
  signed __int64 v39; // r8
  signed __int64 v40; // rtt
  struct _KTHREAD *CurrentThread; // rcx
  unsigned __int64 *v42; // rsi
  AutoBoost *v43; // rax
  void *v44; // rdx
  AutoBoost *v45; // rdi
  _QWORD *v46; // rsi
  __int64 v47; // r8
  _QWORD *j; // rdi
  signed __int64 *v49; // rbx
  signed __int64 v50; // rax
  signed __int64 v51; // r8
  signed __int64 v52; // rtt
  __int64 v53; // rbp
  signed __int64 v54; // rax
  _QWORD *CurrentServerSiloGlobals; // rax
  _QWORD *GuidEntryByGuid; // rax
  struct _KLOCK_ENTRIES *v57; // r9
  __int64 v58; // rbx
  __int64 v59; // rax
  signed __int32 v60; // esi
  signed __int32 v61; // edi
  unsigned int *v62; // rdi
  unsigned __int64 v63; // rdx
  unsigned int *v64; // rcx
  int v65; // ecx
  signed __int32 v66; // eax
  signed __int64 v67; // rtt
  __int64 v68; // rsi
  __int64 v69; // rbx
  int LogFile; // [rsp+20h] [rbp-D8h]
  unsigned int v71; // [rsp+24h] [rbp-D4h] BYREF
  _DWORD v72[19]; // [rsp+28h] [rbp-D0h] BYREF
  __int16 v73; // [rsp+76h] [rbp-82h]
  int v74; // [rsp+98h] [rbp-60h]

  v1 = 0;
  v2 = a1[1];
  v4 = *a1;
  v71 = 0;
  UsedProcessorCount = EtwpQueryUsedProcessorCount((__int64)a1);
  if ( (unsigned __int8)EtwpBootPhase > 3u )
  {
    _InterlockedOr((volatile signed __int32 *)a1 + 204, 4u);
  }
  if ( !*((_QWORD *)a1 + 24) )
  {
    return 0LL;
  }
  LogFile = EtwpCreateLogFile((__int64)a1, 0, 0LL);
  v6 = LogFile;
  if ( LogFile < 0 )
  {
    goto LABEL_37;
  }
  if ( (a1[3] & 0x40000) == 0 )
  {
    if ( UsedProcessorCount )
    {
      v7 = 0LL;
      do
      {
        if ( (a1[3] & 0x10000000) != 0 )
        {
          v10 = a1 + 32;
        }
        else
        {
          v8 = *((_QWORD *)a1 + 170);
          if ( v8 == EtwpHostSiloState )
          {
            v9 = *(_QWORD *)(*(_QWORD *)(KeGetPrcb(v1) + 35944) + 320LL);
          }
          else
          {
            v9 = *(_QWORD *)((v7 << 6) + *(_QWORD *)(v8 + 4416));
          }
          v10 = (_QWORD *)(v9 + 8 * v4);
        }
        v11 = *v10 & 0xFFFFFFFFFFFFFFF0uLL;
        if ( v11 )
        {
          v12 = _InterlockedExchangeAdd((volatile signed __int32 *)(v11 | 8), v2);
          if ( v12 <= v2 )
          {
            *(_DWORD *)(v11 + 4) = v12;
          }
          _m_prefetchw(v10);
          for ( i = *v10; (v11 ^ i) <= 0xF; i = v14 )
          {
            v14 = _InterlockedCompareExchange64(v10, 0LL, i);
            if ( i == v14 )
            {
              break;
            }
          }
          if ( (i & 0xFFFFFFFFFFFFFFF0uLL) == v11 )
          {
            _InterlockedAdd((volatile signed __int32 *)(i & 0xFFFFFFFFFFFFFFF0uLL | 0xC), -(i & 0xF));
            EtwpPrepareDirtyBuffer((__int64)a1, v11);
          }
        }
        v7 = ++v1;
      }
      while ( v1 < UsedProcessorCount );
    }
    EtwpLockUnlockBufferList((__int64)a1);
    if ( (a1[3] & 0x4000000) == 0 )
    {
      v18 = EtwpQueryUsedProcessorCount((__int64)a1);
      if ( _InterlockedCompareExchange64((volatile signed __int64 *)a1 + 199, *((_QWORD *)a1 + 101), -1LL) != -1 )
      {
        return 3221225539LL;
      }
      v19 = 0LL;
      if ( *((_QWORD *)a1 + 197) )
      {
        v20 = 0;
        if ( v18 )
        {
          v21 = 0;
          do
          {
            v22 = v21;
            v23 = *(_QWORD *)(*((_QWORD *)a1 + 197) + 8LL * v21);
            v24 = *(_QWORD *)(*((_QWORD *)a1 + 198) + 8LL * v21);
            do
            {
              if ( v23 <= v24 )
              {
                break;
              }
              v28 = v24;
              v24 = _InterlockedCompareExchange64(
                      (volatile signed __int64 *)(*((_QWORD *)a1 + 198) + 8 * v22),
                      v23,
                      v24);
            }
            while ( v28 != v24 );
            v21 = ++v20;
          }
          while ( v20 < v18 );
        }
      }
      v25 = EtwpFindAndLockBufferForFlushing((__int64)a1, *((_QWORD *)a1 + 199));
      if ( v25 )
      {
        do
        {
          EtwpWaitForBufferReferenceCount(v25);
          if ( (unsigned int)EtwpPrepareHeader((__int64)a1, v25, 0) != -2147483614 )
          {
            v6 = EtwpFlushBufferToLogfile((__int64)a1, (unsigned int *)v25);
            if ( !v19 )
            {
              v19 = *(_QWORD *)(v25 + 16);
            }
          }
          _InterlockedAdd64((volatile signed __int64 *)a1 + 199, 0xFFFFFFFFFFFFFFFFuLL);
          _InterlockedExchange((volatile __int32 *)(v25 + 44), 0);
          if ( v6 < 0 )
          {
            break;
          }
          v25 = EtwpFindAndLockBufferForFlushing((__int64)a1, *((_QWORD *)a1 + 199));
        }
        while ( v25 );
        LogFile = v6;
      }
      if ( *((_QWORD *)a1 + 198) )
      {
        v33 = (unsigned int *)*((_QWORD *)a1 + 10);
        if ( v33 != a1 + 20 )
        {
          while ( v33 )
          {
            v34 = *((_QWORD *)v33 + 2);
            v35 = *(_QWORD *)(v34 + 16);
            v36 = *(unsigned __int16 *)(v34 + 40);
            if ( v35 < v19 && *(_QWORD *)(v34 + 24) <= *((_QWORD *)a1 + 199) )
            {
              v54 = *(_QWORD *)(*((_QWORD *)a1 + 198) + 8 * v36);
              do
              {
                if ( v35 <= v54 )
                {
                  break;
                }
                v67 = v54;
                v54 = _InterlockedCompareExchange64(
                        (volatile signed __int64 *)(*((_QWORD *)a1 + 198) + 8 * v36),
                        v35,
                        v54);
              }
              while ( v67 != v54 );
            }
            v33 = *(unsigned int **)v33;
            if ( v33 == a1 + 20 )
            {
              v33 = 0LL;
            }
          }
        }
      }
LABEL_35:
      EtwpFinalizeHeader((__int64)a1, 0);
      a1[62] = 0;
      *((_QWORD *)a1 + 199) = -1LL;
      goto LABEL_36;
    }
    EtwpBufferingModeCompressionFlush((__int64)a1, v15, v16, v17);
    v29 = a1 + 20;
    v30 = *((_QWORD *)a1 + 101) + 1LL;
    while ( 1 )
    {
      while ( 1 )
      {
        while ( 1 )
        {
          while ( 1 )
          {
            if ( v30 < 0 )
            {
              goto LABEL_35;
            }
            v31 = 0LL;
            v32 = 0LL;
            --v30;
            if ( (_QWORD *)*v29 != v29 )
            {
              v31 = (_QWORD *)*v29;
            }
            while ( v31 )
            {
              v59 = *(_QWORD *)(v31[2] + 24LL);
              if ( v59 == v30 )
              {
                v32 = v31[2];
                break;
              }
              if ( v59 < v30 && (!v32 || v59 > *(_QWORD *)(v32 + 24)) )
              {
                v32 = v31[2];
              }
              v31 = (_QWORD *)*v31;
              if ( v31 == v29 )
              {
                v31 = 0LL;
              }
            }
            if ( !v32 )
            {
              goto LABEL_35;
            }
            v60 = *(_DWORD *)(v32 + 44);
            if ( v60 == 5 || v60 == 4 )
            {
              v61 = _InterlockedCompareExchange((volatile signed __int32 *)(v32 + 44), 3, v60);
              if ( v60 == v61 )
              {
                break;
              }
            }
          }
          if ( *(_QWORD *)(v32 + 24) == v30 )
          {
            break;
          }
          _InterlockedCompareExchange((volatile signed __int32 *)(v32 + 44), v60, 3);
        }
        EtwpWaitForBufferReferenceCount(v32);
        if ( v61 != 5 )
        {
          break;
        }
        if ( *(_DWORD *)(v32 + 8) != 72 )
        {
          v62 = (unsigned int *)(v32 + 72);
          v63 = v32 + *(unsigned int *)(v32 + 8);
          *(_QWORD *)(v32 + 104) = 0LL;
          while ( (unsigned __int64)v62 + *v62 < v63 )
          {
            v64 = v62;
            v62 = (unsigned int *)((char *)v62 + *v62);
            *((_QWORD *)v62 + 4) = v64;
          }
          do
          {
            if ( (unsigned int)EtwpPrepareHeader((__int64)a1, (__int64)v62, 64) == -2147483614 )
            {
              v65 = LogFile;
            }
            else
            {
              v65 = EtwpFlushBufferToLogfile((__int64)a1, v62);
              LogFile = v65;
            }
            v62 = (unsigned int *)*((_QWORD *)v62 + 4);
          }
          while ( v62 );
          v66 = 5;
          goto LABEL_116;
        }
        _InterlockedExchange((volatile __int32 *)(v32 + 44), 0);
      }
      if ( v61 == 4 )
      {
        if ( (unsigned int)EtwpPrepareHeader((__int64)a1, v32, 0) == -2147483614 )
        {
          v65 = LogFile;
        }
        else
        {
          v65 = EtwpFlushBufferToLogfile((__int64)a1, (unsigned int *)v32);
          LogFile = v65;
        }
        v66 = 4;
LABEL_116:
        _InterlockedCompareExchange((volatile signed __int32 *)(v32 + 44), v60, v66);
        if ( v65 < 0 )
        {
          goto LABEL_35;
        }
      }
    }
  }
  memset_0(v72, 0, 0x78uLL);
  CurrentServerSiloGlobals = PsGetCurrentServerSiloGlobals();
  GuidEntryByGuid = EtwpFindGuidEntryByGuid(CurrentServerSiloGlobals[104], qword_14003ADF0, 0);
  v58 = (__int64)GuidEntryByGuid;
  if ( !GuidEntryByGuid )
  {
    goto LABEL_37;
  }
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  v42 = GuidEntryByGuid + 83;
  v43 = (AutoBoost *)KeAbPreAcquire((__int64)(GuidEntryByGuid + 83), 0LL, 0LL, v57);
  v45 = v43;
  if ( _interlockedbittestandset64((volatile signed __int32 *)v42, 0LL) )
  {
    ExfAcquirePushLockExclusiveEx(v42, v43, (struct _KTHREAD *)v42);
  }
  if ( v45 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      AutoBoost::KiAbpPostAcquire(v45, v44);
    }
    else
    {
      *((_BYTE *)v45 + 10) = 1;
    }
  }
  v46 = (_QWORD *)(v58 + 56);
  *(_QWORD *)(v58 + 672) = KeGetCurrentThread();
  if ( (_QWORD *)*v46 == v46 || !EtwpGetEnableInfoIndex(v58, *a1, &v71) )
  {
    *(_QWORD *)(v58 + 672) = 0LL;
    v37 = (signed __int64 *)(v58 + 664);
    v38 = *v37;
    v39 = *v37 - 16;
    if ( (unsigned __int64)*v37 >> 4 <= 1 )
    {
      v39 = 0LL;
    }
    _m_prefetchw(v37);
    if ( (v38 & 2) != 0 || (v40 = *v37, v40 != _InterlockedCompareExchange64(v37, v39, v38)) )
    {
      ExfReleasePushLock(v37);
    }
    KeAbPostRelease((ULONG_PTR)v37);
    KeLeaveCriticalRegion();
    goto LABEL_37;
  }
  v73 = *(_WORD *)a1;
  v72[0] = 3;
  v74 = 2;
  v72[18] = 2;
  for ( j = (_QWORD *)*v46; j != v46; j = (_QWORD *)*j )
  {
    EtwpSendDataBlock((__int64)j, (__int64)v72, v47);
  }
  *(_QWORD *)(v58 + 672) = 0LL;
  v49 = (signed __int64 *)(v58 + 664);
  _m_prefetchw(v49);
  v50 = *v49;
  v51 = *v49 - 16;
  if ( (unsigned __int64)*v49 >> 4 <= 1 )
  {
    v51 = 0LL;
  }
  if ( (v50 & 2) != 0 || (v52 = *v49, v52 != _InterlockedCompareExchange64(v49, v51, v50)) )
  {
    ExfReleasePushLock(v49);
  }
  KeAbPostRelease((ULONG_PTR)v49);
  KeLeaveCriticalRegion();
  v53 = _InterlockedExchange64((volatile __int64 *)a1 + 16, 0LL);
  if ( v53 )
  {
    do
    {
      v68 = *(_QWORD *)(v53 + 32);
      EtwpWaitForBufferReferenceCount(v53);
      v69 = *(_QWORD *)(v53 + 64);
      *(_QWORD *)(v53 + 56) = 0LL;
      *(_QWORD *)(v53 + 64) = 0LL;
      LogFile = EtwpFlushBuffer((__int64)a1, v53, v68 == 0);
      *(_WORD *)(v53 + 52) = 0;
      guard_dispatch_icall_no_overrides((unsigned int)LogFile, v53, v69);
      v53 = v68;
    }
    while ( v68 );
  }
  EtwpFinalizeHeader((__int64)a1, 0);
LABEL_36:
  v6 = LogFile;
LABEL_37:
  v26 = (void *)*((_QWORD *)a1 + 100);
  if ( v26 )
  {
    ZwClose(v26);
    *((_QWORD *)a1 + 100) = 0LL;
  }
  RtlFreeAnsiString((PUNICODE_STRING)(a1 + 38));
  return (unsigned int)v6;
}
