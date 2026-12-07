/*
 * XREFs of PspProcessQosChangeNotificationWorker
 * Callers:
 *     <none>
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     ExGetExtensionTable
 *     ExReleaseExtensionTable
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeCalculateProcessDefaultQos
 *     KeLeaveCriticalRegion
 *     ObfDereferenceObjectWithTag
 *     PsGetProcessId
 */

void __fastcall PspProcessQosChangeNotificationWorker(__int64 a1, __int64 a2, __int64 a3, struct _KLOCK_ENTRIES *a4)
{
  struct _KTHREAD *CurrentThread; // rax
  AutoBoost *v5; // rax
  void *v6; // rdx
  signed __int8 v7; // cf
  AutoBoost *v8; // rdi
  unsigned __int64 ExtensionTable; // rsi
  struct _KPROCESS *v10; // rdi
  char v11; // r14
  __int64 v12; // rdx
  unsigned int ProcessId; // eax
  unsigned __int8 *v14; // rdx
  struct _KLOCK_ENTRIES *v15; // r9
  AutoBoost *v16; // rax
  void *v17; // rdx
  AutoBoost *v18; // rdi
  _QWORD *v19; // rcx
  char v20; // [rsp+30h] [rbp-49h] BYREF
  unsigned int v21; // [rsp+34h] [rbp-45h] BYREF
  __int64 v22; // [rsp+38h] [rbp-41h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v23; // [rsp+40h] [rbp-39h] BYREF
  unsigned int *v24; // [rsp+60h] [rbp-19h]
  __int64 v25; // [rsp+68h] [rbp-11h]
  char *v26; // [rsp+70h] [rbp-9h]
  __int64 v27; // [rsp+78h] [rbp-1h]
  __int64 *v28; // [rsp+80h] [rbp+7h]
  __int64 v29; // [rsp+88h] [rbp+Fh]

  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  v5 = (AutoBoost *)KeAbPreAcquire((__int64)&qword_140F0B428, 0LL, 0LL, a4);
  v7 = _interlockedbittestandset64((volatile signed __int32 *)&qword_140F0B428, 0LL);
  v8 = v5;
  if ( v7 )
  {
    ExfAcquirePushLockExclusiveEx(&qword_140F0B428, v5, (struct _KTHREAD *)&qword_140F0B428);
  }
  if ( v8 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      AutoBoost::KiAbpPostAcquire(v8, v6);
    }
    else
    {
      *((_BYTE *)v8 + 10) = 1;
    }
  }
  ExtensionTable = ExGetExtensionTable((_EX_RUNDOWN_REF *)PspDxgExtensionHost);
  while ( 1 )
  {
    v19 = (_QWORD *)qword_140F0B430;
    if ( !qword_140F0B430 )
    {
      break;
    }
    v10 = (struct _KPROCESS *)(qword_140F0B430 - 2104);
    qword_140F0B430 = *(_QWORD *)qword_140F0B430;
    *v19 = 1LL;
    v11 = KeCalculateProcessDefaultQos((__int64)(v19 - 263));
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&qword_140F0B428, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)&qword_140F0B428);
    }
    KeAbPostRelease((ULONG_PTR)&qword_140F0B428);
    if ( ExtensionTable )
    {
      LOBYTE(v12) = v11;
      guard_dispatch_icall_no_overrides((__int64)v10, v12);
      if ( (unsigned int)dword_140E08560 > 5 && tlgKeywordOn((__int64)&dword_140E08560, 1LL) )
      {
        ProcessId = (unsigned int)PsGetProcessId(v10);
        v14 = (unsigned __int8 *)&qword_140055490;
LABEL_17:
        v21 = ProcessId;
        v25 = 4LL;
        v24 = &v21;
        v20 = v11;
        v26 = &v20;
        v27 = 1LL;
        v28 = &v22;
        v22 = 0x1000000LL;
        v29 = 8LL;
        tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_140E08560, v14, 0LL, 0LL, 5u, &v23);
      }
    }
    else if ( (unsigned int)dword_140E08560 > 5 && tlgKeywordOn((__int64)&dword_140E08560, 1LL) )
    {
      ProcessId = (unsigned int)PsGetProcessId(v10);
      v14 = (unsigned __int8 *)&dword_140055424;
      goto LABEL_17;
    }
    ObfDereferenceObjectWithTag(v10, 'qDsP');
    v16 = (AutoBoost *)KeAbPreAcquire((__int64)&qword_140F0B428, 0LL, 0LL, v15);
    v7 = _interlockedbittestandset64((volatile signed __int32 *)&qword_140F0B428, 0LL);
    v18 = v16;
    if ( v7 )
    {
      ExfAcquirePushLockExclusiveEx(&qword_140F0B428, v16, (struct _KTHREAD *)&qword_140F0B428);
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
  }
  PspQosChangeNotifyWorkGlobals &= ~1uLL;
  if ( ExtensionTable )
  {
    ExReleaseExtensionTable((_EX_RUNDOWN_REF *)PspDxgExtensionHost);
  }
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&qword_140F0B428, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)&qword_140F0B428);
  }
  KeAbPostRelease((ULONG_PTR)&qword_140F0B428);
  KeLeaveCriticalRegion();
}
