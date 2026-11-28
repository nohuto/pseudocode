/*
 * XREFs of USBPORT_AllocateForwardProgressContext @ 0x18003D77C
 * Callers:
 *     USBPORT_IoctlNotifyForwardProgress @ 0x1800282C0 (USBPORT_IoctlNotifyForwardProgress.c)
 * Callees:
 *     USBPORT_EndpointFromHandle @ 0x180013DF0 (USBPORT_EndpointFromHandle.c)
 *     USBPORT_AssertSig @ 0x180015310 (USBPORT_AssertSig.c)
 *     USBPORT_ValidatePipeHandle @ 0x180023010 (USBPORT_ValidatePipeHandle.c)
 *     USBPORT_FreeEndpointForwardProgressContext @ 0x180028414 (USBPORT_FreeEndpointForwardProgressContext.c)
 *     USBPORT_AllocateEndpointForwardProgressContext @ 0x18003D568 (USBPORT_AllocateEndpointForwardProgressContext.c)
 */

__int64 __fastcall USBPORT_AllocateForwardProgressContext(__int64 a1, __int64 a2)
{
  int EndpointForwardProgressContext; // ebx
  ULONG_PTR v5; // r14
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // rax
  unsigned int v9; // eax
  unsigned int i; // esi
  int v11; // esi
  ULONG_PTR v12; // rax
  unsigned int v13; // esi
  ULONG_PTR v14; // rax
  ULONG_PTR v15; // rax
  unsigned int j; // esi
  ULONG_PTR v17; // rax
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // rax

  EndpointForwardProgressContext = 0;
  USBPORT_AssertSig(*(_QWORD *)(a1 + 64), **(_DWORD **)(a1 + 64), 0x4F444648u);
  v5 = *(_QWORD *)(a2 + 8);
  USBPORT_AssertSig(v5, *(_DWORD *)v5, 0x48766544u);
  v6 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v6 + 40) )
  {
    v7 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v6 + 24)) & *(_DWORD *)(v6 + 32);
    v8 = *(_QWORD *)(v6 + 40);
    v7 *= 32LL;
    *(_DWORD *)(v7 + v8) = 1986284364;
    *(_QWORD *)(v7 + v8 + 8) = v5;
    *(_QWORD *)(v7 + v8 + 16) = 0LL;
    *(_QWORD *)(v7 + v8 + 24) = 0LL;
  }
  KeWaitForSingleObject((PVOID)(v6 + 1576), Executive, 0, 0, 0LL);
  v9 = *(_DWORD *)(a2 + 16);
  if ( v9 > 0x80000 || v9 && *(_QWORD *)(USBPORT_EndpointFromHandle(*(_QWORD *)(v5 + 104)) + 696) )
  {
LABEL_4:
    EndpointForwardProgressContext = -1073741808;
    goto LABEL_23;
  }
  for ( i = 0; i < *(_DWORD *)(a2 + 20); ++i )
  {
    if ( !(unsigned __int8)USBPORT_ValidatePipeHandle(v5, *(_QWORD **)(a2 + 16LL * i + 24))
      || (unsigned int)(*(_DWORD *)(a2 + 16 * (i + 2LL)) - 1) > 0x7FFFF
      || *(_QWORD *)(USBPORT_EndpointFromHandle(*(_QWORD *)(*(_QWORD *)(a2 + 16LL * i + 24) + 24LL)) + 696) )
    {
      goto LABEL_4;
    }
  }
  v11 = *(_DWORD *)(a2 + 16);
  if ( !v11
    || (v12 = USBPORT_EndpointFromHandle(*(_QWORD *)(v5 + 104)),
        EndpointForwardProgressContext = USBPORT_AllocateEndpointForwardProgressContext(a1, v12, v11),
        EndpointForwardProgressContext >= 0) )
  {
    v13 = 0;
    if ( !*(_DWORD *)(a2 + 20) )
      goto LABEL_23;
    while ( 1 )
    {
      v14 = USBPORT_EndpointFromHandle(*(_QWORD *)(*(_QWORD *)(a2 + 16LL * v13 + 24) + 24LL));
      EndpointForwardProgressContext = USBPORT_AllocateEndpointForwardProgressContext(
                                         a1,
                                         v14,
                                         *(_DWORD *)(a2 + 16 * (v13 + 2LL)));
      if ( EndpointForwardProgressContext < 0 )
        break;
      if ( ++v13 >= *(_DWORD *)(a2 + 20) )
        goto LABEL_23;
    }
  }
  if ( *(_DWORD *)(a2 + 16) )
  {
    v15 = USBPORT_EndpointFromHandle(*(_QWORD *)(v5 + 104));
    USBPORT_FreeEndpointForwardProgressContext(v15);
  }
  for ( j = 0; j < *(_DWORD *)(a2 + 20); ++j )
  {
    v17 = USBPORT_EndpointFromHandle(*(_QWORD *)(*(_QWORD *)(a2 + 16LL * j + 24) + 24LL));
    USBPORT_FreeEndpointForwardProgressContext(v17);
  }
LABEL_23:
  v18 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v18 + 40) )
  {
    v19 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v18 + 24)) & *(_DWORD *)(v18 + 32);
    v20 = *(_QWORD *)(v18 + 40);
    v19 *= 32LL;
    *(_DWORD *)(v19 + v20) = 1986284373;
    *(_QWORD *)(v19 + v20 + 8) = v5;
    *(_QWORD *)(v19 + v20 + 16) = 0LL;
    *(_QWORD *)(v19 + v20 + 24) = 0LL;
  }
  KeReleaseSemaphore((PRKSEMAPHORE)(v18 + 1576), 16, 1, 0);
  return (unsigned int)EndpointForwardProgressContext;
}
