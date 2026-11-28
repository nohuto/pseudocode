/*
 * XREFs of memset @ 0x1800457C0
 * Callers:
 *     USBPORT_iSetGlobalEndpointStateTx @ 0x180004ED0 (USBPORT_iSetGlobalEndpointStateTx.c)
 *     USBPORT_RootHub_Endpoint1_Peek @ 0x18000801C (USBPORT_RootHub_Endpoint1_Peek.c)
 *     USBPORT_UserGetRootHubName @ 0x1800085DC (USBPORT_UserGetRootHubName.c)
 *     USBPORTBUSIF_BusQueryDeviceInformation @ 0x18000B420 (USBPORTBUSIF_BusQueryDeviceInformation.c)
 *     USBPORT_Core_AllocTransferEx @ 0x18001A950 (USBPORT_Core_AllocTransferEx.c)
 *     UsbTryAllocPoolFromNonPagedLookaside_Z @ 0x18001BF80 (UsbTryAllocPoolFromNonPagedLookaside_Z.c)
 *     USBPORT_InitializeDevice @ 0x18001FA10 (USBPORT_InitializeDevice.c)
 *     USBPORT_GetControllerPerformanceInfo @ 0x180025178 (USBPORT_GetControllerPerformanceInfo.c)
 *     USBPORT_ReadWriteConfigSpace @ 0x1800256C4 (USBPORT_ReadWriteConfigSpace.c)
 *     USBPORT_CloneDevice @ 0x180025938 (USBPORT_CloneDevice.c)
 *     USBPORTBUSIF_GetDevicePerformanceInfo @ 0x180026740 (USBPORTBUSIF_GetDevicePerformanceInfo.c)
 *     MPx_InitializeHsbController @ 0x1800296D0 (MPx_InitializeHsbController.c)
 *     USBPORT_QueryCapabilities @ 0x18002B998 (USBPORT_QueryCapabilities.c)
 *     USBPORT_QueryD3ColdInterface @ 0x18002BAE4 (USBPORT_QueryD3ColdInterface.c)
 *     USBPORT_QueryPciBusInterface @ 0x18002BC40 (USBPORT_QueryPciBusInterface.c)
 *     USBPORT_StartDevice @ 0x18002BD9C (USBPORT_StartDevice.c)
 *     USBPORT_StopDevice @ 0x18002CC30 (USBPORT_StopDevice.c)
 *     USBPORT_GetControllerNodeInfo @ 0x18002ED7C (USBPORT_GetControllerNodeInfo.c)
 *     USBPORT_WmiLogEvent @ 0x18002EF74 (USBPORT_WmiLogEvent.c)
 *     FPAllocTransferContext @ 0x1800339D4 (FPAllocTransferContext.c)
 *     USBPORT_GetResources @ 0x1800347E0 (USBPORT_GetResources.c)
 *     USBPORT_InitStateVars @ 0x180034C20 (USBPORT_InitStateVars.c)
 *     USBPORT_MakeRootHubPdoName @ 0x1800351B4 (USBPORT_MakeRootHubPdoName.c)
 *     USBPORT_ResumeUsbController @ 0x18003868C (USBPORT_ResumeUsbController.c)
 *     USBPORT_TurnUsbControllerOn @ 0x180039870 (USBPORT_TurnUsbControllerOn.c)
 *     USBPORT_RootHub_Endpoint1 @ 0x18003B064 (USBPORT_RootHub_Endpoint1.c)
 *     USBPORT_NeoCreateDevice @ 0x18003DE84 (USBPORT_NeoCreateDevice.c)
 *     USBPORT_Initialize @ 0x180040170 (USBPORT_Initialize.c)
 *     USBPORT_UserGetControllerKey @ 0x1800418A8 (USBPORT_UserGetControllerKey.c)
 *     USBPORTRTPM_InitializeRtpmSm @ 0x180044A70 (USBPORTRTPM_InitializeRtpmSm.c)
 *     USBPORT_InitLookasideLists @ 0x180045074 (USBPORT_InitLookasideLists.c)
 *     memset$thunk$772440563353939046 @ 0x180046020 (memset$thunk$772440563353939046.c)
 * Callees:
 *     <none>
 */

void *__cdecl memset(void *a1, int Val, size_t Size)
{
  void *result; // rax
  __int64 v4; // rdx
  __m128 v5; // xmm0
  char *v6; // r8
  __m128 *v7; // rdx
  _OWORD *v8; // r9
  size_t v9; // r8
  __m128 *v10; // r9
  size_t v11; // r8
  _DWORD *v12; // r9
  size_t v13; // r8

  result = a1;
  v4 = 0x101010101010101LL * (unsigned __int8)Val;
  v5 = _mm_movelh_ps((__m128)(unsigned __int64)v4, (__m128)(unsigned __int64)v4);
  if ( Size >= 0x40 )
  {
    if ( (_isa_info & 2) != 0 && Size >= 0x320 )
      return (void *)_memset_repmovs();
    *(__m128 *)a1 = v5;
    v6 = (char *)a1 + Size;
    a1 = (void *)(((unsigned __int64)a1 + 16) & 0xFFFFFFFFFFFFFFF0uLL);
    Size = v6 - (_BYTE *)a1;
    if ( Size >= 0x40 )
    {
      v7 = (__m128 *)((char *)a1 + Size - 16);
      v8 = (_OWORD *)(((unsigned __int64)a1 + Size - 48) & 0xFFFFFFFFFFFFFFF0uLL);
      v9 = Size >> 6;
      do
      {
        *(__m128 *)a1 = v5;
        *((__m128 *)a1 + 1) = v5;
        a1 = (char *)a1 + 64;
        --v9;
        *((__m128 *)a1 - 2) = v5;
        *((__m128 *)a1 - 1) = v5;
      }
      while ( v9 );
      *v8 = v5;
      v8[1] = v5;
      v8[2] = v5;
      *v7 = v5;
      return result;
    }
LABEL_9:
    v10 = (__m128 *)((char *)a1 + Size - 16);
    *(__m128 *)a1 = v5;
    v11 = (Size & 0x20) >> 1;
    *v10 = v5;
    *(__m128 *)((char *)a1 + v11) = v5;
    *(__m128 *)((char *)v10 - v11) = v5;
    return result;
  }
  if ( Size >= 0x10 )
    goto LABEL_9;
  if ( Size < 4 )
  {
    if ( Size )
    {
      *(_BYTE *)a1 = v4;
      if ( Size != 1 )
        *(_WORD *)((char *)a1 + Size - 2) = v4;
    }
  }
  else
  {
    v12 = (char *)a1 + Size - 4;
    *(_DWORD *)a1 = v4;
    v13 = (Size & 8) >> 1;
    *v12 = v4;
    *(_DWORD *)((char *)a1 + v13) = v4;
    *(_DWORD *)((char *)v12 - v13) = v4;
  }
  return result;
}
