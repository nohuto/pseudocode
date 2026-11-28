/*
 * XREFs of USBPORT_PokeEndpoint @ 0x18001F858
 * Callers:
 *     USBPORT_InitializeDevice @ 0x18001FA10 (USBPORT_InitializeDevice.c)
 * Callees:
 *     USBPORT_AssertSig @ 0x180015310 (USBPORT_AssertSig.c)
 *     USBPORT_SetGlobalEndpointStateAndWait @ 0x18001D760 (USBPORT_SetGlobalEndpointStateAndWait.c)
 *     USBPORT_SetGlobalEndpointState @ 0x18001ED60 (USBPORT_SetGlobalEndpointState.c)
 *     MPx_OpenEndpoint @ 0x18001F1C4 (MPx_OpenEndpoint.c)
 *     USBPORT_HalAllocateCommonBuffer @ 0x180028590 (USBPORT_HalAllocateCommonBuffer.c)
 *     MPf_QueryEndpointRequirements @ 0x180028E9C (MPf_QueryEndpointRequirements.c)
 *     USBPORT_HalFreeCommonBufferToFreeList @ 0x180042C1C (USBPORT_HalFreeCommonBufferToFreeList.c)
 */

__int64 __fastcall USBPORT_PokeEndpoint(__int64 a1, ULONG_PTR a2)
{
  int *v2; // r14
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // rax
  int v8; // eax
  __int64 CommonBuffer; // rdi
  int v10; // ebp
  __int64 v12; // [rsp+40h] [rbp+8h] BYREF

  v2 = *(int **)(a1 + 64);
  v12 = 0LL;
  USBPORT_AssertSig((ULONG_PTR)v2, *v2, 0x4F444648u);
  v5 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v5 + 40) )
  {
    v6 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v5 + 24)) & *(_DWORD *)(v5 + 32);
    v7 = *(_QWORD *)(v5 + 40);
    v6 *= 32LL;
    *(_DWORD *)(v6 + v7) = 1701539696;
    *(_QWORD *)(v6 + v7 + 8) = a2;
    *(_QWORD *)(v6 + v7 + 16) = 0LL;
    *(_QWORD *)(v6 + v7 + 24) = 0LL;
  }
  USBPORT_SetGlobalEndpointStateAndWait(a1, a2, 2, 4u);
  USBPORT_SetGlobalEndpointState(a1, a2, 18);
  if ( *(_QWORD *)(a2 + 416) )
  {
    USBPORT_HalFreeCommonBufferToFreeList(a1);
    *(_QWORD *)(a2 + 416) = 0LL;
  }
  if ( (v2[330] & 0x400) == 0 )
    MPf_QueryEndpointRequirements(v2, a2, &v12);
  v8 = v12;
  if ( (_DWORD)v12 )
  {
    CommonBuffer = USBPORT_HalAllocateCommonBuffer(a1, (unsigned int)v12);
    if ( CommonBuffer )
      goto LABEL_9;
    v8 = v12;
  }
  else
  {
    CommonBuffer = 0LL;
  }
  if ( v8 )
  {
    *(_QWORD *)(a2 + 416) = 0LL;
    v10 = -1073741670;
    USBPORT_SetGlobalEndpointState(a1, a2, 13);
    goto LABEL_10;
  }
LABEL_9:
  *(_QWORD *)(a2 + 416) = CommonBuffer;
  v10 = 0;
LABEL_10:
  if ( *(_QWORD *)(a2 + 416) && CommonBuffer )
  {
    *(_QWORD *)(a2 + 456) = *(_QWORD *)(CommonBuffer + 48);
    *(_DWORD *)(a2 + 464) = *(_DWORD *)(CommonBuffer + 56);
    *(_DWORD *)(a2 + 468) = *(_DWORD *)(CommonBuffer + 24);
  }
  if ( v10 >= 0 )
  {
    MPx_OpenEndpoint((__int64)v2, a2);
    USBPORT_SetGlobalEndpointState(a1, a2, 20);
    USBPORT_SetGlobalEndpointState(a1, a2, 4);
  }
  return (unsigned int)v10;
}
