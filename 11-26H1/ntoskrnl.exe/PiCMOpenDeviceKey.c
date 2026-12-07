/*
 * XREFs of PiCMOpenDeviceKey
 * Callers:
 *     PiCMHandleIoctl
 * Callees:
 *     _CmOpenDeviceRegKey
 *     ExFreePoolWithTag
 *     ObCloseHandle
 *     PiAuDoesClientHaveAccess
 *     PiCMCaptureRegistryInputData
 *     PiCMDuplicateRegistryHandle
 *     PiCMReturnHandleResultData
 *     ZwClose
 */

__int64 __fastcall PiCMOpenDeviceKey(
        volatile void *a1,
        unsigned int a2,
        volatile void *a3,
        unsigned int a4,
        int a5,
        _DWORD *a6)
{
  HANDLE v6; // rsi
  KPROCESSOR_MODE v8; // r14
  int v9; // edi
  const wchar_t *v10; // r15
  int v11; // edi
  int v12; // ecx
  int v13; // eax
  int v14; // edx
  int v15; // r13d
  ACCESS_MASK v16; // r14d
  int v17; // r12d
  __int64 v18; // rdx
  int v19; // ebx
  int v20; // eax
  KPROCESSOR_MODE PreviousMode; // [rsp+48h] [rbp-39h]
  HANDLE Handle; // [rsp+50h] [rbp-31h] BYREF
  HANDLE v24; // [rsp+58h] [rbp-29h] BYREF
  __int128 v25; // [rsp+60h] [rbp-21h] BYREF
  PVOID P[2]; // [rsp+70h] [rbp-11h]
  __int128 v27; // [rsp+80h] [rbp-1h]

  v6 = 0LL;
  v25 = 0LL;
  Handle = 0LL;
  *a6 = 0;
  *(_OWORD *)P = 0LL;
  v24 = 0LL;
  v27 = 0LL;
  v8 = KeGetCurrentThread()->PreviousMode;
  PreviousMode = v8;
  v9 = PiCMCaptureRegistryInputData(a1, a2, a5, (__int64)&v25);
  if ( v9 < 0 )
  {
    goto LABEL_25;
  }
  v10 = (const wchar_t *)P[0];
  if ( !P[0] || DWORD2(v25) != 1 || !a3 || a4 < 0x10 || !BYTE4(v25) )
  {
    goto LABEL_33;
  }
  v11 = 17;
  switch ( BYTE4(v25) )
  {
    case 0x11u:
      v12 = 529;
      v13 = 273;
      break;
    case 0x12u:
      v11 = 18;
      v12 = 530;
      v13 = 274;
      break;
    case 0x13u:
      v11 = 19;
      v12 = 531;
      v13 = 275;
      break;
    case 0x14u:
      v11 = 20;
      v12 = 532;
      v13 = 276;
      break;
    default:
      goto LABEL_33;
  }
  v14 = WORD2(v25) & 0xFF00;
  if ( (WORD2(v25) & 0xFF00) == 0 )
  {
    goto LABEL_16;
  }
  if ( v14 != 256 )
  {
    if ( v14 == 512 )
    {
      v11 = v12;
      goto LABEL_16;
    }
LABEL_33:
    v19 = -1073741811;
    goto LABEL_21;
  }
  v11 = v13;
LABEL_16:
  v15 = DWORD1(v27);
  v16 = HIDWORD(P[1]);
  v17 = v27;
  v19 = CmOpenDeviceRegKey(
          *(_QWORD **)&PiPnpRtlCtx,
          (const wchar_t *)P[0],
          v11,
          SDWORD1(v27),
          SHIDWORD(P[1]),
          0,
          (__int64)&Handle,
          0LL);
  if ( v19 != -1073741772 )
  {
    goto LABEL_17;
  }
  if ( v17 == 1 )
  {
    if ( (unsigned __int8)PiAuDoesClientHaveAccess(2u) )
    {
      v19 = CmOpenDeviceRegKey(*(_QWORD **)&PiPnpRtlCtx, v10, v11, v15, v16, 1, (__int64)&Handle, 0LL);
LABEL_17:
      if ( v19 >= 0 )
      {
        v20 = PiCMDuplicateRegistryHandle(Handle, v18, v16, PreviousMode, &v24);
        v6 = v24;
        v19 = v20;
      }
      goto LABEL_20;
    }
    v19 = -1073741790;
  }
LABEL_20:
  v8 = PreviousMode;
LABEL_21:
  v9 = PiCMReturnHandleResultData(v19, (__int64)v6, SDWORD2(v27), a3, a4, a6);
  if ( Handle )
  {
    ZwClose(Handle);
  }
  if ( (v9 < 0 || v19 < 0) && v6 )
  {
    ObCloseHandle(v6, v8);
  }
LABEL_25:
  if ( P[0] && KeGetCurrentThread()->PreviousMode )
  {
    ExFreePoolWithTag(P[0], 0);
  }
  return (unsigned int)v9;
}
