/*
 * XREFs of USBPORT_RebalanceEndpoints @ 0x18002F62C
 * Callers:
 *     USBPORT_Rebalance @ 0x18002F3A0 (USBPORT_Rebalance.c)
 * Callees:
 *     USBPORT_AssertSig @ 0x180015310 (USBPORT_AssertSig.c)
 *     USBPORT_SetGlobalEndpointState @ 0x18001ED60 (USBPORT_SetGlobalEndpointState.c)
 *     USB2LIB_GetCMASK @ 0x18002EB7C (USB2LIB_GetCMASK.c)
 *     USB2LIB_GetSMASK @ 0x18002EC50 (USB2LIB_GetSMASK.c)
 *     USBPORT_SelectOrdinal @ 0x18002F7A8 (USBPORT_SelectOrdinal.c)
 */

void __fastcall USBPORT_RebalanceEndpoints(__int64 a1, _QWORD **a2)
{
  _QWORD *v4; // rbx
  _QWORD *v5; // rax
  ULONG_PTR v6; // r13
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // rax
  __int64 v10; // rbx
  char CMASK; // al
  int v12; // r14d
  char v13; // di
  char v14; // si
  unsigned int v15; // ebp
  char SMASK; // al
  int v17; // ecx
  unsigned int v18; // eax
  int v19; // ecx

  USBPORT_AssertSig(*(_QWORD *)(a1 + 64), **(_DWORD **)(a1 + 64), 0x4F444648u);
  while ( 1 )
  {
    v4 = *a2;
    if ( *a2 == a2 )
      break;
    if ( (_QWORD **)v4[1] != a2 || (v5 = (_QWORD *)*v4, *(_QWORD **)(*v4 + 8LL) != v4) )
      __fastfail(3u);
    *a2 = v5;
    v6 = (ULONG_PTR)(v4 - 45);
    v5[1] = a2;
    v7 = *(_QWORD *)(a1 + 64);
    if ( *(_QWORD *)(v7 + 40) )
    {
      v8 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v7 + 24)) & *(_DWORD *)(v7 + 32);
      v9 = *(_QWORD *)(v7 + 40);
      v8 *= 32LL;
      *(_DWORD *)(v8 + v9) = 728064626;
      *(_QWORD *)(v8 + v9 + 8) = v6;
      *(_QWORD *)(v8 + v9 + 16) = 0LL;
      *(_QWORD *)(v8 + v9 + 24) = 0LL;
    }
    USBPORT_AssertSig((ULONG_PTR)(v4 - 45), *(_DWORD *)(v6 + 16), 0x50456368u);
    *v4 = 0LL;
    v10 = *(_QWORD *)(v6 + 496);
    *(_QWORD *)(v6 + 368) = 0LL;
    CMASK = USB2LIB_GetCMASK(v10);
    v12 = *(unsigned __int8 *)(v10 + 46);
    v13 = CMASK;
    v14 = *(_BYTE *)(v10 + 44);
    v15 = (unsigned __int16)*(_DWORD *)(v10 + 40);
    SMASK = USB2LIB_GetSMASK(v10);
    v17 = *(_DWORD *)(v6 + 32);
    *(_BYTE *)(v6 + 484) = SMASK;
    v18 = v17 & 0xFFFFFF7F;
    *(_BYTE *)(v6 + 485) = v13;
    v19 = v17 | 0x80;
    if ( v15 < 0x243 )
      v19 = v18;
    *(_DWORD *)(v6 + 32) = v19;
    *(_BYTE *)(v6 + 430) = v14;
    *(_DWORD *)(v6 + 440) = v12;
    *(_DWORD *)(v6 + 436) = 8 * v15;
    *(_DWORD *)(v6 + 492) = USBPORT_SelectOrdinal(a1, v6);
    USBPORT_SetGlobalEndpointState(a1, v6, 19);
  }
}
