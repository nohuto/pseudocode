/*
 * XREFs of PiCMReturnBasicResultData
 * Callers:
 *     PiCMCreateObject
 *     PiCMDeleteClassKey
 *     PiCMDeleteDevice
 *     PiCMDeleteDeviceInterfaceKey
 *     PiCMDeleteDeviceKey
 *     PiCMDeleteObject
 *     PiCMDeviceAction
 *     PiCMSetDeviceProblem
 *     PiCMSetObjectProperty
 *     PiCMSetRegistryProperty
 *     PiCMUnregisterDeviceInterface
 *     PiCMValidateDeviceInstance
 * Callees:
 *     ExRaiseDatatypeMisalignment
 *     RtlCopyToUser
 */

__int64 __fastcall PiCMReturnBasicResultData(int a1, int a2, volatile void *a3, unsigned int a4, _DWORD *a5)
{
  unsigned int v5; // ebx
  _DWORD Source[6]; // [rsp+20h] [rbp-18h] BYREF

  *a5 = 0;
  if ( a4 >= 8 && a2 == 8 )
  {
    v5 = 0;
    Source[0] = 8;
    Source[1] = a1;
    if ( ((unsigned __int8)a3 & 3) != 0 )
    {
      ExRaiseDatatypeMisalignment();
    }
    RtlCopyToUser(a3, Source, 8uLL);
    *a5 = 8;
  }
  else
  {
    return (unsigned int)-1073741811;
  }
  return v5;
}
