/*
 * XREFs of USBPORT_RuntimePMComponentIdleCallback @ 0x180043E60
 * Callers:
 *     <none>
 * Callees:
 *     USBPORT_EtwWriteHcData1 @ 0x18000DA60 (USBPORT_EtwWriteHcData1.c)
 *     USBPORT_AssertSig @ 0x180015310 (USBPORT_AssertSig.c)
 */

__int64 __fastcall USBPORT_RuntimePMComponentIdleCallback(__int64 a1, unsigned int a2)
{
  ULONG_PTR v2; // rdi
  __int64 v5; // r8
  __int64 v6; // r8
  __int64 v7; // rdx
  __int64 v8; // rax
  int v10; // [rsp+40h] [rbp+8h] BYREF

  v2 = *(_QWORD *)(a1 + 64);
  USBPORT_AssertSig(v2, *(_DWORD *)v2, 0x4F444648u);
  v10 = 3;
  USBPORT_EtwWriteHcData1(a1, &USBPORT_ETW_EVENT_RTPM_TRANSITION, v5, (__int64)&v10, 4);
  *(_DWORD *)(v2 + 6096) = 2;
  v6 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v6 + 40) )
  {
    v7 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v6 + 24)) & *(_DWORD *)(v6 + 32);
    v8 = *(_QWORD *)(v6 + 40);
    v7 *= 32LL;
    *(_DWORD *)(v7 + v8) = 1682535538;
    *(_QWORD *)(v7 + v8 + 8) = 0LL;
    *(_QWORD *)(v7 + v8 + 16) = 0LL;
    *(_QWORD *)(v7 + v8 + 24) = 0LL;
  }
  return PoFxCompleteIdleCondition(*(_QWORD *)(v2 + 6088), a2);
}
