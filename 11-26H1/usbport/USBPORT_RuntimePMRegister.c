/*
 * XREFs of USBPORT_RuntimePMRegister @ 0x180044110
 * Callers:
 *     USBPORT_StartDevice @ 0x18002BD9C (USBPORT_StartDevice.c)
 * Callees:
 *     USBPORT_RequestRuntimePMTransitionToActive @ 0x18000C640 (USBPORT_RequestRuntimePMTransitionToActive.c)
 *     USBPORT_AssertSig @ 0x180015310 (USBPORT_AssertSig.c)
 *     USBPORT_QueryD3ColdInterface @ 0x18002BAE4 (USBPORT_QueryD3ColdInterface.c)
 *     __security_check_cookie @ 0x1800452C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x180045300 (_guard_dispatch_icall.c)
 */

__int64 __fastcall USBPORT_RuntimePMRegister(PDEVICE_OBJECT DeviceObject)
{
  char *DeviceExtension; // rbx
  char v3; // r15
  _QWORD *v4; // r14
  int (__fastcall *v6)(_QWORD, __int64, int *); // rax
  __int64 v7; // rax
  volatile signed __int32 *v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // rax
  int v11; // esi
  volatile signed __int32 *v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // rax
  int v15; // [rsp+20h] [rbp-69h] BYREF
  __m128i si128; // [rsp+28h] [rbp-61h]
  int v17; // [rsp+38h] [rbp-51h]
  int v18; // [rsp+3Ch] [rbp-4Dh]
  _DWORD v19[2]; // [rsp+40h] [rbp-49h] BYREF
  int (__fastcall *v20)(__int64); // [rsp+48h] [rbp-41h]
  __int64 (__fastcall *v21)(__int64, unsigned int); // [rsp+50h] [rbp-39h]
  __int64 (__fastcall *v22)(); // [rsp+58h] [rbp-31h]
  __int64 (__fastcall *v23)(__int64); // [rsp+60h] [rbp-29h]
  __int64 (__fastcall *v24)(__int64); // [rsp+68h] [rbp-21h]
  __int64 v25; // [rsp+70h] [rbp-19h]
  PDEVICE_OBJECT v26; // [rsp+78h] [rbp-11h]
  __int128 v27; // [rsp+80h] [rbp-9h]
  int v28; // [rsp+90h] [rbp+7h]
  int v29; // [rsp+94h] [rbp+Bh]
  _QWORD *v30; // [rsp+98h] [rbp+Fh]
  _QWORD v31[2]; // [rsp+A0h] [rbp+17h] BYREF
  int v32; // [rsp+B0h] [rbp+27h]
  int v33; // [rsp+B4h] [rbp+2Bh]

  DeviceExtension = (char *)DeviceObject->DeviceExtension;
  v15 = 0;
  v25 = 0LL;
  v27 = 0LL;
  v29 = 0;
  v33 = 0;
  v3 = 0;
  USBPORT_AssertSig((ULONG_PTR)DeviceExtension, *(_DWORD *)DeviceExtension, 0x4F444648u);
  v4 = DeviceExtension + 6088;
  if ( *((_QWORD *)DeviceExtension + 761) )
    return 0LL;
  *((_DWORD *)DeviceExtension + 1782) = 1;
  if ( (int)USBPORT_QueryD3ColdInterface(DeviceObject) >= 0 )
  {
    v6 = (int (__fastcall *)(_QWORD, __int64, int *))*((_QWORD *)DeviceExtension + 185);
    if ( v6 )
    {
      if ( v6(*((_QWORD *)DeviceExtension + 181), 1LL, &v15) >= 0 )
        *((_DWORD *)DeviceExtension + 1782) = v15;
    }
  }
  if ( (*((_DWORD *)DeviceExtension + 332) & 0x100) != 0 )
  {
    *((_DWORD *)DeviceExtension + 1784) = 1;
  }
  else
  {
    v7 = *((int *)DeviceExtension + 1782);
    v17 = 4;
    v18 = 4;
    si128 = _mm_load_si128((const __m128i *)&_xmm);
    if ( (unsigned int)v7 > 5 || si128.m128i_i32[v7] <= 1 )
      *((_DWORD *)DeviceExtension + 1784) = 2;
    else
      v3 = 1;
  }
  v8 = (volatile signed __int32 *)DeviceObject->DeviceExtension;
  v22 = USBPORT_RuntimePMStateCallback;
  v20 = USBPORT_RuntimePMComponentActiveCallback;
  v21 = USBPORT_RuntimePMComponentIdleCallback;
  v23 = USBPORT_RuntimePMDevicePowerRequiredCallback;
  v24 = USBPORT_RuntimePMDevicePowerNotRequiredCallback;
  v30 = v31;
  v19[0] = 1;
  v26 = DeviceObject;
  v19[1] = 1;
  v28 = 1;
  v31[0] = 0LL;
  v31[1] = 0LL;
  v32 = -1;
  if ( *((_QWORD *)v8 + 5) )
  {
    v9 = (unsigned int)_InterlockedDecrement(v8 + 6) & v8[8];
    v10 = *((_QWORD *)v8 + 5);
    v9 *= 32LL;
    *(_DWORD *)(v9 + v10) = 1733457010;
    *(_QWORD *)(v9 + v10 + 8) = 0LL;
    *(_QWORD *)(v9 + v10 + 16) = 0LL;
    *(_QWORD *)(v9 + v10 + 24) = 0LL;
  }
  v11 = PoFxRegisterDevice(*((_QWORD *)DeviceExtension + 128), v19, DeviceExtension + 6088);
  if ( v11 < 0 )
  {
    *((_DWORD *)DeviceExtension + 1784) = 3;
  }
  else
  {
    *((_DWORD *)DeviceExtension + 1524) = 4;
    USBPORT_RequestRuntimePMTransitionToActive((__int64)DeviceObject);
    PoFxStartDevicePowerManagement(*v4);
    if ( v3 )
    {
      *((_DWORD *)DeviceExtension + 1784) = 0;
    }
    else
    {
      v12 = (volatile signed __int32 *)DeviceObject->DeviceExtension;
      if ( *((_QWORD *)v12 + 5) )
      {
        v13 = (unsigned int)_InterlockedDecrement(v12 + 6) & v12[8];
        v14 = *((_QWORD *)v12 + 5);
        v13 *= 32LL;
        *(_DWORD *)(v13 + v14) = 1917154418;
        *(_QWORD *)(v13 + v14 + 8) = 0LL;
        *(_QWORD *)(v13 + v14 + 16) = 0LL;
        *(_QWORD *)(v13 + v14 + 24) = 0LL;
      }
      PoFxActivateComponent(*v4, 0LL, 0LL);
    }
  }
  return (unsigned int)v11;
}
