/*
 * XREFs of PiCMDeleteDeviceInterfaceKey
 * Callers:
 *     PiCMHandleIoctl
 * Callees:
 *     _CmDeleteDeviceInterfaceRegKey
 *     PiAuDoesClientHaveAccess
 *     PiCMCaptureObjectInputData
 *     PiCMReturnBasicResultData
 *     PiControlFreeUserModeCallersBuffer
 */

__int64 __fastcall PiCMDeleteDeviceInterfaceKey(
        volatile void *a1,
        unsigned int a2,
        volatile void *a3,
        unsigned int a4,
        int a5,
        _DWORD *a6)
{
  int v8; // ebx
  __int64 v9; // r9
  int v10; // eax
  __int128 v12; // [rsp+30h] [rbp-58h] BYREF
  __int128 v13; // [rsp+40h] [rbp-48h]
  __int64 v14; // [rsp+50h] [rbp-38h]

  v14 = 0LL;
  *a6 = 0;
  v12 = 0LL;
  v13 = 0LL;
  v8 = PiCMCaptureObjectInputData(a1, a2, a5, (__int64)&v12);
  if ( v8 >= 0 )
  {
    if ( (unsigned __int8)PiAuDoesClientHaveAccess(2u) )
    {
      if ( (_QWORD)v13 && *(_QWORD *)((char *)&v12 + 4) == 0x400000000LL && !HIDWORD(v13) && a3 && a4 >= 8 )
      {
        v10 = CmDeleteDeviceInterfaceRegKey(*(_QWORD **)&PiPnpRtlCtx, (const WCHAR *)v13, 50, v9, 1);
      }
      else
      {
        v10 = -1073741811;
      }
    }
    else
    {
      v10 = -1073741790;
    }
    v8 = PiCMReturnBasicResultData(v10, v14, a3, a4, a6);
  }
  if ( (_QWORD)v13 )
  {
    PiControlFreeUserModeCallersBuffer(KeGetCurrentThread()->PreviousMode, (void *)v13);
  }
  return (unsigned int)v8;
}
