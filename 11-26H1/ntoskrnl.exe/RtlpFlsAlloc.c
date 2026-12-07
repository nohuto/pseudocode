/*
 * XREFs of RtlpFlsAlloc
 * Callers:
 *     PspTlsAlloc
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     ?SlotAllocate@?$RTL_BINARY_ARRAY@URTLP_FLS_CALLBACK_ENTRY@@$03$03@@SAKPEAU1@@Z
 *     ?SlotFree@?$RTL_BINARY_ARRAY@URTLP_FLS_CALLBACK_ENTRY@@$03$03@@SAXPEAU1@K@Z
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 */

__int64 __fastcall RtlpFlsAlloc(__int64 a1, __int64 a2, __int64 a3, struct _KLOCK_ENTRIES *a4, unsigned int *a5)
{
  AutoBoost *v6; // rax
  void *v7; // rdx
  signed __int8 v8; // cf
  AutoBoost *v9; // rbx
  __int64 v10; // r14
  unsigned int v11; // eax
  unsigned int v12; // edi
  int v13; // ecx
  __int64 v14; // r9
  __int64 v15; // rax
  unsigned int v16; // edi
  int v18; // r9d
  __int64 v19; // r8
  __int64 v20; // rax
  __int64 v21; // rcx

  v6 = (AutoBoost *)KeAbPreAcquire((__int64)&PspTlsContext, 0LL, 0LL, a4);
  v8 = _interlockedbittestandset64((volatile signed __int32 *)&PspTlsContext, 0LL);
  v9 = v6;
  if ( v8 )
  {
    ExfAcquirePushLockExclusiveEx(&PspTlsContext, v6, (struct _KTHREAD *)&PspTlsContext);
  }
  if ( v9 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      AutoBoost::KiAbpPostAcquire(v9, v7);
    }
    else
    {
      *((_BYTE *)v9 + 10) = 1;
    }
  }
  v10 = 8LL;
  while ( 1 )
  {
    v11 = RTL_BINARY_ARRAY<RTLP_FLS_CALLBACK_ENTRY,4,4>::SlotAllocate((__int64)(&PspTlsContext + 1));
    if ( v11 == -1 )
    {
      goto LABEL_16;
    }
    v12 = v11 - 16;
    if ( v11 != 16 )
    {
      break;
    }
    _BitScanReverse((unsigned int *)&v13, 0x10u);
    v14 = *(&PspTlsContext + (unsigned int)(v13 - 4) + 1);
    if ( v14 )
    {
      v15 = v14 + 8 * ((v11 ^ (1 << v13)) + 4LL * (v11 ^ (1 << v13)) + 2);
    }
    else
    {
      v15 = 8LL;
    }
    *(_QWORD *)v15 = -1LL;
  }
  if ( v12 >= 0xF0 )
  {
    RTL_BINARY_ARRAY<RTLP_FLS_CALLBACK_ENTRY,4,4>::SlotFree((__int64)(&PspTlsContext + 1), v11);
LABEL_16:
    v16 = -1073741801;
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&PspTlsContext, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)&PspTlsContext);
    }
    KeAbPostRelease((ULONG_PTR)&PspTlsContext);
    return v16;
  }
  _BitScanReverse((unsigned int *)&v18, v11);
  v19 = *(&PspTlsContext + (unsigned int)(v18 - 4) + 1);
  if ( v19 )
  {
    v21 = 5LL * (v11 ^ (1 << v18));
    v10 = v19 + 8 * (v21 + 2);
    v20 = v19 + 8 * (v21 + 3);
  }
  else
  {
    v20 = 16LL;
  }
  if ( !a3 )
  {
    a3 = -1LL;
  }
  *(_QWORD *)v10 = a3;
  *(_QWORD *)v20 = 0LL;
  if ( v12 > dword_140E277B0 )
  {
    dword_140E277B0 = v12;
  }
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&PspTlsContext, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)&PspTlsContext);
  }
  KeAbPostRelease((ULONG_PTR)&PspTlsContext);
  *a5 = v12;
  return 0;
}
