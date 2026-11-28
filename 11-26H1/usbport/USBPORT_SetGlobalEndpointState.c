/*
 * XREFs of USBPORT_SetGlobalEndpointState @ 0x18001ED60
 * Callers:
 *     USBPORT_CloseEndpoint @ 0x18001D430 (USBPORT_CloseEndpoint.c)
 *     USBPORT_OpenEndpoint @ 0x18001E2CC (USBPORT_OpenEndpoint.c)
 *     USBPORT_PokeEndpoint @ 0x18001F858 (USBPORT_PokeEndpoint.c)
 *     USBPORT_CloneDevice @ 0x180025938 (USBPORT_CloneDevice.c)
 *     USBPORT_RebalanceEndpoints @ 0x18002F62C (USBPORT_RebalanceEndpoints.c)
 * Callees:
 *     USBPORT_iSetGlobalEndpointState @ 0x180003D50 (USBPORT_iSetGlobalEndpointState.c)
 *     USBPORT_ReleaseEpListLock @ 0x180012990 (USBPORT_ReleaseEpListLock.c)
 *     USBPORT_AssertSig @ 0x180015310 (USBPORT_AssertSig.c)
 *     USBPORT_AcquireEpListLock @ 0x18001DCB0 (USBPORT_AcquireEpListLock.c)
 */

__int64 __fastcall USBPORT_SetGlobalEndpointState(__int64 a1, ULONG_PTR a2, int a3)
{
  __int64 v4; // rsi
  int *v5; // rcx
  __int64 v7; // rcx
  signed __int32 v8; // eax
  unsigned int v9; // edx
  __int64 v10; // rcx
  __int64 v11; // rdx
  unsigned int v12; // ebx
  KIRQL v14; // [rsp+30h] [rbp+8h] BYREF

  v4 = a3;
  v5 = *(int **)(a1 + 64);
  v14 = 0;
  USBPORT_AssertSig((ULONG_PTR)v5, *v5, 0x4F444648u);
  v7 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v7 + 40) )
  {
    v8 = _InterlockedExchangeAdd((volatile signed __int32 *)(v7 + 24), 0xFFFFFFFF);
    v9 = *(_DWORD *)(v7 + 32);
    v10 = *(_QWORD *)(v7 + 40);
    v11 = 32LL * ((v8 - 1) & v9);
    *(_DWORD *)(v11 + v10) = 829449587;
    *(_QWORD *)(v11 + v10 + 8) = 0LL;
    *(_QWORD *)(v11 + v10 + 16) = a2;
    *(_QWORD *)(v11 + v10 + 24) = v4;
  }
  USBPORT_AssertSig(a2, *(_DWORD *)(a2 + 16), 0x50456368u);
  USBPORT_AcquireEpListLock(a1, &v14);
  v12 = USBPORT_iSetGlobalEndpointState(a1, a2, (unsigned int)v4);
  USBPORT_ReleaseEpListLock(a1, v14);
  return v12;
}
