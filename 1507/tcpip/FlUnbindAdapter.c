/*
 * XREFs of FlUnbindAdapter @ 0x1C0094F20
 * Callers:
 *     <none>
 * Callees:
 *     RtlAcquireWriteLock @ 0x1C005DB6C (RtlAcquireWriteLock.c)
 *     FlpRemoveWolPattern @ 0x1C0079B48 (FlpRemoveWolPattern.c)
 *     _TlgKeywordOn @ 0x1C0087F34 (_TlgKeywordOn.c)
 *     FlpDeleteInterface @ 0x1C0094BC4 (FlpDeleteInterface.c)
 *     FlpCleanupPortCoalescedWakePatterns @ 0x1C0094E94 (FlpCleanupPortCoalescedWakePatterns.c)
 *     FlpRemoveInterface @ 0x1C0094EC0 (FlpRemoveInterface.c)
 *     FlpSerializedNdisRequest @ 0x1C0095174 (FlpSerializedNdisRequest.c)
 *     FlpUninitializeProviderInterfaces @ 0x1C009526C (FlpUninitializeProviderInterfaces.c)
 *     FlpNdisRequest @ 0x1C0097CAC (FlpNdisRequest.c)
 *     FlpDestroyClientInterface @ 0x1C0098698 (FlpDestroyClientInterface.c)
 *     FlpDestroyInterface @ 0x1C00986DC (FlpDestroyInterface.c)
 *     FlpFlushQueuedPmRemoveOids @ 0x1C009904C (FlpFlushQueuedPmRemoveOids.c)
 *     _TlgWrite @ 0x1C00B0A40 (_TlgWrite.c)
 *     __security_check_cookie @ 0x1C00B3BB0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00B40B0 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_d @ 0x1C011882C (WPP_SF_d.c)
 *     FlpDisableIsolationConfiguration @ 0x1C0180B08 (FlpDisableIsolationConfiguration.c)
 */

__int64 __fastcall FlUnbindAdapter(__int64 a1, __int64 a2)
{
  __int64 v3; // rsi
  __int64 v4; // rcx
  PVOID ***v5; // rcx
  PVOID v6; // rdi
  ULONGLONG v7; // rdx
  const struct _TlgProvider_t *v8; // rcx
  unsigned int v9; // eax
  __int64 v10; // r9
  __int64 v11; // rax
  PVOID **v13; // rax
  PVOID *v14; // rdx
  PVOID **v15; // rdx
  PVOID *v16; // rax
  const struct _TlgProvider_t *v17; // rcx
  const GUID *v18; // r8
  const GUID *v19; // r9
  PVOID P; // [rsp+48h] [rbp-C0h] BYREF
  PVOID *p_P; // [rsp+50h] [rbp-B8h]
  int v22; // [rsp+58h] [rbp-B0h] BYREF
  int v23; // [rsp+5Ch] [rbp-ACh] BYREF
  int v24; // [rsp+60h] [rbp-A8h] BYREF
  int v25; // [rsp+68h] [rbp-A0h] BYREF
  int v26; // [rsp+6Ch] [rbp-9Ch] BYREF
  int v27; // [rsp+70h] [rbp-98h] BYREF
  int v28; // [rsp+74h] [rbp-94h] BYREF
  int v29; // [rsp+78h] [rbp-90h] BYREF
  int v30; // [rsp+80h] [rbp-88h] BYREF
  int v31; // [rsp+88h] [rbp-80h] BYREF
  int v32; // [rsp+8Ch] [rbp-7Ch] BYREF
  int v33; // [rsp+90h] [rbp-78h] BYREF
  int v34; // [rsp+98h] [rbp-70h] BYREF
  int v35; // [rsp+9Ch] [rbp-6Ch] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+A0h] [rbp-68h] BYREF
  char pData[32]; // [rsp+B8h] [rbp-50h] BYREF
  int *v38; // [rsp+D8h] [rbp-30h]
  __int64 v39; // [rsp+E0h] [rbp-28h]
  int *v40; // [rsp+E8h] [rbp-20h]
  __int64 v41; // [rsp+F0h] [rbp-18h]
  int *v42; // [rsp+F8h] [rbp-10h]
  __int64 v43; // [rsp+100h] [rbp-8h]
  int *v44; // [rsp+108h] [rbp+0h]
  __int64 v45; // [rsp+110h] [rbp+8h]
  int *v46; // [rsp+118h] [rbp+10h]
  __int64 v47; // [rsp+120h] [rbp+18h]
  int *v48; // [rsp+128h] [rbp+20h]
  __int64 v49; // [rsp+130h] [rbp+28h]
  int *v50; // [rsp+138h] [rbp+30h]
  __int64 v51; // [rsp+140h] [rbp+38h]
  int *v52; // [rsp+148h] [rbp+40h]
  __int64 v53; // [rsp+150h] [rbp+48h]
  int *v54; // [rsp+158h] [rbp+50h]
  __int64 v55; // [rsp+160h] [rbp+58h]
  int *v56; // [rsp+168h] [rbp+60h]
  __int64 v57; // [rsp+170h] [rbp+68h]
  int *v58; // [rsp+178h] [rbp+70h]
  __int64 v59; // [rsp+180h] [rbp+78h]

  if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0 )
  {
    WPP_SF_d(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      43LL,
      &WPP_e0542caf69c25630d95121e00c5b0090_Traceguids,
      *(unsigned int *)(a2 + 936));
  }
  v3 = *(_QWORD *)(a2 + 32);
  *(_DWORD *)(a2 + 148) |= 8u;
  FlpSerializedNdisRequest((PVOID)a2, 0LL, 0LL);
  if ( (*(_DWORD *)(a2 + 856) & 1) != 0 )
    (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)(a2 + 32) + 736LL))(a2, 8LL);
  ExWaitForRundownProtectionReleaseCacheAware(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(a2 + 72));
  if ( FlpIsServerSku && *(_BYTE *)(v3 + 760) && *(_DWORD *)(a2 + 844) )
    FlpDisableIsolationConfiguration(a2);
  FlpDeleteInterface(*(PRTL_DYNAMIC_HASH_TABLE_ENTRY *)(a2 + 192));
  v4 = *(_QWORD *)(a2 + 192);
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v4 + 24), 0xFFFFFFFF) == 1 )
    FlpDestroyClientInterface(v4);
  FlpFlushQueuedPmRemoveOids(a2);
  if ( *(_DWORD *)(a2 + 764) != 1 && _InterlockedDecrement((volatile signed __int32 *)(a2 + 764)) != 1 )
    KeWaitForSingleObject((PVOID)(a2 + 768), UserRequest, 0, 0, 0LL);
  p_P = &P;
  P = &P;
  RtlAcquireWriteLock(a2 + 40, &LockHandle);
  v5 = (PVOID ***)(a2 + 792);
  while ( *v5 != (PVOID **)v5 )
  {
    v13 = *v5;
    v14 = **v5;
    if ( (*v5)[1] != (PVOID *)v5 || v14[1] != v13 )
      __fastfail(3u);
    *v5 = (PVOID **)v14;
    v14[1] = v5;
    v15 = (PVOID **)p_P;
    *v13 = &P;
    v13[1] = (PVOID *)v15;
    if ( *v15 != &P )
      __fastfail(3u);
    *v15 = (PVOID *)v13;
    p_P = (PVOID *)v13;
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  while ( 1 )
  {
    v6 = P;
    if ( P == &P )
      break;
    v16 = *(PVOID **)P;
    if ( *((PVOID **)P + 1) != &P || v16[1] != P )
      __fastfail(3u);
    P = *(PVOID *)P;
    v16[1] = &P;
    FlpRemoveWolPattern(a2, (__int64)v6);
    ExFreePoolWithTag(v6, 0);
  }
  if ( *(_DWORD *)(a2 + 816) )
  {
    v30 = *(_DWORD *)(a2 + 816);
    FlpNdisRequest(a2, 0, 1, -50265845, (__int64)&v30, 4, 0LL);
    *(_DWORD *)(a2 + 816) = 0;
  }
  if ( *(_DWORD *)(a2 + 820) )
  {
    v33 = *(_DWORD *)(a2 + 820);
    FlpNdisRequest(a2, 0, 1, -50265845, (__int64)&v33, 4, 0LL);
    *(_DWORD *)(a2 + 820) = 0;
  }
  FlpCleanupPortCoalescedWakePatterns(a2);
  if ( *(_DWORD *)(a2 + 832) )
  {
    v24 = *(_DWORD *)(a2 + 832);
    FlpNdisRequest(a2, 0, 1, -50265845, (__int64)&v24, 4, 0LL);
    *(_DWORD *)(a2 + 832) = 0;
  }
  if ( (*(_DWORD *)(a2 + 1016) & 0x1000) != 0 && (unsigned int)dword_1C01BFB40 > 5 && TlgKeywordOn(v8, v7) )
  {
    v34 = *(_DWORD *)(a2 + 216);
    v26 = *(_DWORD *)(a2 + 880);
    v32 = *(_DWORD *)(a2 + 884);
    v28 = *(_DWORD *)(a2 + 888);
    v35 = *(_DWORD *)(a2 + 892);
    v22 = *(_DWORD *)(a2 + 896);
    v23 = *(_DWORD *)(a2 + 900);
    v25 = *(_DWORD *)(a2 + 1244);
    v27 = *(_DWORD *)(a2 + 912);
    v29 = *(_DWORD *)(a2 + 916);
    v31 = *(_DWORD *)(a2 + 920);
    v38 = &v34;
    v40 = &v26;
    v42 = &v32;
    v44 = &v28;
    v46 = &v35;
    v48 = &v22;
    v50 = &v23;
    v52 = &v25;
    v54 = &v27;
    v56 = &v29;
    v58 = &v31;
    v39 = 4LL;
    v41 = 4LL;
    v43 = 4LL;
    v45 = 4LL;
    v47 = 4LL;
    v49 = 4LL;
    v51 = 4LL;
    v53 = 4LL;
    v55 = 4LL;
    v57 = 4LL;
    v59 = 4LL;
    TlgWrite(v17, &unk_1C01980F6, v18, v19, 0xDu, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  FlpUninitializeProviderInterfaces(a2);
  v9 = NdisCloseAdapterEx(*(NDIS_HANDLE *)(a2 + 1024));
  v10 = v9;
  if ( v9 == 259 )
  {
    KeWaitForSingleObject((PVOID)(a2 + 120), UserRequest, 0, 0, 0LL);
    v10 = *(unsigned int *)(a2 + 144);
  }
  if ( (int)v10 < 0 )
  {
    if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0 )
    {
      WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 3), 44LL, &WPP_e0542caf69c25630d95121e00c5b0090_Traceguids, v10);
    }
  }
  else
  {
    v11 = *(_QWORD *)(a2 + 32);
    if ( *(_DWORD *)(a2 + 216) == 15 && *(_WORD *)(v11 + 92) == 23 )
      (*(void (__fastcall **)(__int64))(v11 + 488))(a2);
  }
  FlpRemoveInterface(v3 + 544, a2);
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(a2 + 56), 0xFFFFFFFF) == 1 )
    FlpDestroyInterface((PVOID)a2);
  return 0LL;
}
