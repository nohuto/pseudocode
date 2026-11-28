/*
 * XREFs of USBPORT_RootHub_AsyncCommand @ 0x18003AF94
 * Callers:
 *     USBPORT_RootHub_Endpoint0 @ 0x180014504 (USBPORT_RootHub_Endpoint0.c)
 * Callees:
 *     USBPORT_AssertSig @ 0x180015310 (USBPORT_AssertSig.c)
 *     _guard_dispatch_icall @ 0x180045300 (_guard_dispatch_icall.c)
 */

__int64 __fastcall USBPORT_RootHub_AsyncCommand(__int64 a1, __int64 a2, __int64 a3, unsigned int a4, __int64 a5)
{
  ULONG_PTR v5; // rdi
  __int64 v10; // rcx
  __int64 v11; // rdx
  __int64 v12; // rax

  v5 = *(_QWORD *)(a1 + 64);
  USBPORT_AssertSig(v5, *(_DWORD *)v5, 0x4F444648u);
  v10 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v10 + 40) )
  {
    v11 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v10 + 24)) & *(_DWORD *)(v10 + 32);
    v12 = *(_QWORD *)(v10 + 40);
    v11 *= 32LL;
    *(_DWORD *)(v11 + v12) = 1297301874;
    *(_QWORD *)(v11 + v12 + 8) = a2;
    *(_QWORD *)(v11 + v12 + 16) = 0LL;
    *(_QWORD *)(v11 + v12 + 24) = 0LL;
  }
  (*(void (__fastcall **)(_QWORD, __int64, __int64, _QWORD, __int64))(*(_QWORD *)(v5 + 1096) + 928LL))(
    *(_QWORD *)(v5 + 1088),
    a2,
    a3,
    a4,
    a5 + 352);
  return 3LL;
}
