/*
 * XREFs of USBPORT_BusifGetLocationInterface @ 0x180030F04
 * Callers:
 *     USBPORT_GetBusInterface @ 0x18000AFEC (USBPORT_GetBusInterface.c)
 * Callees:
 *     USBPORT_AssertSig @ 0x180015310 (USBPORT_AssertSig.c)
 *     _guard_dispatch_icall @ 0x180045300 (_guard_dispatch_icall.c)
 */

__int64 __fastcall USBPORT_BusifGetLocationInterface(__int64 a1, __int64 a2, __int64 a3)
{
  int *v3; // rsi
  __int64 v5; // rax
  __int64 v6; // rax
  unsigned int v7; // ebx
  __int64 result; // rax

  v3 = *(int **)(a2 + 64);
  USBPORT_AssertSig((ULONG_PTR)v3, *v3, 0x4F445052u);
  v5 = *(_QWORD *)(a3 + 184);
  if ( *(_WORD *)(v5 + 16) < 0x28u )
  {
    v7 = -1073741823;
  }
  else
  {
    v6 = *(_QWORD *)(v5 + 24);
    v7 = 0;
    *(_QWORD *)(v6 + 24) = guard_check_icall_nop;
    *(_QWORD *)(v6 + 32) = USBPORT_BusifLocationGetLocationStrings;
    *(_DWORD *)v6 = 65576;
    *(_QWORD *)(v6 + 8) = v3;
    *(_QWORD *)(v6 + 16) = guard_check_icall_nop;
    ((void (__fastcall *)(int *))guard_check_icall_nop)(v3);
  }
  result = v7;
  *(_DWORD *)(a3 + 48) = v7;
  *(_QWORD *)(a3 + 56) = 0LL;
  return result;
}
