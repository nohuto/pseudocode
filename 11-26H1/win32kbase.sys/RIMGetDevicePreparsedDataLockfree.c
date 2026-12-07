/*
 * XREFs of RIMGetDevicePreparsedDataLockfree
 * Callers:
 *     NtRIMGetDevicePreparsedDataLockfree
 *     RIMGetDevicePreparsedData
 * Callees:
 *     memmove
 *     RawInputManagerDeviceObjectResolveHandle
 *     RtlCopyToUser
 *     RtlCopyVolatileMemory
 *     RtlWriteULongToUser
 */

__int64 __fastcall RIMGetDevicePreparsedDataLockfree(char *a1, volatile void *a2, unsigned int *a3, int a4)
{
  int v7; // esi
  PVOID v8; // rbx
  char *v9; // rax
  __int64 v10; // rax
  unsigned int v11; // edi
  volatile void *v12; // r13
  unsigned int v13; // eax
  unsigned int Destination; // [rsp+20h] [rbp-28h] BYREF
  PVOID Object; // [rsp+28h] [rbp-20h] BYREF

  Object = 0LL;
  v7 = RawInputManagerDeviceObjectResolveHandle(a1, 1u, 1, &Object);
  if ( v7 >= 0 )
  {
    v8 = Object;
    if ( Object )
    {
      v9 = (char *)Object + 72;
    }
    else
    {
      v9 = 0LL;
    }
    if ( *((_DWORD *)v9 + 12) == 2 )
    {
      v10 = *((_QWORD *)v9 + 58);
      v11 = *(_DWORD *)(v10 + 104);
      v12 = *(volatile void **)(v10 + 16);
      if ( a2 )
      {
        Destination = 0;
        if ( a4 )
        {
          if ( a3 + 1 < a3 || (unsigned __int64)(a3 + 1) > MmUserProbeAddress )
          {
            *(_BYTE *)MmUserProbeAddress = 0;
          }
          RtlCopyVolatileMemory(&Destination, a3, 4uLL);
          v13 = Destination;
          if ( v11 < Destination )
          {
            v13 = v11;
          }
          Destination = v13;
          RtlCopyToUser(a2, v12, v13);
        }
        else
        {
          if ( v11 >= *a3 )
          {
            v11 = *a3;
          }
          memmove((void *)a2, (const void *)v12, v11);
        }
      }
      else if ( a4 )
      {
        RtlWriteULongToUser(a3, v11);
      }
      else
      {
        *a3 = v11;
      }
    }
    else
    {
      v7 = -1073741811;
    }
    ObfDereferenceObject(v8);
  }
  return (unsigned int)v7;
}
