/*
 * XREFs of PiCMReturnBufferResultData
 * Callers:
 *     PiCMCreateDevice
 *     PiCMEnumerateSubKeys
 *     PiCMGetDeviceIdList
 *     PiCMGetDeviceInterfaceAlias
 *     PiCMGetDeviceInterfaceList
 *     PiCMGetObjectList
 *     PiCMGetObjectPropertyKeys
 *     PiCMGetRelatedDeviceInstance
 *     PiCMHandleIoctl
 *     PiCMQueryRemove
 *     PiCMRegisterDeviceInterface
 * Callees:
 *     __security_check_cookie
 *     ExRaiseDatatypeMisalignment
 *     RtlCopyToUser
 */

__int64 __fastcall PiCMReturnBufferResultData(
        int a1,
        int a2,
        int a3,
        volatile void *a4,
        unsigned int Length,
        int a6,
        char *Destination,
        unsigned int a8,
        _DWORD *a9)
{
  unsigned int v10; // ebx
  _DWORD Source[6]; // [rsp+30h] [rbp-58h] BYREF

  *a9 = 0;
  if ( a8 >= Length + 20 && a6 == 20 )
  {
    v10 = 0;
    Source[4] = 0;
    Source[0] = 20;
    Source[1] = a1;
    Source[2] = a2;
    Source[3] = a3;
    if ( a8 && ((unsigned __int8)Destination & 3) != 0 )
    {
      ExRaiseDatatypeMisalignment();
    }
    RtlCopyToUser(Destination, Source, 0x14uLL);
    if ( Length )
    {
      RtlCopyToUser(Destination + 16, a4, Length);
    }
    *a9 = Length + 20;
  }
  else
  {
    return (unsigned int)-1073741811;
  }
  return v10;
}
