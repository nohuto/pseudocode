/*
 * XREFs of USBPORT_RuntimePMStateCallback @ 0x180044380
 * Callers:
 *     <none>
 * Callees:
 *     USBPORT_AssertSig @ 0x180015310 (USBPORT_AssertSig.c)
 */

__int64 __fastcall USBPORT_RuntimePMStateCallback(__int64 a1, unsigned int a2, unsigned int a3)
{
  ULONG_PTR v3; // rdi
  __int64 v5; // rbp
  __int64 v7; // rdx
  signed __int32 v8; // eax
  unsigned int v9; // r8d
  __int64 v10; // rdx
  __int64 v11; // r8

  v3 = *(_QWORD *)(a1 + 64);
  v5 = a3;
  USBPORT_AssertSig(v3, *(_DWORD *)v3, 0x4F444648u);
  v7 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v7 + 40) )
  {
    v8 = _InterlockedExchangeAdd((volatile signed __int32 *)(v7 + 24), 0xFFFFFFFF);
    v9 = *(_DWORD *)(v7 + 32);
    v10 = *(_QWORD *)(v7 + 40);
    v11 = 32LL * ((v8 - 1) & v9);
    *(_DWORD *)(v11 + v10) = 2017883250;
    *(_QWORD *)(v11 + v10 + 8) = v5;
    *(_QWORD *)(v11 + v10 + 16) = 0LL;
    *(_QWORD *)(v11 + v10 + 24) = 0LL;
  }
  return PoFxCompleteIdleState(*(_QWORD *)(v3 + 6088), a2);
}
