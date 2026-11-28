/*
 * XREFs of USBPORT_UserGetBusStatistics0 @ 0x180041624
 * Callers:
 *     USBPORT_UsbFdoUserIoctl @ 0x180041174 (USBPORT_UsbFdoUserIoctl.c)
 * Callees:
 *     USBPORT_RefRootHubPdo @ 0x180008910 (USBPORT_RefRootHubPdo.c)
 *     USBPORT_DerefRootHubPdo @ 0x180008A1C (USBPORT_DerefRootHubPdo.c)
 *     MPf_Get32BitFrameNumber @ 0x180011EB0 (MPf_Get32BitFrameNumber.c)
 *     USBPORT_AssertSig @ 0x180015310 (USBPORT_AssertSig.c)
 *     USBPORT_GetDeviceCount @ 0x1800255D0 (USBPORT_GetDeviceCount.c)
 */

void __fastcall USBPORT_UserGetBusStatistics0(__int64 a1, __int64 a2, __int64 a3)
{
  ULONG_PTR v3; // rsi
  __int64 v7; // rax
  _QWORD *v8; // r14
  int *v9; // rdi
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // rax
  KIRQL v13; // dl

  v3 = *(_QWORD *)(a1 + 64);
  USBPORT_AssertSig(v3, *(_DWORD *)v3, 0x4F444648u);
  v7 = USBPORT_RefRootHubPdo(a1, 5u);
  v8 = (_QWORD *)v7;
  if ( v7 )
  {
    v9 = *(int **)(v7 + 64);
    USBPORT_AssertSig((ULONG_PTR)v9, *v9, 0x4F445052u);
  }
  else
  {
    v9 = 0LL;
  }
  v10 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v10 + 40) )
  {
    v11 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v10 + 24)) & *(_DWORD *)(v10 + 32);
    v12 = *(_QWORD *)(v10 + 40);
    v11 *= 32LL;
    *(_DWORD *)(v11 + v12) = 1937064551;
    *(_QWORD *)(v11 + v12 + 8) = v9;
    *(_QWORD *)(v11 + v12 + 16) = a3;
    *(_QWORD *)(v11 + v12 + 24) = 0LL;
  }
  *(_DWORD *)a3 = USBPORT_GetDeviceCount(a1);
  *(_QWORD *)(a3 + 4) = MEMORY[0xFFFFF78000000014];
  *(_DWORD *)(a3 + 12) = MPf_Get32BitFrameNumber(v3);
  v13 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v3 + 5304));
  *(_DWORD *)(a3 + 16) = *(_DWORD *)(v3 + 5312);
  *(_DWORD *)(a3 + 20) = *(_DWORD *)(v3 + 5320);
  *(_DWORD *)(a3 + 24) = *(_DWORD *)(v3 + 5328);
  *(_DWORD *)(a3 + 28) = *(_DWORD *)(v3 + 5336);
  *(_WORD *)(a3 + 52) = 1024;
  *(_DWORD *)(a3 + 40) = *(_DWORD *)(v3 + 5364);
  *(_DWORD *)(a3 + 36) = *(_DWORD *)(v3 + 5360);
  *(_DWORD *)(a3 + 48) = *(_DWORD *)(v3 + 5368);
  *(_DWORD *)(a3 + 44) = *(_DWORD *)(v3 + 5372);
  if ( v9 )
  {
    if ( v9[16] == 1 )
      *(_BYTE *)(a3 + 52) = 1;
    if ( (*(_DWORD *)(v3 + 1324) & 2) != 0 )
      *(_BYTE *)(a3 + 53) = 2;
    else
      *(_BYTE *)(a3 + 53) = 0;
  }
  *(_DWORD *)(a3 + 32) = *(_DWORD *)(v3 + 5356);
  KeReleaseSpinLock((PKSPIN_LOCK)(v3 + 5304), v13);
  *(_DWORD *)(a2 + 12) = 72;
  if ( v8 )
    USBPORT_DerefRootHubPdo(a1, v8, 5);
}
