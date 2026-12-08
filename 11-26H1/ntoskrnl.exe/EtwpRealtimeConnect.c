/*
 * XREFs of EtwpRealtimeConnect
 * Callers:
 *     NtTraceControl
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     EtwpAcquireLoggerContextByLoggerId
 *     EtwpCheckLoggerControlAccess
 *     EtwpOpenConsumer
 *     EtwpSynchronizeWithLogger
 *     ExfAcquirePushLockExclusiveEx
 *     ExfReleasePushLock
 *     ExReleaseRundownProtectionCacheAwareEx
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeReleaseMutex
 *     memset_0
 *     ObCreateObjectEx
 *     ObfDereferenceObject
 *     ObInsertObjectEx
 *     ObReferenceObjectByHandle
 *     ProbeForWrite
 *     PsGetCurrentServerSiloGlobals
 *     RtlReadULongFromUser
 *     RtlWriteULongToUser
 *     ZwClose
 */

__int64 __fastcall EtwpRealtimeConnect(__int64 a1)
{
  unsigned int v2; // r14d
  volatile void *v3; // rdi
  int ULongFromUser; // eax
  int v5; // eax
  int v6; // eax
  _KPROCESS *Process; // rax
  __int16 v8; // ax
  char v9; // al
  SIZE_T v10; // rdx
  unsigned int *v11; // rax
  unsigned int *v12; // rbx
  PVOID v13; // r14
  PVOID v14; // r15
  int v15; // edi
  _WORD *v17; // rdi
  _KPROCESS *v18; // rax
  char v19; // cl
  struct _KLOCK_ENTRIES *v20; // r9
  int inserted; // r15d
  AutoBoost *v22; // rax
  void *v23; // rdx
  AutoBoost *v24; // r14
  unsigned __int64 v25; // rax
  signed __int64 v26; // r8
  __int64 v27; // rtt
  __int16 v28; // ax
  char v29; // al
  int Object; // [rsp+20h] [rbp-E8h]
  PVOID v31; // [rsp+50h] [rbp-B8h] BYREF
  PVOID v32; // [rsp+58h] [rbp-B0h] BYREF
  volatile void *Address; // [rsp+60h] [rbp-A8h]
  unsigned int *v34; // [rsp+68h] [rbp-A0h]
  volatile void *v35; // [rsp+70h] [rbp-98h]
  unsigned int *v36; // [rsp+78h] [rbp-90h]
  unsigned int *v37; // [rsp+80h] [rbp-88h]
  __int64 v38; // [rsp+88h] [rbp-80h]
  volatile void *v39; // [rsp+90h] [rbp-78h]
  __int64 v40; // [rsp+98h] [rbp-70h] BYREF
  _BYTE v41[96]; // [rsp+A0h] [rbp-68h] BYREF
  unsigned int v42; // [rsp+110h] [rbp+8h]
  unsigned int v43; // [rsp+118h] [rbp+10h]
  HANDLE Handle; // [rsp+128h] [rbp+20h] BYREF

  v40 = 0LL;
  memset(v41, 0, 44);
  v32 = 0LL;
  v2 = *(_DWORD *)a1;
  v42 = *(_DWORD *)a1;
  Handle = 0LL;
  v39 = *(volatile void **)(a1 + 16);
  Address = *(volatile void **)(a1 + 8);
  v43 = *(_DWORD *)(a1 + 4);
  v34 = *(unsigned int **)(a1 + 48);
  v3 = *(volatile void **)(a1 + 40);
  v35 = v3;
  v36 = *(unsigned int **)(a1 + 56);
  v37 = *(unsigned int **)(a1 + 64);
  ProbeForWrite(v39, (((v43 >> 12) + 31) >> 3) & 0x1FFFFFFC, 4u);
  ProbeForWrite(Address, v43, 4u);
  ULongFromUser = RtlReadULongFromUser(v34);
  RtlWriteULongToUser(v34, ULongFromUser);
  v5 = RtlReadULongFromUser(v36);
  RtlWriteULongToUser(v36, v5);
  v6 = RtlReadULongFromUser(v37);
  RtlWriteULongToUser(v37, v6);
  Process = KeGetCurrentThread()->ApcState.Process;
  if ( !Process[1].ReadyTime
    || ((v8 = WORD2(Process[3].PerProcessorCycleTimes), v8 == 332) || v8 == 452 ? (v9 = 1) : (v9 = 0), v10 = 4LL, !v9) )
  {
    v10 = 8LL;
  }
  ProbeForWrite(v3, v10, 4u);
  v38 = *((_QWORD *)PsGetCurrentServerSiloGlobals() + 104);
  v11 = EtwpAcquireLoggerContextByLoggerId(v38, v2, 1);
  v12 = v11;
  if ( !v11 )
  {
    return 3221225485LL;
  }
  v13 = 0LL;
  v14 = 0LL;
  if ( (v11[3] & 0x100) == 0 )
  {
    v15 = -1073741811;
LABEL_11:
    KeReleaseMutex((PRKMUTEX)(v12 + 158), 0);
    ExReleaseRundownProtectionCacheAwareEx(
      *(PEX_RUNDOWN_REF_CACHE_AWARE *)(*(_QWORD *)(*((_QWORD *)v12 + 170) + 704LL) + 8LL * *v12),
      1u);
    if ( Handle )
    {
      ZwClose(Handle);
    }
    if ( v14 )
    {
      ObfDereferenceObject(v14);
    }
    if ( v13 )
    {
      ObfDereferenceObject(v13);
    }
    return (unsigned int)v15;
  }
  v15 = EtwpCheckLoggerControlAccess(0x400u, (__int64)v11);
  if ( v15 < 0 )
  {
    goto LABEL_11;
  }
  v15 = EtwpOpenConsumer(&Handle);
  if ( v15 < 0 )
  {
    goto LABEL_11;
  }
  v31 = 0LL;
  v15 = ObReferenceObjectByHandle(*(HANDLE *)(a1 + 24), 2u, (POBJECT_TYPE)ExEventObjectType, 1, &v31, 0LL);
  v14 = v31;
  if ( v15 < 0 )
  {
    goto LABEL_11;
  }
  v31 = 0LL;
  v15 = ObReferenceObjectByHandle(*(HANDLE *)(a1 + 32), 2u, (POBJECT_TYPE)ExEventObjectType, 1, &v31, 0LL);
  v13 = v31;
  if ( v15 < 0 )
  {
    goto LABEL_11;
  }
  *(_DWORD *)v41 = 48;
  *(_QWORD *)&v41[8] = 0LL;
  *(_DWORD *)&v41[24] = 64;
  *(_QWORD *)&v41[16] = 0LL;
  *(_OWORD *)&v41[32] = 0LL;
  v15 = ObCreateObjectEx(0, EtwpRealTimeConnectionObjectType, v41, 1, Object, 160, 0, 0, &v32, 0LL);
  if ( v15 < 0 )
  {
    goto LABEL_11;
  }
  v17 = v32;
  memset_0(v32, 0, 0xA0uLL);
  v17[44] = v42;
  *((_QWORD *)v17 + 2) = Handle;
  *((_QWORD *)v17 + 3) = KeGetCurrentThread()->ApcState.Process;
  *((_QWORD *)v17 + 6) = v14;
  *((_QWORD *)v17 + 7) = v13;
  *((_QWORD *)v17 + 8) = v34;
  *((_QWORD *)v17 + 9) = v35;
  *((_QWORD *)v17 + 14) = Address;
  *((_DWORD *)v17 + 30) = v43;
  *((_QWORD *)v17 + 17) = v36;
  *((_QWORD *)v17 + 18) = v37;
  *((_QWORD *)v17 + 19) = v38;
  *((_DWORD *)v17 + 24) = v43 >> 12;
  *((_QWORD *)v17 + 13) = v39;
  v18 = KeGetCurrentThread()->ApcState.Process;
  if ( v18[1].ReadyTime
    && ((v28 = WORD2(v18[3].PerProcessorCycleTimes), v28 == 332) || v28 == 452 ? (v29 = 1) : (v29 = 0), v29) )
  {
    v19 = 16;
  }
  else
  {
    v19 = 0;
  }
  *((_BYTE *)v17 + 90) = v19 | v17[45] & 0xEF;
  *((_QWORD *)v17 + 5) = a1;
  inserted = ObInsertObjectEx(v17, 0LL, 1024, 1, 0, (__int64)&v40, (__int64 *)(a1 + 72));
  if ( inserted >= 0 )
  {
    v22 = (AutoBoost *)KeAbPreAcquire((__int64)(v12 + 172), 0LL, 0LL, v20);
    v24 = v22;
    if ( _interlockedbittestandset64((volatile signed __int32 *)v12 + 172, 0LL) )
    {
      ExfAcquirePushLockExclusiveEx((unsigned __int64 *)v12 + 86, v22, (struct _KTHREAD *)(v12 + 172));
    }
    if ( v24 )
    {
      if ( (KiAbpGlobalState & 1) != 0 )
      {
        AutoBoost::KiAbpPostAcquire(v24, v23);
      }
      else
      {
        *((_BYTE *)v24 + 10) = 1;
      }
    }
    *((_QWORD *)v12 + 44) = v17;
    _m_prefetchw(v12 + 172);
    v25 = *((_QWORD *)v12 + 86);
    v26 = v25 - 16;
    if ( v25 >> 4 <= 1 )
    {
      v26 = 0LL;
    }
    if ( (v25 & 2) != 0
      || (v27 = *((_QWORD *)v12 + 86),
          v27 != _InterlockedCompareExchange64((volatile signed __int64 *)v12 + 86, v26, v25)) )
    {
      ExfReleasePushLock((struct _LIST_ENTRY *)v12 + 43);
    }
    KeAbPostRelease((ULONG_PTR)(v12 + 172));
    EtwpSynchronizeWithLogger((__int64)v12, 0x20u);
  }
  KeReleaseMutex((PRKMUTEX)(v12 + 158), 0);
  ExReleaseRundownProtectionCacheAwareEx(
    *(PEX_RUNDOWN_REF_CACHE_AWARE *)(*(_QWORD *)(*((_QWORD *)v12 + 170) + 704LL) + 8LL * *v12),
    1u);
  return (unsigned int)inserted;
}
