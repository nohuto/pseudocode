/*
 * XREFs of USBPORT_FindCompanionControllers @ 0x18003FEF8
 * Callers:
 *     USBPORT_FlushRhCallbacks @ 0x180032144 (USBPORT_FlushRhCallbacks.c)
 *     USBPORT_SyncPowerAndChirpUsb2Ports @ 0x180038A58 (USBPORT_SyncPowerAndChirpUsb2Ports.c)
 *     USBPORT_RootHub_PowerUsb2Port @ 0x18003B650 (USBPORT_RootHub_PowerUsb2Port.c)
 * Callees:
 *     USBPORT_IsCCForFdo @ 0x1800403A8 (USBPORT_IsCCForFdo.c)
 */

unsigned int *__fastcall USBPORT_FindCompanionControllers(__int64 a1, char a2)
{
  unsigned int *v4; // rbx
  unsigned int v5; // esi
  KIRQL v6; // al
  _LIST_ENTRY *Flink; // rdi
  KIRQL v8; // r15
  __int64 v9; // rcx
  signed __int32 v10; // eax
  unsigned int v11; // edx
  __int64 v12; // rcx
  __int64 v13; // rdx
  unsigned int *Pool2; // rax
  __int64 v15; // rbp
  _LIST_ENTRY *v16; // rdi
  _LIST_ENTRY *Blink; // rcx

  v4 = 0LL;
  v5 = 0;
  v6 = KeAcquireSpinLockRaiseToDpc(&USBPORT_GlobalsSpinLock);
  Flink = USBPORT_USB1fdoList.Flink;
  v8 = v6;
  if ( USBPORT_USB1fdoList.Flink != &USBPORT_USB1fdoList )
  {
    while ( Flink && Flink != &USBPORT_USB1fdoList )
    {
      if ( ((__int64)Flink[-247].Blink & 0x100) != 0 && (unsigned __int8)USBPORT_IsCCForFdo(a1) )
        ++v5;
      Flink = Flink->Flink;
    }
  }
  v9 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v9 + 40) )
  {
    v10 = _InterlockedExchangeAdd((volatile signed __int32 *)(v9 + 24), 0xFFFFFFFF);
    v11 = *(_DWORD *)(v9 + 32);
    v12 = *(_QWORD *)(v9 + 40);
    v13 = 32LL * ((v10 - 1) & v11);
    *(_DWORD *)(v13 + v12) = 1382245222;
    *(_QWORD *)(v13 + v12 + 8) = v5;
    *(_QWORD *)(v13 + v12 + 16) = 0LL;
    *(_QWORD *)(v13 + v12 + 24) = a1;
  }
  if ( v5 )
  {
    if ( 16 * v5 )
    {
      Pool2 = (unsigned int *)ExAllocatePool2(64LL, 16 * v5, 1885500277LL);
      if ( Pool2 )
      {
        *Pool2 = v5;
        v15 = 0LL;
        v16 = USBPORT_USB1fdoList.Flink;
        v4 = Pool2;
        if ( USBPORT_USB1fdoList.Flink != &USBPORT_USB1fdoList )
        {
          while ( v16 && v16 != &USBPORT_USB1fdoList )
          {
            if ( ((__int64)v16[-247].Blink & 0x100) != 0 && (unsigned __int8)USBPORT_IsCCForFdo(a1) )
            {
              Blink = v16[-329].Blink;
              *(_QWORD *)&v4[2 * v15 + 2] = Blink;
              if ( a2 )
                ObfReferenceObject(Blink);
              v15 = (unsigned int)(v15 + 1);
            }
            v16 = v16->Flink;
          }
        }
      }
    }
  }
  KeReleaseSpinLock(&USBPORT_GlobalsSpinLock, v8);
  return v4;
}
