/*
 * XREFs of USBPORT_SetGlobalEndpointStateAndWait @ 0x18001D760
 * Callers:
 *     USBPORT_CloseEndpoint @ 0x18001D430 (USBPORT_CloseEndpoint.c)
 *     USBPORT_Core_FlushController @ 0x18001D930 (USBPORT_Core_FlushController.c)
 *     USBPORT_PokeEndpoint @ 0x18001F858 (USBPORT_PokeEndpoint.c)
 * Callees:
 *     USBPORT_iSetGlobalEndpointState @ 0x180003D50 (USBPORT_iSetGlobalEndpointState.c)
 *     USBPORT_ReleaseEpListLock @ 0x180012990 (USBPORT_ReleaseEpListLock.c)
 *     USBPORT_AssertSig @ 0x180015310 (USBPORT_AssertSig.c)
 *     USBPORT_WaitEpStateEvent @ 0x18001D8B8 (USBPORT_WaitEpStateEvent.c)
 *     USBPORT_AcquireEpListLock @ 0x18001DCB0 (USBPORT_AcquireEpListLock.c)
 */

__int64 __fastcall USBPORT_SetGlobalEndpointStateAndWait(__int64 a1, ULONG_PTR a2, int a3, unsigned int a4)
{
  __int64 v5; // rbp
  int *v6; // rcx
  __int64 v9; // rdx
  __int64 v10; // rsi
  __int64 v11; // rcx
  __int64 v12; // rax
  unsigned int v13; // ebp
  __int64 v14; // rcx
  __int64 v15; // r8
  __int64 v16; // rdx
  __int64 v17; // rax
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // rax
  KIRQL v22; // [rsp+40h] [rbp+8h] BYREF

  v5 = a3;
  v6 = *(int **)(a1 + 64);
  v22 = 0;
  USBPORT_AssertSig((ULONG_PTR)v6, *v6, 0x4F444648u);
  v9 = *(_QWORD *)(a1 + 64);
  v10 = v5;
  if ( *(_QWORD *)(v9 + 40) )
  {
    v11 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v9 + 24)) & *(_DWORD *)(v9 + 32);
    v12 = *(_QWORD *)(v9 + 40);
    v11 *= 32LL;
    *(_DWORD *)(v11 + v12) = 829449587;
    *(_QWORD *)(v11 + v12 + 8) = 0LL;
    *(_QWORD *)(v11 + v12 + 16) = a2;
    *(_QWORD *)(v11 + v12 + 24) = v5;
  }
  USBPORT_AssertSig(a2, *(_DWORD *)(a2 + 16), 0x50456368u);
  USBPORT_AcquireEpListLock(a1, &v22);
  v13 = USBPORT_iSetGlobalEndpointState(a1, a2, (unsigned int)v5);
  USBPORT_ReleaseEpListLock(a1, v22);
  v15 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v15 + 40) )
  {
    v16 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v15 + 24)) & *(_DWORD *)(v15 + 32);
    v17 = *(_QWORD *)(v15 + 40);
    v16 *= 32LL;
    *(_DWORD *)(v16 + v17) = 846226803;
    *(_QWORD *)(v16 + v17 + 8) = 0LL;
    *(_QWORD *)(v16 + v17 + 16) = a2;
    *(_QWORD *)(v16 + v17 + 24) = v10;
  }
  USBPORT_WaitEpStateEvent(v14, a2, a4);
  v18 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v18 + 40) )
  {
    v19 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v18 + 24)) & *(_DWORD *)(v18 + 32);
    v20 = *(_QWORD *)(v18 + 40);
    v19 *= 32LL;
    *(_DWORD *)(v19 + v20) = 879781235;
    *(_QWORD *)(v19 + v20 + 8) = 0LL;
    *(_QWORD *)(v19 + v20 + 16) = a2;
    *(_QWORD *)(v19 + v20 + 24) = 0LL;
  }
  return v13;
}
