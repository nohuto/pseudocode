/*
 * XREFs of KsepGetShimsForDriver
 * Callers:
 *     KseDriverLoadImage
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegion
 *     KsepDbFreeDriverShims
 *     KsepDbGetDriverShims
 *     KsepDebugPrint
 *     KsepEngineGetShimsFromRegistry
 *     KsepIsModuleShimmed
 *     KsepLogInfo
 *     KsepPoolAllocatePaged
 *     KsepResolveApplicableShimsForDriver
 */

__int64 __fastcall KsepGetShimsForDriver(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned int a4,
        _QWORD *a5,
        unsigned int *a6)
{
  __int64 v8; // rbp
  int ShimsFromRegistry; // ebx
  _QWORD *v11; // rdi
  unsigned int v12; // esi
  __int64 v14; // rcx
  struct _KTHREAD *CurrentThread; // rax
  AutoBoost *v16; // rax
  void *v17; // rdx
  AutoBoost *v18; // rbp
  _QWORD *v19; // rax
  _QWORD *Paged; // rax
  _QWORD *v21; // r14
  unsigned int v22; // [rsp+30h] [rbp-68h] BYREF
  __int64 v23; // [rsp+38h] [rbp-60h] BYREF
  _QWORD v24[11]; // [rsp+40h] [rbp-58h] BYREF

  v23 = 0LL;
  v8 = a1;
  v22 = 0;
  *a5 = 0LL;
  *a6 = 0;
  v24[0] = 0LL;
  if ( !(unsigned int)KsepIsModuleShimmed((__int64)&KseEngine, a3, v24) )
  {
    ShimsFromRegistry = KsepEngineGetShimsFromRegistry((__int64)&KseEngine, v8, &v23, &v22);
    if ( ShimsFromRegistry == -1073741275 )
    {
      ShimsFromRegistry = KsepDbGetDriverShims(a2, a3, a4, (void **)&v23, &v22);
    }
    v11 = (_QWORD *)v23;
    v12 = v22;
    if ( ShimsFromRegistry < 0 )
    {
      goto LABEL_5;
    }
    ShimsFromRegistry = KsepResolveApplicableShimsForDriver(v23, v22);
    if ( ShimsFromRegistry >= 0 )
    {
      Paged = KsepPoolAllocatePaged(0x28uLL);
      v21 = Paged;
      if ( Paged )
      {
        Paged[2] = a3;
        Paged[4] = v11;
        *((_DWORD *)Paged + 6) = v12;
        CurrentThread = KeGetCurrentThread();
        --CurrentThread->KernelApcDisable;
        v16 = (AutoBoost *)KeAbPreAcquire((struct _KTHREAD *)&qword_140E67020, 0LL);
        v18 = v16;
        if ( _interlockedbittestandset64((volatile signed __int32 *)&qword_140E67020, 0LL) )
        {
          ExfAcquirePushLockExclusiveEx(&qword_140E67020, v16, (struct _KTHREAD *)&qword_140E67020);
        }
        if ( v18 )
        {
          if ( (KiAbpGlobalState & 1) != 0 )
          {
            AutoBoost::KiAbpPostAcquire(v18, v17);
          }
          else
          {
            *((_BYTE *)v18 + 10) = 1;
          }
        }
        v19 = (_QWORD *)qword_140E67018;
        if ( *(_UNKNOWN **)qword_140E67018 != &unk_140E67010 )
        {
          __fastfail(3u);
        }
        *v21 = &unk_140E67010;
        v21[1] = v19;
        *v19 = v21;
        qword_140E67018 = (__int64)v21;
        if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&qword_140E67020, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
        {
          ExfTryToWakePushLock((volatile signed __int64 *)&qword_140E67020);
        }
        KeAbPostRelease((ULONG_PTR)&qword_140E67020);
        KeLeaveCriticalRegion();
        v8 = a1;
LABEL_5:
        *a5 = v11;
        *a6 = v12;
        goto LABEL_6;
      }
      ShimsFromRegistry = -1073741670;
    }
    if ( !v11 )
    {
      return (unsigned int)ShimsFromRegistry;
    }
    if ( v12 )
    {
      KsepDbFreeDriverShims(v11, v12);
    }
LABEL_6:
    if ( ShimsFromRegistry >= 0 )
    {
      KsepHistoryMessages[((unsigned __int8)_InterlockedExchangeAdd(&KsepHistoryMessagesIndex, 1u) + 1) & 0x3F] = 459106LL;
      if ( (KsepDebugFlag & 1) != 0 )
      {
        KsepDebugPrint(7LL, "KSE: got shim(s) for driver [%ws]\n", *(_QWORD *)(v8 + 8));
      }
      KsepLogInfo(7, "KSE: got shim(s) for driver [%ws]\n", *(_QWORD *)(v8 + 8));
    }
    return (unsigned int)ShimsFromRegistry;
  }
  v14 = v24[0];
  *a5 = *(_QWORD *)(v24[0] + 32LL);
  *a6 = *(_DWORD *)(v14 + 24);
  return 0LL;
}
