/*
 * XREFs of AlpcpCreateConnectionPort
 * Callers:
 *     NtAlpcCreatePort
 *     NtCreatePort
 *     NtCreateWaitablePort
 * Callees:
 *     __security_check_cookie
 *     AlpcInitializeHandleTable
 *     AlpcpAllocateBlob
 *     AlpcpCreatePort
 *     AlpcpInitializePort
 *     AlpcpSetOwnerProcessPort
 *     AlpcpValidateAndSetPortAttributes
 *     memset_0
 *     NtClose
 *     ObfDereferenceObject
 *     ObInsertObjectEx
 *     RtlCopyFromUser
 *     RtlCopyVolatileMemory
 *     RtlReadULong64FromUser
 *     RtlWriteULong64ToUser
 */

__int64 __fastcall AlpcpCreateConnectionPort(
        HANDLE *a1,
        volatile void *a2,
        volatile void *a3,
        unsigned int a4,
        char a5,
        char a6)
{
  char PreviousMode; // r15
  __int64 ULong64FromUser; // rax
  __int64 result; // rax
  struct _KLOCK_ENTRIES *v12; // r9
  char v13; // al
  _QWORD *v14; // rbx
  int v15; // r14d
  int *v16; // r14
  int v17; // edi
  __int64 Blob; // rax
  __int64 v19; // rax
  int v20; // eax
  int inserted; // ebx
  HANDLE Handle; // [rsp+50h] [rbp-A8h] BYREF
  PVOID Object; // [rsp+58h] [rbp-A0h] BYREF
  _DWORD Destination[20]; // [rsp+60h] [rbp-98h] BYREF

  memset_0(Destination, 0, 0x48uLL);
  Object = 0LL;
  Handle = 0LL;
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  if ( PreviousMode )
  {
    ULong64FromUser = RtlReadULong64FromUser((__int64)a1);
    RtlWriteULong64ToUser(a1, ULong64FromUser);
  }
  if ( a3 )
  {
    if ( PreviousMode )
    {
      RtlCopyFromUser(Destination, a3, 0x48uLL);
    }
    else
    {
      RtlCopyVolatileMemory(Destination, a3, 0x48uLL);
    }
  }
  result = AlpcpCreatePort(PreviousMode, a2, &Object);
  if ( (int)result >= 0 )
  {
    if ( a3 )
    {
      v13 = a5;
      if ( (Destination[0] & 0x40000) != 0 )
      {
        v13 = 1;
      }
      a5 = v13;
    }
    v14 = Object;
    v15 = AlpcpInitializePort((__int64)Object, 1, a5, v12);
    if ( v15 < 0 )
    {
      ObfDereferenceObject(v14);
      return (unsigned int)v15;
    }
    v16 = (int *)((unsigned __int64)Destination & -(__int64)(a3 != 0LL));
    v17 = AlpcpValidateAndSetPortAttributes((__int64)v14, v16, (__int64)v14, 0LL, a4, a5, a6);
    if ( v17 >= 0 )
    {
      if ( a6 )
      {
        *((_DWORD *)v14 + 104) |= 0x3000u;
      }
      AlpcpSetOwnerProcessPort((__int64)v14, v16);
      Blob = AlpcpAllocateBlob((__int64)AlpcConnectionType, 80LL, 1);
      v14[2] = Blob;
      if ( Blob )
      {
        *(_QWORD *)(Blob + 16) = 0LL;
        *(_QWORD *)v14[2] = v14;
        *(_QWORD *)(v14[2] + 8LL) = 0LL;
        *(_QWORD *)(v14[2] + 72LL) = 0LL;
        v19 = v14[2];
        *(_QWORD *)(v19 + 32) = v19 + 24;
        *(_QWORD *)(v19 + 24) = v19 + 24;
        v20 = AlpcInitializeHandleTable(v14[2] + 40LL);
        if ( v20 >= 0 )
        {
          inserted = ObInsertObjectEx(v14, 0LL, 2031617, 0, 0, 0LL, (__int64 *)&Handle);
          if ( inserted >= 0 )
          {
            if ( PreviousMode )
            {
              RtlWriteULong64ToUser(a1, (__int64)Handle);
            }
            else
            {
              *a1 = Handle;
            }
          }
          return (unsigned int)inserted;
        }
        v17 = v20;
      }
      else
      {
        v17 = -1073741801;
      }
    }
    ObfDereferenceObject(v14);
    return (unsigned int)v17;
  }
  return result;
}
