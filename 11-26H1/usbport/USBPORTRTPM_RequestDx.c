/*
 * XREFs of USBPORTRTPM_RequestDx @ 0x180043CE0
 * Callers:
 *     USBPORTRTPM_RequestingDx @ 0x180044E50 (USBPORTRTPM_RequestingDx.c)
 * Callees:
 *     USBPORT_AssertSig @ 0x180015310 (USBPORT_AssertSig.c)
 */

__int64 __fastcall USBPORTRTPM_RequestDx(_DEVICE_OBJECT *Context)
{
  int *DeviceExtension; // rbx
  __int64 v3; // rax
  POWER_STATE v4; // r8d
  volatile signed __int32 *v5; // rcx
  signed __int32 v6; // eax
  unsigned int v7; // edx
  __int64 v8; // rcx
  __int64 v9; // rdx
  NTSTATUS v10; // eax
  unsigned int v11; // ecx
  __m128i si128; // [rsp+30h] [rbp-28h]
  int v14; // [rsp+40h] [rbp-18h]
  int v15; // [rsp+44h] [rbp-14h]

  DeviceExtension = (int *)Context->DeviceExtension;
  USBPORT_AssertSig((ULONG_PTR)DeviceExtension, *DeviceExtension, 0x4F444648u);
  v3 = DeviceExtension[1782];
  v14 = 4;
  v15 = 4;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  if ( (unsigned int)v3 > 5 )
    v4.SystemState = PowerSystemUnspecified;
  else
    v4.SystemState = (_SYSTEM_POWER_STATE)si128.m128i_i32[v3];
  v5 = (volatile signed __int32 *)Context->DeviceExtension;
  if ( *((_QWORD *)v5 + 5) )
  {
    v6 = _InterlockedExchangeAdd(v5 + 6, 0xFFFFFFFF);
    v7 = *((_DWORD *)v5 + 8);
    v8 = *((_QWORD *)v5 + 5);
    v9 = 32LL * ((v6 - 1) & v7);
    *(_DWORD *)(v9 + v8) = 727217266;
    *(_QWORD *)(v9 + v8 + 8) = v4.SystemState;
    *(_QWORD *)(v9 + v8 + 16) = 0LL;
    *(_QWORD *)(v9 + v8 + 24) = 0LL;
  }
  v10 = PoRequestPowerIrp(Context, 2u, v4, (PREQUEST_POWER_COMPLETE)USBPORTRTPM_PoRequestCompletionDx, Context, 0LL);
  v11 = 2009;
  if ( v10 < 0 )
    return 2005;
  return v11;
}
