/*
 * XREFs of USBPORT_AxFindIrpCanceled @ 0x18003310C
 * Callers:
 *     USBPORT_AxCsqCompleteCanceledIrp @ 0x180032990 (USBPORT_AxCsqCompleteCanceledIrp.c)
 * Callees:
 *     USBPORT_AssertSig @ 0x180015310 (USBPORT_AssertSig.c)
 */

_QWORD *__fastcall USBPORT_AxFindIrpCanceled(__int64 a1, __int64 a2)
{
  ULONG_PTR v2; // rsi
  _QWORD *v5; // rdi
  __int64 v6; // r8
  __int64 v7; // rcx
  __int64 v8; // rax
  _QWORD **v9; // rsi
  _QWORD *v10; // rbx
  __int64 v11; // rcx
  signed __int32 v12; // eax
  unsigned int v13; // edx
  __int64 v14; // rcx
  __int64 v15; // rdx

  v2 = *(_QWORD *)(a1 + 64);
  v5 = 0LL;
  USBPORT_AssertSig(v2, *(_DWORD *)v2, 0x4F444648u);
  v6 = *(_QWORD *)(*(_QWORD *)(v2 + 16) + 64LL);
  if ( *(_QWORD *)(v6 + 40) )
  {
    v7 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v6 + 24)) & *(_DWORD *)(v6 + 32);
    v8 = *(_QWORD *)(v6 + 40);
    v7 *= 32LL;
    *(_DWORD *)(v7 + v8) = 1044609089;
    *(_QWORD *)(v7 + v8 + 8) = a2;
    *(_QWORD *)(v7 + v8 + 16) = 0LL;
    *(_QWORD *)(v7 + v8 + 24) = 0LL;
  }
  v9 = (_QWORD **)(v2 + 4552);
  v10 = *v9;
  while ( v10 != v9 )
  {
    v5 = v10 - 6;
    USBPORT_AssertSig((ULONG_PTR)(v10 - 6), *((_DWORD *)v10 + 4), 0x58726261u);
    v11 = *(_QWORD *)(a1 + 64);
    if ( *(_QWORD *)(v11 + 40) )
    {
      v12 = _InterlockedExchangeAdd((volatile signed __int32 *)(v11 + 24), 0xFFFFFFFF);
      v13 = *(_DWORD *)(v11 + 32);
      v14 = *(_QWORD *)(v11 + 40);
      v15 = 32LL * ((v12 - 1) & v13);
      *(_DWORD *)(v15 + v14) = 591624257;
      *(_QWORD *)(v15 + v14 + 8) = a2;
      *(_QWORD *)(v15 + v14 + 16) = v5;
      *(_QWORD *)(v15 + v14 + 24) = v5[10];
    }
    if ( v5[10] == a2 )
      break;
    v10 = (_QWORD *)*v10;
    v5 = 0LL;
  }
  return v5;
}
