/*
 * XREFs of SeSecurityModelQueryInformation
 * Callers:
 *     ExpQuerySystemInformation
 * Callees:
 *     RtlCopyVolatileMemory
 *     RtlSetUserMemory
 *     RtlSetVolatileMemory
 *     RtlWriteULongToUser
 *     SepIsDeviceOwnerProtectionDowngradeAllowed
 */

__int64 __fastcall SeSecurityModelQueryInformation(_DWORD *Destination, size_t Length, _DWORD *a3, char a4)
{
  int Source[8]; // [rsp+28h] [rbp-20h] BYREF

  Source[0] = 0;
  if ( (_DWORD)Length != 4 )
  {
    return 3221225476LL;
  }
  if ( a4 )
  {
    RtlSetUserMemory(Destination, 0, 4uLL);
  }
  else
  {
    RtlSetVolatileMemory(Destination, 0, 4uLL);
  }
  if ( SepIsDeviceOwnerProtectionDowngradeAllowed() )
  {
    Source[0] = 2;
    if ( a4 )
    {
      RtlWriteULongToUser(Destination, 2);
    }
    else
    {
      RtlCopyVolatileMemory(Destination, Source, 4uLL);
    }
  }
  *a3 = 4;
  return 0LL;
}
