/*
 * XREFs of USBPORT_PdoWaitWakeIrp @ 0x180037938
 * Callers:
 *     USBPORT_PdoPowerIrp @ 0x180037580 (USBPORT_PdoPowerIrp.c)
 * Callees:
 *     USBPORT_AssertSig @ 0x180015310 (USBPORT_AssertSig.c)
 */

__int64 __fastcall USBPORT_PdoWaitWakeIrp(__int64 a1, __int64 a2)
{
  ULONG_PTR v2; // rsi
  __int64 v4; // rdi
  ULONG_PTR v5; // r14
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // rax
  __int64 v9; // rbp
  unsigned int v10; // ebx
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // rax
  ULONG_PTR v14; // rsi
  __int64 v15; // rdx
  signed __int32 v16; // eax
  unsigned int v17; // r8d
  __int64 v18; // rdx
  __int64 v19; // r8

  v2 = *(_QWORD *)(a1 + 64);
  USBPORT_AssertSig(v2, *(_DWORD *)v2, 0x4F445052u);
  v4 = *(_QWORD *)(v2 + 16);
  USBPORT_AssertSig(*(_QWORD *)(v4 + 64), **(_DWORD **)(v4 + 64), 0x4F444648u);
  v5 = *(_QWORD *)(v4 + 64);
  USBPORT_AssertSig(v5, *(_DWORD *)v5, 0x4F444648u);
  v6 = *(_QWORD *)(v4 + 64);
  if ( *(_QWORD *)(v6 + 40) )
  {
    v7 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v6 + 24)) & *(_DWORD *)(v6 + 32);
    v8 = *(_QWORD *)(v6 + 40);
    v7 *= 32LL;
    *(_DWORD *)(v7 + v8) = 726431607;
    *(_QWORD *)(v7 + v8 + 8) = 0LL;
    *(_QWORD *)(v7 + v8 + 16) = v4;
    *(_QWORD *)(v7 + v8 + 24) = 0LL;
  }
  v9 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v5 + 1872));
  if ( *(_QWORD *)(v2 + 1072) )
  {
    v10 = -2147483631;
  }
  else
  {
    _InterlockedExchange64((volatile __int64 *)(a2 + 104), (__int64)USBPORT_CancelPendingWakeIrp);
    if ( *(_BYTE *)(a2 + 68) && _InterlockedExchange64((volatile __int64 *)(a2 + 104), 0LL) )
    {
      v10 = -1073741536;
    }
    else
    {
      *(_BYTE *)(*(_QWORD *)(a2 + 184) + 3LL) |= 1u;
      *(_QWORD *)(v2 + 1072) = a2;
      v11 = *(_QWORD *)(v4 + 64);
      if ( *(_QWORD *)(v11 + 40) )
      {
        v12 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v11 + 24)) & *(_DWORD *)(v11 + 32);
        v13 = *(_QWORD *)(v11 + 40);
        v12 *= 32LL;
        *(_DWORD *)(v12 + v13) = 1767331696;
        *(_QWORD *)(v12 + v13 + 8) = a2;
        *(_QWORD *)(v12 + v13 + 16) = 0LL;
        *(_QWORD *)(v12 + v13 + 24) = 0LL;
      }
      v10 = 259;
    }
  }
  v14 = *(_QWORD *)(v4 + 64);
  USBPORT_AssertSig(v14, *(_DWORD *)v14, 0x4F444648u);
  v15 = *(_QWORD *)(v4 + 64);
  if ( *(_QWORD *)(v15 + 40) )
  {
    v16 = _InterlockedExchangeAdd((volatile signed __int32 *)(v15 + 24), 0xFFFFFFFF);
    v17 = *(_DWORD *)(v15 + 32);
    v18 = *(_QWORD *)(v15 + 40);
    v19 = 32LL * ((v16 - 1) & v17);
    *(_DWORD *)(v19 + v18) = 759986039;
    *(_QWORD *)(v19 + v18 + 8) = 0LL;
    *(_QWORD *)(v19 + v18 + 16) = v4;
    *(_QWORD *)(v19 + v18 + 24) = v9;
  }
  KeReleaseSpinLock((PKSPIN_LOCK)(v14 + 1872), v9);
  return v10;
}
