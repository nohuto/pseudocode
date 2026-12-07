/*
 * XREFs of EtwpGetLoggerInfoFromContext
 * Callers:
 *     EtwpFlushTrace
 *     EtwpIncrementTraceFile
 *     EtwpQueryTrace
 *     EtwpStartLogger
 *     EtwpStopTrace
 *     EtwpTransitionToRealtime
 *     EtwpUpdateTrace
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     memcmp
 *     ProbeForRead
 *     ProbeForWrite
 *     PsGetCurrentServerSiloGlobals
 *     RtlCopyUnicodeString
 */

__int64 __fastcall EtwpGetLoggerInfoFromContext(__int64 a1, __int64 a2)
{
  int v5; // eax
  _BOOL8 v6; // rdx
  __int16 v7; // ax
  __int64 v8; // rax
  char PreviousMode; // r12
  AutoBoost *v10; // rax
  void *v11; // rdx
  AutoBoost *v12; // r13
  __int64 v13; // rax
  __int64 v14; // r13
  const UNICODE_STRING *v16; // r14
  size_t v17; // rdi
  __int64 v18; // rcx
  __int64 v19; // rax
  __int64 i; // r8
  unsigned __int64 v21; // rax
  _OWORD v24[2]; // [rsp+68h] [rbp-50h]

  if ( (*(_DWORD *)(a2 + 12) & 0x2000000) != 0 )
  {
    v18 = 32LL * *(unsigned __int8 *)(a2 + 818);
    v19 = *(_QWORD *)(a2 + 1360);
    v24[0] = *(_OWORD *)(v18 + v19 + 4556);
    v24[1] = *(_OWORD *)(v18 + v19 + 4572);
    for ( i = 0LL; i != 8; ++i )
    {
      if ( (HIDWORD(EtwpEnableFlagMap[i]) & *((_DWORD *)v24 + ((unsigned __int64)HIDWORD(EtwpEnableFlagMap[i]) >> 29)) & 0x1FFFFFFF) != 0 )
      {
        v21 = (unsigned __int64)LODWORD(EtwpEnableFlagMap[i]) >> 29;
        *((_DWORD *)v24 + v21) |= EtwpEnableFlagMap[i] & 0x1FFFFFFF;
      }
    }
    v5 = v24[0];
  }
  else
  {
    v5 = 0;
  }
  *(_DWORD *)(a1 + 72) = v5;
  *(_OWORD *)(a1 + 24) = *(_OWORD *)(a2 + 276);
  *(_DWORD *)(a1 + 64) = *(_DWORD *)(a2 + 12);
  *(_DWORD *)(a1 + 60) = *(_DWORD *)(a2 + 292);
  *(_DWORD *)(a1 + 68) = *(_DWORD *)(a2 + 208);
  *(_DWORD *)(a1 + 48) = *(_DWORD *)(a2 + 4) >> 10;
  *(_DWORD *)(a1 + 96) = *(_DWORD *)(a2 + 232);
  *(_DWORD *)(a1 + 52) = *(_DWORD *)(a2 + 224);
  *(_DWORD *)(a1 + 56) = *(_DWORD *)(a2 + 236);
  *(_DWORD *)(a1 + 104) = *(_DWORD *)(a2 + 240);
  *(_DWORD *)(a1 + 100) = *(_DWORD *)(a2 + 228);
  *(_DWORD *)(a1 + 108) = *(_DWORD *)(a2
                                    + (-(__int64)(*(_DWORD *)(a2 + 256) < *(_DWORD *)(a2 + 248)) & 0xFFFFFFFFFFFFFFF8uLL)
                                    + 256);
  *(_QWORD *)(a1 + 80) = 0LL;
  v6 = (*(_DWORD *)(a2 + 816) & 0x10) != 0;
  *(_QWORD *)(a1 + 80) = v6;
  *(_QWORD *)(a1 + 80) = v6 | ((*(_DWORD *)(a2 + 816) & 0x8000000) != 0 ? 2 : 0);
  *(_DWORD *)(a1 + 112) = *(_DWORD *)(a2 + 252);
  *(_DWORD *)(a1 + 116) = *(_DWORD *)(a2 + 260);
  *(_DWORD *)(a1 + 160) = *(_DWORD *)(a2 + 344);
  *(_DWORD *)(a1 + 76) = *(_DWORD *)(a2 + 212);
  if ( *(_DWORD *)a2 )
  {
    v7 = *(_WORD *)a2;
  }
  else
  {
    v7 = -1;
  }
  *(_WORD *)(a1 + 8) = v7;
  v8 = *(_QWORD *)(a2 + 32);
  if ( v8 )
  {
    *(_QWORD *)(a1 + 120) = *(_QWORD *)(v8 + 1296);
  }
  *(_DWORD *)(a1 + 40) = *(_DWORD *)(a2 + 200);
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  v10 = (AutoBoost *)KeAbPreAcquire(a2 + 688, 0LL, 0LL, (struct _KLOCK_ENTRIES *)a1);
  v12 = v10;
  if ( _interlockedbittestandset64((volatile signed __int32 *)(a2 + 688), 0LL) )
  {
    ExfAcquirePushLockExclusiveEx((unsigned __int64 *)(a2 + 688), v10, (struct _KTHREAD *)(a2 + 688));
  }
  if ( v12 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      AutoBoost::KiAbpPostAcquire(v12, v11);
    }
    else
    {
      *((_BYTE *)v12 + 10) = 1;
    }
  }
  v13 = *(unsigned __int16 *)(a2 + 152);
  if ( (_WORD)v13 && *(_WORD *)(a1 + 130) )
  {
    if ( PreviousMode )
    {
      ProbeForWrite(*(volatile void **)(a1 + 136), v13 + 2, 2u);
    }
    RtlCopyUnicodeString((PUNICODE_STRING)(a1 + 128), (PCUNICODE_STRING)(a2 + 152));
    v14 = a1;
  }
  else
  {
    v14 = a1;
  }
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)(a2 + 688), 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)(a2 + 688));
  }
  KeAbPostRelease(a2 + 688);
  v16 = (const UNICODE_STRING *)(a2 + 136);
  if ( *(_WORD *)(a2 + 136) && *(_WORD *)(a1 + 146) )
  {
    if ( PreviousMode )
    {
      ProbeForRead(*(volatile void **)(a1 + 152), *(unsigned __int16 *)(a1 + 144), 2u);
    }
    PsGetCurrentServerSiloGlobals();
    v17 = *(unsigned __int16 *)(a2 + 136);
    if ( (_WORD)v17 != *(_WORD *)(a1 + 144) || memcmp(*(const void **)(a2 + 144), *(const void **)(v14 + 152), v17) )
    {
      if ( PreviousMode )
      {
        ProbeForWrite(*(volatile void **)(v14 + 152), v17 + 2, 2u);
      }
      RtlCopyUnicodeString((PUNICODE_STRING)(a1 + 144), v16);
    }
  }
  return 0LL;
}
