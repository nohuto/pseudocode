/*
 * XREFs of USBPORT_GetCurrentFrame @ 0x18003C700
 * Callers:
 *     <none>
 * Callees:
 *     MPf_Get32BitFrameNumber @ 0x180011EB0 (MPf_Get32BitFrameNumber.c)
 *     USBPORT_AssertSig @ 0x180015310 (USBPORT_AssertSig.c)
 *     USBPORT_SetUSBDError @ 0x18001A640 (USBPORT_SetUSBDError.c)
 *     USBPORT_EtwWriteHcDeviceData3 @ 0x18003FCB4 (USBPORT_EtwWriteHcDeviceData3.c)
 */

__int64 __fastcall USBPORT_GetCurrentFrame(__int64 a1, __int64 a2, __int64 a3, __int64 a4, int a5, int a6, __int64 a7)
{
  int *v7; // rbx
  unsigned int v10; // eax
  __int64 v11; // rcx
  unsigned int v12; // edx
  signed __int32 v13; // eax
  unsigned int v14; // edx
  __int64 v15; // rcx
  __int64 v16; // rdx
  unsigned int v18; // [rsp+70h] [rbp+8h]
  __int64 v19; // [rsp+78h] [rbp+10h] BYREF
  __int64 v20; // [rsp+80h] [rbp+18h]

  v20 = a3;
  v19 = a2;
  v7 = *(int **)(a1 + 64);
  USBPORT_AssertSig((ULONG_PTR)v7, *v7, 0x4F444648u);
  v10 = MPf_Get32BitFrameNumber((__int64)v7);
  v11 = *(_QWORD *)(a1 + 64);
  v12 = v10;
  v18 = v10;
  if ( *(_QWORD *)(v11 + 40) )
  {
    v13 = _InterlockedExchangeAdd((volatile signed __int32 *)(v11 + 24), 0xFFFFFFFF);
    v14 = *(_DWORD *)(v11 + 32);
    v15 = *(_QWORD *)(v11 + 40);
    v16 = 32LL * ((v13 - 1) & v14);
    *(_DWORD *)(v16 + v15) = 1717790549;
    *(_QWORD *)(v16 + v15 + 8) = v20;
    *(_QWORD *)(v16 + v15 + 16) = v18;
    *(_QWORD *)(v16 + v15 + 24) = 0LL;
    v12 = v18;
  }
  *(_DWORD *)(v20 + 24) = v12;
  USBPORT_SetUSBDError(v20, 0);
  USBPORT_EtwWriteHcDeviceData3(a1, a4, &USBPORT_ETW_EVENT_DISPATCH_URB_FUNCTION_GET_CURRENT_FRAME_NUMBER, a7, &v19);
  return 0LL;
}
