/*
 * XREFs of USBPORT_RuntimePMComponentActiveCallback @ 0x180043DC0
 * Callers:
 *     <none>
 * Callees:
 *     USBPORT_EtwWriteHcData1 @ 0x18000DA60 (USBPORT_EtwWriteHcData1.c)
 *     USBPORT_AssertSig @ 0x180015310 (USBPORT_AssertSig.c)
 */

int __fastcall USBPORT_RuntimePMComponentActiveCallback(__int64 a1)
{
  int *v1; // rbx
  __int64 v3; // r8
  __int64 v4; // rax
  __int64 v5; // rdx
  __int64 v6; // rcx
  int v8; // [rsp+40h] [rbp+8h] BYREF

  v1 = *(int **)(a1 + 64);
  USBPORT_AssertSig((ULONG_PTR)v1, *v1, 0x4F444648u);
  v8 = 2;
  LODWORD(v4) = USBPORT_EtwWriteHcData1(a1, &USBPORT_ETW_EVENT_RTPM_TRANSITION, v3, (__int64)&v8, 4);
  v1[1524] = 4;
  v5 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v5 + 40) )
  {
    v6 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v5 + 24)) & *(_DWORD *)(v5 + 32);
    v4 = *(_QWORD *)(v5 + 40);
    v6 *= 32LL;
    *(_DWORD *)(v6 + v4) = 1665234034;
    *(_QWORD *)(v6 + v4 + 8) = 0LL;
    *(_QWORD *)(v6 + v4 + 16) = 0LL;
    *(_QWORD *)(v6 + v4 + 24) = 0LL;
  }
  return v4;
}
