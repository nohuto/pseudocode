/*
 * XREFs of USBPORT_HalFreeCommonBuffer @ 0x180042B18
 * Callers:
 *     USBPORT_FreeControllerCommonBuffers @ 0x18002A7CC (USBPORT_FreeControllerCommonBuffers.c)
 *     USBPORT_HalFreeCommonBufferToFreeList @ 0x180042C1C (USBPORT_HalFreeCommonBufferToFreeList.c)
 * Callees:
 *     USBPORT_AssertSig @ 0x180015310 (USBPORT_AssertSig.c)
 *     _guard_dispatch_icall @ 0x180045300 (_guard_dispatch_icall.c)
 */

void __fastcall USBPORT_HalFreeCommonBuffer(__int64 a1, ULONG_PTR a2)
{
  ULONG_PTR v2; // rsi
  __int64 v5; // rcx
  _DWORD *v6; // r10
  signed __int32 v7; // eax
  unsigned int v8; // edx
  __int64 v9; // rcx
  __int64 v10; // rdx
  __int64 v11; // rcx

  v2 = *(_QWORD *)(a1 + 64);
  USBPORT_AssertSig(v2, *(_DWORD *)v2, 0x4F444648u);
  USBPORT_AssertSig(a2, *(_DWORD *)a2, 0x426E6D43u);
  v5 = *(_QWORD *)(a1 + 64);
  v6 = (_DWORD *)(a2 + 24);
  if ( *(_QWORD *)(v5 + 40) )
  {
    v7 = _InterlockedExchangeAdd((volatile signed __int32 *)(v5 + 24), 0xFFFFFFFF);
    v8 = *(_DWORD *)(v5 + 32);
    v9 = *(_QWORD *)(v5 + 40);
    v10 = 32LL * ((v7 - 1) & v8);
    *(_DWORD *)(v10 + v9) = 1111705192;
    *(_QWORD *)(v10 + v9 + 8) = a2;
    *(_QWORD *)(v10 + v9 + 16) = (unsigned int)*v6;
    *(_QWORD *)(v10 + v9 + 24) = *(_QWORD *)(a2 + 48);
  }
  *(_DWORD *)(v2 + 5372) -= *v6;
  if ( *(_DWORD *)(v2 + 2304) )
  {
    MmFreeContiguousMemory(*(PVOID *)(a2 + 32));
  }
  else
  {
    if ( *(_DWORD *)(v2 + 2120) )
      v11 = *(_QWORD *)(v2 + 2144);
    else
      v11 = *(_QWORD *)(v2 + 2128);
    (*(void (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD, char))(*(_QWORD *)(v11 + 8) + 24LL))(
      v11,
      (unsigned int)*v6,
      *(_QWORD *)(a2 + 40),
      *(_QWORD *)(a2 + 32),
      1);
  }
  ExFreePoolWithTag((PVOID)a2, 0x70627375u);
}
