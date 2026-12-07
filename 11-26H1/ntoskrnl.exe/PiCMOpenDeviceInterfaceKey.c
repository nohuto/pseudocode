/*
 * XREFs of PiCMOpenDeviceInterfaceKey
 * Callers:
 *     PiCMHandleIoctl
 * Callees:
 *     _CmOpenDeviceInterfaceRegKey
 *     ObCloseHandle
 *     PiAuDoesClientHaveAccess
 *     PiCMCaptureRegistryInputData
 *     PiCMDuplicateRegistryHandle
 *     PiCMReturnHandleResultData
 *     PiControlFreeUserModeCallersBuffer
 *     ZwClose
 */

__int64 __fastcall PiCMOpenDeviceInterfaceKey(
        volatile void *a1,
        unsigned int a2,
        volatile void *a3,
        unsigned int a4,
        int a5,
        _DWORD *a6)
{
  HANDLE v6; // rsi
  KPROCESSOR_MODE v9; // r14
  int v10; // edi
  __int64 v11; // r9
  const WCHAR *v12; // rdi
  ACCESS_MASK v13; // r14d
  int v14; // r15d
  __int64 v15; // rdx
  int v16; // ebx
  int v17; // eax
  __int64 v19; // r9
  KPROCESSOR_MODE PreviousMode; // [rsp+40h] [rbp-49h]
  HANDLE Handle; // [rsp+48h] [rbp-41h] BYREF
  HANDLE v22; // [rsp+50h] [rbp-39h] BYREF
  __int128 v23; // [rsp+58h] [rbp-31h] BYREF
  __int128 v24; // [rsp+68h] [rbp-21h]
  __int128 v25; // [rsp+78h] [rbp-11h]

  v23 = 0LL;
  v6 = 0LL;
  v24 = 0LL;
  *a6 = 0;
  v25 = 0LL;
  Handle = 0LL;
  v22 = 0LL;
  v9 = KeGetCurrentThread()->PreviousMode;
  PreviousMode = v9;
  v10 = PiCMCaptureRegistryInputData(a1, a2, a5, (__int64)&v23);
  if ( v10 < 0 )
  {
    goto LABEL_15;
  }
  v12 = (const WCHAR *)v24;
  if ( !(_QWORD)v24 || *(_QWORD *)((char *)&v23 + 4) != 0x400000000LL || DWORD1(v25) || !a3 || a4 < 0x10 )
  {
    v16 = -1073741811;
    goto LABEL_11;
  }
  v13 = HIDWORD(v24);
  v14 = v25;
  v16 = CmOpenDeviceInterfaceRegKey(
          *(_QWORD **)&PiPnpRtlCtx,
          (const WCHAR *)v24,
          50,
          v11,
          HIDWORD(v24),
          0,
          &Handle,
          0LL);
  if ( v16 != -1073741772 )
  {
    goto LABEL_8;
  }
  if ( v14 == 1 )
  {
    if ( (unsigned __int8)PiAuDoesClientHaveAccess(2u) )
    {
      v16 = CmOpenDeviceInterfaceRegKey(*(_QWORD **)&PiPnpRtlCtx, v12, 50, v19, v13, 1, &Handle, 0LL);
LABEL_8:
      if ( v16 >= 0 )
      {
        v17 = PiCMDuplicateRegistryHandle(Handle, v15, v13, PreviousMode, &v22);
        v6 = v22;
        v16 = v17;
      }
      goto LABEL_10;
    }
    v16 = -1073741790;
  }
LABEL_10:
  v9 = PreviousMode;
LABEL_11:
  v10 = PiCMReturnHandleResultData(v16, (__int64)v6, SDWORD2(v25), a3, a4, a6);
  if ( Handle )
  {
    ZwClose(Handle);
  }
  if ( (v10 < 0 || v16 < 0) && v6 )
  {
    ObCloseHandle(v6, v9);
  }
LABEL_15:
  if ( (_QWORD)v24 )
  {
    PiControlFreeUserModeCallersBuffer(KeGetCurrentThread()->PreviousMode, (void *)v24);
  }
  return (unsigned int)v10;
}
