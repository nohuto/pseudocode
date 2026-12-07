/*
 * XREFs of SmProcessStoreMemoryPriorityRequest
 * Callers:
 *     SmSetStoreInformation
 * Callees:
 *     __security_check_cookie
 *     KiStackAttachProcess
 *     KiUnstackDetachProcess
 *     ObfDereferenceObject
 *     ObReferenceObjectByHandle
 *     ProbeForWrite
 *     RtlCopyFromUser
 *     RtlCopyVolatileMemory
 *     SmKmStoreGet
 *     SmpGetProcessPartition
 *     SmpKeyedStoreEntryGet
 */

__int64 __fastcall SmProcessStoreMemoryPriorityRequest(volatile void *Source, unsigned int a2, KPROCESSOR_MODE a3)
{
  _KPROCESS *v6; // rdi
  int v7; // r14d
  NTSTATUS v8; // ebx
  __int64 ProcessPartition; // rsi
  __int64 *v10; // rax
  PVOID Object; // [rsp+30h] [rbp-98h] BYREF
  _KPROCESS *v13; // [rsp+40h] [rbp-88h] BYREF
  __int128 Destination; // [rsp+48h] [rbp-80h] BYREF
  __int64 v15; // [rsp+58h] [rbp-70h]
  _OWORD v16[3]; // [rsp+60h] [rbp-68h] BYREF

  memset(v16, 0, sizeof(v16));
  v13 = 0LL;
  v6 = 0LL;
  v15 = 0LL;
  v7 = 0;
  Destination = 0LL;
  if ( a2 >= 0x10 )
  {
    if ( a3 )
    {
      ProbeForWrite(Source, 0x10uLL, 8u);
      RtlCopyFromUser(&Destination, Source, 0x10uLL);
    }
    else
    {
      RtlCopyVolatileMemory(&Destination, Source, 0x10uLL);
    }
    if ( (_BYTE)Destination == 1 )
    {
      if ( a2 == 16 )
      {
        if ( (unsigned int)Destination >> 10 )
        {
          v8 = STATUS_INVALID_PARAMETER;
        }
        else if ( (BYTE1(Destination) & 1) != 0 )
        {
          Object = 0LL;
          v8 = ObReferenceObjectByHandle(
                 *((HANDLE *)&Destination + 1),
                 0x2000u,
                 (POBJECT_TYPE)PsProcessType,
                 a3,
                 &Object,
                 0LL);
          v6 = (_KPROCESS *)Object;
          if ( v8 >= 0 )
          {
            _InterlockedOr((volatile signed __int32 *)Object + 383, 0x40000u);
            if ( (Destination & 0x200) != 0 )
            {
              if ( KeGetCurrentThread()->ApcState.Process != v6 )
              {
                v7 = 1;
                KiStackAttachProcess(v6, 0, (__int64)v16);
              }
              ProcessPartition = SmpGetProcessPartition((__int64)v6);
              v13 = v6;
              v10 = SmpKeyedStoreEntryGet(ProcessPartition + 2344, (__int64 *)&v13, 0, 0);
              if ( v10 )
              {
                *(_BYTE *)(SmKmStoreGet(ProcessPartition, *((_WORD *)v10 + 8)) + 2471) = 1;
              }
              else
              {
                v8 = STATUS_DEVICE_DOES_NOT_EXIST;
              }
            }
            else
            {
              v8 = 0;
            }
          }
        }
        else
        {
          v8 = STATUS_NOT_SUPPORTED;
        }
      }
      else
      {
        v8 = STATUS_INFO_LENGTH_MISMATCH;
      }
    }
    else
    {
      v8 = STATUS_REVISION_MISMATCH;
    }
  }
  else
  {
    v8 = STATUS_INVALID_BUFFER_SIZE;
  }
  if ( v7 )
  {
    KiUnstackDetachProcess((__int64)v16, 0);
  }
  if ( v6 )
  {
    ObfDereferenceObject(v6);
  }
  return (unsigned int)v8;
}
