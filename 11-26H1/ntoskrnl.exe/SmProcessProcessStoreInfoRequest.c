/*
 * XREFs of SmProcessProcessStoreInfoRequest
 * Callers:
 *     SmQueryStoreInformation
 * Callees:
 *     ObfDereferenceObject
 *     ObReferenceObjectByHandle
 *     ProbeForWrite
 *     RtlCopyFromUser
 *     RtlCopyToUser
 *     RtlCopyVolatileMemory
 *     SmStoreExistsForProcess
 */

__int64 __fastcall SmProcessProcessStoreInfoRequest(volatile void *Destination, unsigned int a2, KPROCESSOR_MODE a3)
{
  PVOID v6; // rdi
  NTSTATUS v7; // ebx
  __int128 Destinationa; // [rsp+38h] [rbp-30h] BYREF
  __int64 v10; // [rsp+48h] [rbp-20h]
  PVOID Object; // [rsp+88h] [rbp+20h] BYREF

  Destinationa = 0LL;
  v10 = 0LL;
  v6 = 0LL;
  Object = 0LL;
  if ( a2 >= 0x18 )
  {
    if ( a3 )
    {
      ProbeForWrite(Destination, 0x18uLL, 8u);
      RtlCopyFromUser(&Destinationa, Destination, 0x18uLL);
    }
    else
    {
      RtlCopyVolatileMemory(&Destinationa, Destination, 0x18uLL);
    }
    if ( (_BYTE)Destinationa == 1 )
    {
      if ( a2 == 24 )
      {
        if ( (unsigned int)Destinationa >> 8 )
        {
          v7 = STATUS_INVALID_PARAMETER;
        }
        else
        {
          Object = 0LL;
          v7 = ObReferenceObjectByHandle(
                 *((HANDLE *)&Destinationa + 1),
                 0x1000u,
                 (POBJECT_TYPE)PsProcessType,
                 a3,
                 &Object,
                 0LL);
          v6 = Object;
          if ( v7 >= 0 )
          {
            LODWORD(v10) = 0;
            if ( SmStoreExistsForProcess((__int64)Object) )
            {
              LODWORD(v10) = v10 | 1;
            }
            if ( a3 )
            {
              RtlCopyToUser(Destination, &Destinationa, 0x18uLL);
            }
            else
            {
              RtlCopyVolatileMemory(Destination, &Destinationa, 0x18uLL);
            }
            v7 = 0;
          }
        }
      }
      else
      {
        v7 = STATUS_INFO_LENGTH_MISMATCH;
      }
    }
    else
    {
      v7 = STATUS_REVISION_MISMATCH;
    }
  }
  else
  {
    v7 = STATUS_INVALID_BUFFER_SIZE;
  }
  if ( v6 )
  {
    ObfDereferenceObject(v6);
  }
  return (unsigned int)v7;
}
