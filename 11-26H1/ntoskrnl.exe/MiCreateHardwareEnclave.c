/*
 * XREFs of MiCreateHardwareEnclave
 * Callers:
 *     MiCreateEnclave
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     ExAcquireRundownProtection_0
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     ExReleaseRundownProtection_0
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeCreateEnclave
 *     KeGetIdealNodeNumberThread
 *     KiCheckForKernelApcDelivery
 *     MiAllocateEnclavePages
 *     MiDeleteEnclavePages
 *     MiGetVmPartition
 *     MiInitializeEnclavePfn
 *     MiMakeValidPte
 *     MiPageChainCount
 *     MiPrepareEnclaveMetadataPage
 *     MiReserveEnclavePages
 *     MiSanitizeShadowPxe
 *     MiUnlinkPageChainHead
 *     MiWritePteShadow
 */

__int64 __fastcall MiCreateHardwareEnclave(
        unsigned __int64 a1,
        __int64 a2,
        unsigned __int64 a3,
        _QWORD *a4,
        _DWORD *a5)
{
  struct _KTHREAD *CurrentThread; // rbx
  __int64 v6; // r13
  __int64 Process; // r15
  __int64 VmPartition; // r12
  struct _KLOCK_ENTRIES *v11; // r9
  AutoBoost *v13; // rax
  void *v14; // rdx
  AutoBoost *v15; // r14
  _QWORD *v16; // rcx
  bool v17; // zf
  int v18; // ebx
  unsigned __int16 IdealNodeNumberThread; // ax
  unsigned __int64 v20; // rbp
  __int64 v21; // r14
  __int64 *v22; // rax
  unsigned __int64 v23; // rsi
  __int64 v24; // kr00_8
  unsigned __int64 ValidPte; // rax
  int v26; // ecx
  int v27; // ecx
  __int16 v28; // ax
  int v29; // [rsp+20h] [rbp-88h]
  int v30; // [rsp+44h] [rbp-64h] BYREF
  unsigned int v31; // [rsp+48h] [rbp-60h]
  __int128 v32; // [rsp+50h] [rbp-58h] BYREF
  __int64 v33; // [rsp+60h] [rbp-48h]
  unsigned __int64 v34; // [rsp+B0h] [rbp+8h] BYREF
  unsigned __int8 v35; // [rsp+B8h] [rbp+10h]
  _QWORD *v36; // [rsp+C8h] [rbp+20h]

  v36 = a4;
  v34 = a1;
  CurrentThread = KeGetCurrentThread();
  v6 = *(unsigned int *)(a2 + 24);
  v30 = 0;
  Process = (__int64)CurrentThread->ApcState.Process;
  v33 = 0LL;
  LOBYTE(v34) = *(_BYTE *)(a2 + 32);
  v31 = *(_DWORD *)(a2 + 28);
  v35 = *(_BYTE *)(a2 + 33);
  v32 = 0LL;
  VmPartition = MiGetVmPartition(Process + 1024);
  if ( !ExAcquireRundownProtection_0(&stru_140E36980) )
  {
    return 3221225738LL;
  }
  *(_QWORD *)(a2 + 128) = Process;
  --CurrentThread->SpecialApcDisable;
  v13 = (AutoBoost *)KeAbPreAcquire((__int64)&qword_140E36978, 0LL, 0LL, v11);
  v15 = v13;
  if ( _interlockedbittestandset64((volatile signed __int32 *)&qword_140E36978, 0LL) )
  {
    ExfAcquirePushLockExclusiveEx(&qword_140E36978, v13, (struct _KTHREAD *)&qword_140E36978);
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
  v16 = (_QWORD *)qword_140E36970;
  if ( *(__int64 **)qword_140E36970 != &qword_140E36968 )
  {
    __fastfail(3u);
  }
  *(_QWORD *)(a2 + 144) = qword_140E36970;
  *(_QWORD *)(a2 + 136) = &qword_140E36968;
  *v16 = a2 + 136;
  qword_140E36970 = a2 + 136;
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&qword_140E36978, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)&qword_140E36978);
  }
  KeAbPostRelease((ULONG_PTR)&qword_140E36978);
  v17 = CurrentThread->SpecialApcDisable++ == -1;
  if ( v17 && ($75CFF6FCE1ED24E07DB953F9BF118585 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
  {
    KiCheckForKernelApcDelivery();
  }
  v18 = MiPrepareEnclaveMetadataPage();
  if ( v18 >= 0 )
  {
    if ( !a3 || (v18 = MiReserveEnclavePages(a2, VmPartition, ((a3 & 0xFFF) != 0) + (a3 >> 12)), v18 >= 0) )
    {
      IdealNodeNumberThread = KeGetIdealNodeNumberThread((__int64)KeGetCurrentThread());
      MiAllocateEnclavePages(VmPartition, IdealNodeNumberThread, 0, 1LL, (__int64 *)&v32);
      if ( MiPageChainCount((__int64)&v32) )
      {
        v20 = ((v31 | ((unsigned __int64)v35 << 32)) << 12) | 0xFFF;
        v21 = (v6 | ((unsigned __int64)(unsigned __int8)v34 << 32)) << 12;
        v22 = MiUnlinkPageChainHead((__int64)&v32);
        v23 = *(_QWORD *)(a2 + 88);
        v24 = (__int64)(v22 + 0x44000000000LL);
        MiInitializeEnclavePfn((__int64)(v22 + 0x44000000000LL) / 48, v23, 4, 0);
        ValidPte = MiMakeValidPte(v23, v24 / 48, -1610612732);
        v34 = ValidPte;
        v26 = 0;
        if ( v23 >= 0xFFFFF6FB7DBED000uLL && v23 <= 0xFFFFF6FB7DBED7F8uLL )
        {
          v26 = MiSanitizeShadowPxe(0LL, (__int64)&v34);
          ValidPte = v34;
        }
        *(_QWORD *)v23 = ValidPte;
        if ( v26 )
        {
          MiWritePteShadow(v23, ValidPte);
        }
        v27 = (*(_DWORD *)(a2 + 80) & 1) << 8;
        if ( !*(_QWORD *)(Process + 784) || (v28 = *(_WORD *)(Process + 1772), v28 != 332) && v28 != 452 )
        {
          LOWORD(v27) = v27 | 1;
        }
        v18 = KeCreateEnclave((__int64)(v23 << 25) >> 16, v21, v20 - v21 + 1, v36, v29, v27, &v30, a5);
        if ( v18 >= 0 )
        {
          if ( (v30 & 2) != 0 )
          {
            *(_DWORD *)(a2 + 72) |= 4u;
          }
          v18 = 0;
          goto LABEL_22;
        }
      }
      else
      {
        v18 = -1073741801;
      }
    }
  }
  *(_DWORD *)(a2 + 72) |= 8u;
  MiDeleteEnclavePages(Process, a2);
LABEL_22:
  ExReleaseRundownProtection_0(&stru_140E36980);
  return (unsigned int)v18;
}
