/*
 * XREFs of USBPORT_iEndpointRemoveStateList @ 0x18001E05C
 * Callers:
 *     USBPORT_ProcessNeoStateChangeList @ 0x1800118D0 (USBPORT_ProcessNeoStateChangeList.c)
 * Callees:
 *     USBPORT_AssertSig @ 0x180015310 (USBPORT_AssertSig.c)
 *     USBPORT_iDereferenceEndpoint @ 0x18001E118 (USBPORT_iDereferenceEndpoint.c)
 */

__int64 __fastcall USBPORT_iEndpointRemoveStateList(__int64 a1, _QWORD *a2)
{
  _QWORD *v4; // rax
  __int64 v5; // rdx
  _QWORD *v6; // rcx
  __int64 v7; // rcx
  signed __int32 v8; // eax
  unsigned int v9; // edx
  __int64 v10; // rcx
  __int64 v11; // rdx
  __int64 v12; // rdx

  USBPORT_AssertSig(*(_QWORD *)(a1 + 64), **(_DWORD **)(a1 + 64), 0x4F444648u);
  v4 = a2 + 41;
  v5 = a2[41];
  if ( *(_QWORD **)(v5 + 8) != a2 + 41 || (v6 = (_QWORD *)a2[42], (_QWORD *)*v6 != v4) )
    __fastfail(3u);
  *v6 = v5;
  *(_QWORD *)(v5 + 8) = v6;
  *v4 = 0LL;
  a2[42] = 0LL;
  v7 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v7 + 40) )
  {
    v8 = _InterlockedExchangeAdd((volatile signed __int32 *)(v7 + 24), 0xFFFFFFFF);
    v9 = *(_DWORD *)(v7 + 32);
    v10 = *(_QWORD *)(v7 + 40);
    v11 = 32LL * ((v8 - 1) & v9);
    *(_DWORD *)(v11 + v10) = 761361523;
    *(_QWORD *)(v11 + v10 + 8) = a2;
    *(_QWORD *)(v11 + v10 + 16) = a2[72];
    *(_QWORD *)(v11 + v10 + 24) = 0LL;
  }
  v12 = a2[72];
  a2[72] = 0LL;
  return USBPORT_iDereferenceEndpoint(a1, v12);
}
