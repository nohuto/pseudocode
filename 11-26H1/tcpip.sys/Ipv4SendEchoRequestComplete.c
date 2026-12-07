/*
 * XREFs of Ipv4SendEchoRequestComplete
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceEchoRequest
 *     IppFreeNetBufferListForEcho
 *     IppInsertEchoRequest
 *     IppNotifyEchoRequestChange
 *     IppRemoveEchoRequest
 */

void __fastcall Ipv4SendEchoRequestComplete(__int64 a1, __int64 a2, char a3)
{
  __int64 v3; // rdi
  int v5; // ebp
  __int64 v7; // rsi
  __int64 v8; // rcx
  KIRQL v9; // r14
  int v10; // ecx
  __int64 v11; // rdx
  char v12; // [rsp+50h] [rbp+8h] BYREF

  v3 = *(_QWORD *)(a1 + 88);
  v5 = *(_DWORD *)(a1 + 140);
  v12 = 0;
  v7 = *(_QWORD *)(*(_QWORD *)(v3 + 56) + 40LL);
  v8 = *(_QWORD *)(*(_QWORD *)(a1 + 8) + 32LL);
  if ( (*(_BYTE *)(v8 + 10) & 5) == 0 )
  {
    MmMapLockedPagesSpecifyCache((PMDL)v8, 0, MmCached, 0LL, 0, 0x40000000u);
  }
  IppFreeNetBufferListForEcho(a1, a3);
  if ( v5 )
  {
    v9 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v7 + 20048));
    IppRemoveEchoRequest(v3);
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)v3);
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(v7 + 20048));
    if ( (*(_DWORD *)(v3 + 68) & 5) == 0 )
    {
      MmUnlockPages(*(PMDL *)(v3 + 72));
      IoFreeMdl(*(PMDL *)(v3 + 72));
      v10 = *(_DWORD *)(v3 + 68);
      *(_QWORD *)(v3 + 72) = 0LL;
      *(_DWORD *)(v3 + 68) = v10 | 1;
      *(_DWORD *)(v3 + 120) = v5;
      if ( (v10 & 2) == 0 )
      {
        if ( (unsigned int)IppNotifyEchoRequestChange(v3) )
        {
          KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v3);
          KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(v7 + 20048));
          KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)v3);
          IppInsertEchoRequest(v7 + 19936, v11, v3);
          KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(v7 + 20048));
          _InterlockedIncrement((volatile signed __int32 *)(v7 + 20080));
        }
        else
        {
          *(_DWORD *)(v3 + 68) |= 2u;
          IppDereferenceEchoRequest((PVOID)v3);
        }
      }
      KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(v7 + 20064));
      RtlCleanupTimerWheelEntry(*(_QWORD *)(v7 + 20056), v3 + 32, (__int64)&v12);
      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(v7 + 20064));
    }
    KeReleaseSpinLock((PKSPIN_LOCK)v3, v9);
  }
  IppDereferenceEchoRequest((PVOID)v3);
}
