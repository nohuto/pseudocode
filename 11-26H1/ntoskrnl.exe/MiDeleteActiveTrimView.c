/*
 * XREFs of MiDeleteActiveTrimView
 * Callers:
 *     MiTrimSharedPageFromView
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExfReleasePushLockShared
 *     ExReleaseSpinLockExclusive
 *     KeAbPostRelease
 *     KeForceDetachProcess
 *     KeSignalGate
 *     KiCheckForKernelApcDelivery
 *     MiReleaseTrimViewResources
 *     ObpDeferObjectDeletion
 *     ObpPushStackInfo
 */

void __fastcall MiDeleteActiveTrimView(__int64 a1, __int64 a2)
{
  __int64 v3; // rdi
  __int64 v4; // rbx
  __int64 v5; // r14
  KIRQL v6; // bp
  __int64 v7; // rcx
  ULONG_PTR v8; // rdi
  volatile signed __int64 *v9; // rbx
  signed __int64 BugCheckParameter4; // rax
  struct _KTHREAD *CurrentThread; // rcx
  bool v12; // zf

  if ( *(_QWORD *)(a1 + 24) )
  {
    MiReleaseTrimViewResources(a1, a2);
  }
  if ( *(_DWORD *)(a1 + 260) )
  {
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&qword_140E34FC8, 0LL, 17LL) != 17 )
    {
      ExfReleasePushLockShared(&qword_140E34FC8);
    }
    KeAbPostRelease((ULONG_PTR)&qword_140E34FC8);
    CurrentThread = KeGetCurrentThread();
    v12 = CurrentThread->SpecialApcDisable++ == -1;
    if ( v12 && ($75CFF6FCE1ED24E07DB953F9BF118585 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
    {
      KiCheckForKernelApcDelivery();
    }
  }
  if ( *(_DWORD *)(a1 + 256) )
  {
    KeForceDetachProcess(a1 + 208, 0);
    v3 = *(_QWORD *)(a1 + 64);
    v4 = *(_QWORD *)(v3 + 1040);
    v5 = *((_QWORD *)qword_140E2EF88 + *(unsigned __int16 *)(v3 + 1198));
    v6 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(v5 + 21384));
    --*(_DWORD *)(v4 + 56);
    v7 = *(_QWORD *)(*(_QWORD *)(v3 + 1040) + 72LL);
    if ( v7 )
    {
      KeSignalGate(v7, 1);
    }
    if ( v6 != 17 )
    {
      ExReleaseSpinLockExclusive((PEX_SPIN_LOCK)(v5 + 21384), v6);
    }
  }
  v8 = *(_QWORD *)(a1 + 64);
  if ( v8 )
  {
    v9 = (volatile signed __int64 *)(v8 - 48);
    if ( ObpTraceFlags )
    {
      ObpPushStackInfo(v8 - 48, 0xFFFFFFFFLL, 2002152781LL);
    }
    BugCheckParameter4 = _InterlockedDecrement64(v9);
    if ( BugCheckParameter4 <= 0 )
    {
      if ( *(_QWORD *)(v8 - 40) )
      {
        KeBugCheckEx(
          0x18u,
          ObTypeIndexTable[(unsigned __int8)(ObHeaderCookie ^ *(_BYTE *)(v8 - 24) ^ BYTE1(v9))],
          v8,
          3uLL,
          *(_QWORD *)(v8 - 40));
      }
      if ( BugCheckParameter4 < 0 )
      {
        KeBugCheckEx(0x18u, 0LL, v8, 4uLL, BugCheckParameter4);
      }
      ObpDeferObjectDeletion(v8 - 48);
    }
  }
}
