/*
 * XREFs of USBPORTBUSIF_RefDeviceHandle @ 0x1800248A0
 * Callers:
 *     <none>
 * Callees:
 *     USBPORT_NeoReferenceDeviceHandle @ 0x180014D58 (USBPORT_NeoReferenceDeviceHandle.c)
 *     USBPORT_AssertSig @ 0x180015310 (USBPORT_AssertSig.c)
 */

__int64 __fastcall USBPORTBUSIF_RefDeviceHandle(ULONG_PTR a1, ULONG_PTR a2, __int64 a3, unsigned int a4)
{
  ULONG_PTR v8; // rbx
  __int64 v9; // r9
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // rax

  USBPORT_AssertSig(a1, *(_DWORD *)a1, 0x43737542u);
  v8 = *(_QWORD *)(*(_QWORD *)(a1 + 48) + 64LL);
  USBPORT_AssertSig(v8, *(_DWORD *)v8, 0x4F445052u);
  v10 = *(_QWORD *)(*(_QWORD *)(v8 + 16) + 64LL);
  if ( *(_QWORD *)(v10 + 40) )
  {
    v11 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v10 + 24)) & *(_DWORD *)(v10 + 32);
    v12 = *(_QWORD *)(v10 + 40);
    v11 *= 32LL;
    *(_DWORD *)(v11 + v12) = 1212442226;
    *(_QWORD *)(v11 + v12 + 8) = a1;
    *(_QWORD *)(v11 + v12 + 16) = a2;
    *(_QWORD *)(v11 + v12 + 24) = a3;
  }
  return USBPORT_NeoReferenceDeviceHandle(*(_QWORD *)(v8 + 16), a2, a3, v9, a4, 1u);
}
