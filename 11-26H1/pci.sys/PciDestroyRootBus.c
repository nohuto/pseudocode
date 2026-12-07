/*
 * XREFs of PciDestroyRootBus
 * Callers:
 *     PciBus_Remove
 * Callees:
 *     _guard_dispatch_icall
 *     ExpressDestroyRootComplex
 *     PciRootStopPmeDispatcher
 */

void __fastcall PciDestroyRootBus(__int64 a1)
{
  __int64 v1; // rdi
  __int64 v3; // rsi
  char *v4; // rcx
  __int64 v5; // rcx
  _QWORD *v6; // rdi
  void (__fastcall *v7)(_QWORD); // rax

  v1 = 0LL;
  v3 = 2LL;
  do
  {
    PciRootStopPmeDispatcher(v1 + *(_QWORD *)(a1 + 168) + 1120LL);
    v1 += 736LL;
    --v3;
  }
  while ( v3 );
  v4 = *(char **)(*(_QWORD *)(a1 + 168) + 24LL);
  if ( v4 )
  {
    ExpressDestroyRootComplex(v4);
  }
  v5 = *(_QWORD *)(*(_QWORD *)(a1 + 168) + 8LL);
  if ( v5 && (PciSystemWideHackFlags & 8) == 0 )
  {
    RtlClearBits(
      (PRTL_BITMAP)(v5 + 40),
      (unsigned __int8)*(_DWORD *)(a1 + 324),
      (unsigned __int8)*(_DWORD *)(a1 + 328) - (unsigned __int8)*(_DWORD *)(a1 + 324) + 1);
  }
  v6 = *(_QWORD **)(*(_QWORD *)(a1 + 168) + 32LL);
  v7 = (void (__fastcall *)(_QWORD))v6[3];
  if ( v7 )
  {
    v7(v6[1]);
  }
  ExFreePoolWithTag(v6, 'BicP');
  ExFreePoolWithTag(*(PVOID *)(a1 + 168), 'BicP');
  *(_QWORD *)(a1 + 168) = 0LL;
}
