/*
 * XREFs of PiCMDeleteDevice
 * Callers:
 *     PiCMHandleIoctl
 * Callees:
 *     PiAuDoesClientHaveAccess
 *     PiCMCaptureObjectInputData
 *     PiCMDeleteDeviceWorker
 *     PiCMReturnBasicResultData
 *     PiControlFreeUserModeCallersBuffer
 */

__int64 __fastcall PiCMDeleteDevice(
        volatile void *a1,
        unsigned int a2,
        volatile void *a3,
        unsigned int a4,
        int a5,
        _DWORD *a6)
{
  int v8; // ebx
  int v9; // eax
  __int128 v11; // [rsp+30h] [rbp-58h] BYREF
  PCWSTR SourceString[2]; // [rsp+40h] [rbp-48h]
  __int64 v13; // [rsp+50h] [rbp-38h]

  v13 = 0LL;
  *a6 = 0;
  v11 = 0LL;
  *(_OWORD *)SourceString = 0LL;
  v8 = PiCMCaptureObjectInputData(a1, a2, a5, (__int64)&v11);
  if ( v8 >= 0 )
  {
    if ( (unsigned __int8)PiAuDoesClientHaveAccess(2u) )
    {
      if ( SourceString[0]
        && *(_QWORD *)((char *)&v11 + 4) == 0x100000000LL
        && !HIDWORD(SourceString[1])
        && a3
        && a4 >= 8 )
      {
        v9 = PiCMDeleteDeviceWorker((WCHAR *)SourceString[0]);
      }
      else
      {
        v9 = -1073741811;
      }
    }
    else
    {
      v9 = -1073741790;
    }
    v8 = PiCMReturnBasicResultData(v9, v13, a3, a4, a6);
  }
  if ( SourceString[0] )
  {
    PiControlFreeUserModeCallersBuffer(KeGetCurrentThread()->PreviousMode, (void *)SourceString[0]);
  }
  return (unsigned int)v8;
}
