/*
 * XREFs of PciDevice_WakeTriggered
 * Callers:
 *     ExpressRootPortAckPmeRequestorsAtDeviceSource
 *     PciBus_ConventionalWakeTriggered
 *     PciBus_RetireChildPowerIrps
 * Callees:
 *     PciBus_DisarmForWake
 *     PciBus_PowerReference
 *     PciDisablePme
 *     PciIsDeviceConfigSpaceUnavailable
 *     PciReadDeviceConfig
 *     WPP_RECORDER_SF_DqD
 */

void __fastcall PciDevice_WakeTriggered(__int64 a1, char a2, int a3)
{
  int v6; // eax
  char v7; // r14
  int v8; // edi
  unsigned int v9; // edx
  __int64 v10; // rcx
  char v11; // bp
  KIRQL v12; // al
  __int64 v13; // rdx
  __int64 v14; // rdx
  KIRQL v15; // al
  _IRP *v16; // rbp
  KSPIN_LOCK *v17; // rdi
  KIRQL v18; // si
  __int64 v19; // rcx
  __int64 v20; // [rsp+70h] [rbp+8h] BYREF

  _InterlockedOr64((volatile signed __int64 *)(a1 + 1712), 0x2000uLL);
  if ( _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 1416), 2, 2) == 2 )
  {
    v6 = *(_DWORD *)(a1 + 1744);
    v7 = 0;
    v8 = 0;
    v20 = 0LL;
    if ( (v6 & 0x20000000) == 0 )
    {
      if ( *(_BYTE *)(a1 + 55) )
      {
        if ( !PciIsDeviceConfigSpaceUnavailable(a1) )
        {
          PciReadDeviceConfig(v10, (unsigned __int8 *)&v20, v9, 8u);
          if ( (_BYTE)v20 == 1 && (v20 & 0x800000000000LL) != 0 )
          {
            v7 = 1;
            v8 = 1;
          }
        }
      }
    }
    v11 = 0;
    v12 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 1696));
    v13 = *(_QWORD *)(a1 + 1408);
    if ( !v13 || !_InterlockedExchange64((volatile __int64 *)(v13 + 104), 0LL) )
    {
      v11 = 1;
    }
    KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 1696), v12);
    if ( !v11 && _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 1416), 4, 2) == 2 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing[0] )
      {
        WPP_RECORDER_SF_DqD(
          *(PVOID *)(*(_QWORD *)(a1 + 144) + 1248LL),
          v14,
          6u,
          0x1Eu,
          (LPGUID)&WPP_69eacb1a8bbe3be053508f71c5081f63_Traceguids,
          *(_DWORD *)(*(_QWORD *)(a1 + 144) + 324LL),
          a1,
          v8);
      }
      v15 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 1696));
      v16 = *(_IRP **)(a1 + 1408);
      *(_QWORD *)(a1 + 1408) = 0LL;
      _InterlockedExchange((volatile __int32 *)(a1 + 1416), 0);
      KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 1696), v15);
      if ( *(int *)(a1 + 1368) <= 1 )
      {
        PciDisablePme(a1);
      }
      v17 = (KSPIN_LOCK *)(a1 + 1696);
      if ( !v7 )
      {
        goto LABEL_18;
      }
      if ( !a2 )
      {
        if ( !PciSystemPowerStateTransitionActive )
        {
LABEL_18:
          v18 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 1696));
          if ( (*(_DWORD *)(a1 + 1712) & 0x10000000) == 0 )
          {
            PciBus_PowerReference(*(_QWORD *)(a1 + 144), 7);
            _InterlockedOr64((volatile signed __int64 *)(a1 + 1712), 0x10000000uLL);
          }
          KeReleaseSpinLock(v17, v18);
          v19 = *(_QWORD *)(a1 + 144);
          if ( *(_QWORD *)(v19 + 176) )
          {
            PciBus_DisarmForWake(v19);
          }
          v16->IoStatus.Status = a3;
          IofCompleteRequest(v16, 0);
          return;
        }
        v17 = (KSPIN_LOCK *)(a1 + 1696);
      }
      PoSetSystemWake(v16);
      goto LABEL_18;
    }
  }
}
