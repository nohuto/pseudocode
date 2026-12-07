/*
 * XREFs of SmProcessCompressionInfoRequest
 * Callers:
 *     SmQueryStoreInformation
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     ?SmStGetStoreStats@?$SMKM_STORE@USM_TRAITS@@@@SAJPEAU1@W4_ST_STATS_LEVEL@@PEAU_ST_STATS@@PEAK@Z
 *     __security_check_cookie
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegion
 *     memset_0
 *     ProbeForWrite
 *     PsDereferencePartition
 *     PsReferencePartitionByHandle
 *     RtlCopyFromUser
 *     RtlCopyToUser
 *     RtlCopyVolatileMemory
 *     SmKmStoreDereference
 *     SmKmStoreReferenceEx
 *     SmpGetProcessPartition
 */

__int64 __fastcall SmProcessCompressionInfoRequest(char *Destination, size_t Length, _DWORD *a3, char a4)
{
  size_t v5; // r15
  size_t v7; // r8
  char *v8; // rdx
  __int64 ProcessPartition; // rsi
  struct _KLOCK_ENTRIES *v10; // r9
  volatile signed __int64 *v11; // rbx
  struct _KTHREAD *CurrentThread; // rax
  AutoBoost *v13; // rax
  void *v14; // rdx
  AutoBoost *v15; // r14
  __int64 v16; // rcx
  unsigned int i; // edi
  __int64 v18; // rax
  __int64 v19; // rdx
  __int64 v20; // r14
  int v21; // ebx
  int StoreStats; // ebx
  __int64 v24; // rdx
  __int64 v25; // r8
  unsigned int v26[4]; // [rsp+30h] [rbp-698h] BYREF
  __int64 v27; // [rsp+40h] [rbp-688h] BYREF
  __int128 Destinationa; // [rsp+48h] [rbp-680h] BYREF
  __int128 v29; // [rsp+58h] [rbp-670h]
  __int128 v30; // [rsp+68h] [rbp-660h] BYREF
  _DWORD *v31; // [rsp+78h] [rbp-650h]
  _BYTE v32[12]; // [rsp+80h] [rbp-648h] BYREF
  unsigned int v33; // [rsp+8Ch] [rbp-63Ch]
  unsigned int v34; // [rsp+A0h] [rbp-628h]
  unsigned int v35; // [rsp+A4h] [rbp-624h]
  unsigned int v36[373]; // [rsp+ACh] [rbp-61Ch]

  v31 = a3;
  v5 = (unsigned int)Length;
  memset_0(v32, 0, 0x600uLL);
  v27 = 0LL;
  Destinationa = 0LL;
  v29 = 0LL;
  v30 = 0LL;
  if ( (unsigned int)v5 < 0x28 )
  {
    v21 = -1073741306;
    goto LABEL_29;
  }
  if ( a4 )
  {
    ProbeForWrite(Destination, (unsigned int)v5, 8u);
    RtlCopyFromUser(&Destinationa, Destination, 0x28uLL);
  }
  else
  {
    RtlCopyVolatileMemory(&Destinationa, Destination, 0x28uLL);
  }
  if ( (unsigned int)(unsigned __int8)Destinationa - 3 > 1 )
  {
    v21 = -1073741735;
    goto LABEL_29;
  }
  if ( (unsigned __int8)Destinationa == 4 && (_DWORD)v5 != 48 || (unsigned __int8)Destinationa == 3 && (_DWORD)v5 != 40 )
  {
    v21 = -1073741820;
    goto LABEL_29;
  }
  v7 = (unsigned int)(v5 - 40);
  v8 = Destination + 40;
  if ( a4 )
  {
    RtlCopyFromUser((char *)&v30 + 8, v8, v7);
  }
  else
  {
    RtlCopyVolatileMemory((char *)&v30 + 8, v8, v7);
  }
  if ( (unsigned int)Destinationa >> 8 )
  {
    v21 = -1073741811;
    goto LABEL_29;
  }
  if ( *((_QWORD *)&v30 + 1) )
  {
    v21 = PsReferencePartitionByHandle(*((ULONG_PTR *)&v30 + 1), 1u, a4, 'RQmS', &v27);
    if ( v21 < 0 )
    {
      goto LABEL_29;
    }
    ProcessPartition = *(_QWORD *)(v27 + 24);
    if ( !ProcessPartition )
    {
LABEL_40:
      v21 = -1073741399;
      goto LABEL_29;
    }
  }
  else
  {
    ProcessPartition = SmpGetProcessPartition((__int64)KeGetCurrentThread()->ApcState.Process);
  }
  v11 = (volatile signed __int64 *)(ProcessPartition + 2264);
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  v13 = (AutoBoost *)KeAbPreAcquire(ProcessPartition + 2264, 0LL, 0LL, v10);
  v15 = v13;
  if ( _interlockedbittestandset64((volatile signed __int32 *)(ProcessPartition + 2264), 0LL) )
  {
    ExfAcquirePushLockExclusiveEx(
      (unsigned __int64 *)(ProcessPartition + 2264),
      v13,
      (struct _KTHREAD *)(ProcessPartition + 2264));
  }
  if ( v15 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      AutoBoost::KiAbpPostAcquire(v15, v14);
    }
    else
    {
      *((_BYTE *)v15 + 10) = 1;
    }
  }
  v16 = *(_QWORD *)(ProcessPartition + 2280);
  if ( !v16 )
  {
    if ( (_InterlockedExchangeAdd64(v11, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)(ProcessPartition + 2264));
    }
    KeAbPostRelease(ProcessPartition + 2264);
    KeLeaveCriticalRegion();
    goto LABEL_40;
  }
  DWORD1(Destinationa) = *(_DWORD *)(v16 + 464);
  *((_QWORD *)&Destinationa + 1) = *(_QWORD *)(v16 + 1168) << 12;
  if ( (_InterlockedExchangeAdd64(v11, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)(ProcessPartition + 2264));
  }
  KeAbPostRelease(ProcessPartition + 2264);
  KeLeaveCriticalRegion();
  v29 = 0uLL;
  for ( i = 0; i < 0x400; ++i )
  {
    v18 = SmKmStoreReferenceEx(ProcessPartition, i);
    v20 = v18;
    if ( v18 )
    {
      v26[0] = 1536;
      StoreStats = SMKM_STORE<SM_TRAITS>::SmStGetStoreStats(v18, v19, (__int64)v32, v26);
      SmKmStoreDereference(ProcessPartition, *(_DWORD *)(v20 + 2464));
      if ( StoreStats >= 0 )
      {
        v24 = 0LL;
        v25 = *((_QWORD *)&v29 + 1);
        do
        {
          v25 += v33 * (unsigned __int64)v36[2 * v24];
          *((_QWORD *)&v29 + 1) = v25;
          ++v24;
        }
        while ( v24 != 8 );
        *(_QWORD *)&v29 = ((unsigned __int64)v34 << 12) + v29;
        *(_QWORD *)&v30 = ((unsigned __int64)v35 << 12) + v30;
      }
    }
  }
  v21 = 0;
  if ( a4 )
  {
    RtlCopyToUser(Destination, &Destinationa, v5);
  }
  else
  {
    RtlCopyVolatileMemory(Destination, &Destinationa, v5);
  }
  *v31 = v5;
LABEL_29:
  if ( v27 )
  {
    PsDereferencePartition(v27);
  }
  return (unsigned int)v21;
}
