/*
 * XREFs of USBPORTBUSIF_DerefDeviceHandle @ 0x18000BAE0
 * Callers:
 *     <none>
 * Callees:
 *     USBPORT_DereferenceDeviceHandle @ 0x18000BBA0 (USBPORT_DereferenceDeviceHandle.c)
 *     USBPORT_AssertSig @ 0x180015310 (USBPORT_AssertSig.c)
 */

__int64 __fastcall USBPORTBUSIF_DerefDeviceHandle(ULONG_PTR a1, __int64 a2, __int64 a3, unsigned int a4)
{
  __int64 v5; // rdi
  ULONG_PTR v8; // rbx
  __int64 v9; // rcx
  signed __int32 v10; // eax
  unsigned int v11; // edx
  __int64 v12; // rcx
  __int64 v13; // rdx

  v5 = a4;
  USBPORT_AssertSig(a1);
  v8 = *(_QWORD *)(*(_QWORD *)(a1 + 48) + 64LL);
  USBPORT_AssertSig(v8);
  v9 = *(_QWORD *)(*(_QWORD *)(v8 + 16) + 64LL);
  if ( *(_QWORD *)(v9 + 40) )
  {
    v10 = _InterlockedExchangeAdd((volatile signed __int32 *)(v9 + 24), 0xFFFFFFFF);
    v11 = *(_DWORD *)(v9 + 32);
    v12 = *(_QWORD *)(v9 + 40);
    v13 = 32LL * ((v10 - 1) & v11);
    *(_DWORD *)(v13 + v12) = 1212442212;
    *(_QWORD *)(v13 + v12 + 8) = v5;
    *(_QWORD *)(v13 + v12 + 16) = a2;
    *(_QWORD *)(v13 + v12 + 24) = a3;
  }
  return USBPORT_DereferenceDeviceHandle(*(_QWORD *)(v8 + 16), a2, a3, (unsigned int)v5, 1);
}
