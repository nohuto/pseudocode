/*
 * XREFs of SmProcessRegistrationRequest
 * Callers:
 *     SmQueryStoreInformation
 * Callees:
 *     ProbeForWrite
 *     RtlCopyFromUser
 *     RtlCopyToUser
 *     RtlCopyVolatileMemory
 *     SmGetRegistrationInfo
 *     SmpGetProcessPartition
 */

__int64 __fastcall SmProcessRegistrationRequest(volatile void *Destination, int a2, _DWORD *a3, KPROCESSOR_MODE a4)
{
  int RegistrationInfo; // ebx
  __int64 ProcessPartition; // rax
  struct _KLOCK_ENTRIES *v9; // r9
  _OWORD Destinationa[3]; // [rsp+28h] [rbp-30h] BYREF

  Destinationa[0] = 0LL;
  if ( a2 == 16 )
  {
    if ( a4 )
    {
      ProbeForWrite(Destination, 0x10uLL, 8u);
      RtlCopyFromUser(Destinationa, Destination, 0x10uLL);
    }
    else
    {
      RtlCopyVolatileMemory(Destinationa, Destination, 0x10uLL);
    }
    if ( LOBYTE(Destinationa[0]) != 2 || LODWORD(Destinationa[0]) >> 8 )
    {
      return (unsigned int)-1073741811;
    }
    else
    {
      ProcessPartition = SmpGetProcessPartition((__int64)KeGetCurrentThread()->ApcState.Process);
      RegistrationInfo = SmGetRegistrationInfo(ProcessPartition, a4, (__int64)Destinationa, v9);
      if ( RegistrationInfo >= 0 )
      {
        if ( a4 )
        {
          RtlCopyToUser(Destination, Destinationa, 0x10uLL);
        }
        else
        {
          RtlCopyVolatileMemory(Destination, Destinationa, 0x10uLL);
        }
        *a3 = 16;
      }
    }
  }
  else
  {
    return (unsigned int)-1073741306;
  }
  return (unsigned int)RegistrationInfo;
}
