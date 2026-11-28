/*
 * XREFs of USBPORT_HardResetRootPdo @ 0x18003A650
 * Callers:
 *     USBPORT_Dispatch @ 0x1800185B0 (USBPORT_Dispatch.c)
 *     USBPORT_PdoInternalDeviceControlIrp @ 0x180023090 (USBPORT_PdoInternalDeviceControlIrp.c)
 * Callees:
 *     USBPORT_GetRootHubPortStatus @ 0x1800082D8 (USBPORT_GetRootHubPortStatus.c)
 *     USBPORT_AssertSig @ 0x180015310 (USBPORT_AssertSig.c)
 *     __security_check_cookie @ 0x1800452C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x180045300 (_guard_dispatch_icall.c)
 */

__int64 __fastcall USBPORT_HardResetRootPdo(__int64 a1)
{
  ULONG_PTR v1; // r15
  __int64 v4; // r14
  unsigned __int16 v5; // si
  __int64 v6; // rbp
  int RootHubPortStatus; // eax
  __int64 v8; // r8
  __int64 v9; // rdx
  __int64 v10; // rcx
  KIRQL v11; // bl
  unsigned int v12; // [rsp+20h] [rbp-48h] BYREF
  __int128 v13; // [rsp+28h] [rbp-40h] BYREF

  v1 = *(_QWORD *)(a1 + 64);
  v12 = 0;
  v13 = 0LL;
  USBPORT_AssertSig(v1, *(_DWORD *)v1, 0x4F444648u);
  (*(void (__fastcall **)(_QWORD, __int128 *))(*(_QWORD *)(v1 + 1096) + 304LL))(*(_QWORD *)(v1 + 1088), &v13);
  if ( (*(_DWORD *)(v1 + 1676) & 0x40) != 0 )
    return 3221225486LL;
  if ( (_WORD)v13 )
  {
    v4 = (unsigned __int16)v13;
    v5 = 1;
    v6 = 0LL;
    do
    {
      RootHubPortStatus = USBPORT_GetRootHubPortStatus(v1, v5, (int *)&v12);
      v8 = *(_QWORD *)(a1 + 64);
      if ( *(_QWORD *)(v8 + 40) )
      {
        v9 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v8 + 24)) & *(_DWORD *)(v8 + 32);
        v10 = *(_QWORD *)(v8 + 40);
        v9 *= 32LL;
        *(_DWORD *)(v9 + v10) = 1397912178;
        *(_QWORD *)(v9 + v10 + 8) = a1;
        *(_QWORD *)(v9 + v10 + 16) = v6;
        *(_QWORD *)(v9 + v10 + 24) = v12;
      }
      if ( !RootHubPortStatus && (v12 & 0x100) != 0 && (v12 & 1) != 0 && (v12 & 2) != 0 )
      {
        v11 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v1 + 4704));
        (*(void (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)(v1 + 1096) + 368LL))(*(_QWORD *)(v1 + 1088), v5);
        KeReleaseSpinLock((PKSPIN_LOCK)(v1 + 4704), v11);
      }
      ++v6;
      ++v5;
      --v4;
    }
    while ( v4 );
  }
  return 0LL;
}
