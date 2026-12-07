/*
 * XREFs of NtRIMDeviceIoControl
 * Callers:
 *     <none>
 * Callees:
 *     ?Win32AllocPoolZInitImpl@@YAPEAX_K0K@Z
 *     GreDeleteFastMutex
 *     RIMDeviceIoControl
 *     RtlCopyToUser
 *     RtlCopyVolatileMemory
 *     RtlWriteULongToUser
 */

__int64 __fastcall NtRIMDeviceIoControl(
        char *a1,
        char *a2,
        unsigned int a3,
        char *a4,
        ULONG Length,
        char *Source,
        ULONG a7,
        _DWORD *a8,
        int a9)
{
  int v10; // ebx
  PVOID v11; // rsi
  PVOID v12; // rdi
  int v14; // [rsp+60h] [rbp-48h] BYREF
  PVOID v15; // [rsp+68h] [rbp-40h]
  PVOID v16; // [rsp+70h] [rbp-38h]

  v10 = 0;
  v11 = 0LL;
  v15 = 0LL;
  v12 = 0LL;
  v16 = 0LL;
  v14 = 0;
  if ( Length )
  {
    v11 = Win32AllocPoolZInitImpl(256LL, Length, 1886221394LL);
    v15 = v11;
    if ( v11 )
    {
      if ( &a4[Length] < a4 || (unsigned __int64)&a4[Length] > MmUserProbeAddress )
      {
        *(_BYTE *)MmUserProbeAddress = 0;
      }
      RtlCopyVolatileMemory(v11, a4, Length);
    }
    else
    {
      v10 = -1073741801;
    }
  }
  if ( v10 >= 0 )
  {
    if ( a7 )
    {
      v12 = Win32AllocPoolZInitImpl(256LL, a7, 1886221394LL);
      v16 = v12;
      if ( v12 )
      {
        if ( &Source[a7] < Source || (unsigned __int64)&Source[a7] > MmUserProbeAddress )
        {
          *(_BYTE *)MmUserProbeAddress = 0;
        }
        RtlCopyVolatileMemory(v12, Source, a7);
      }
      else
      {
        v10 = -1073741801;
      }
    }
    if ( v10 >= 0 )
    {
      v10 = RIMDeviceIoControl(a1, a2, a3, v11, Length, v12, a7, &v14, 0LL, 0, a9, 0);
      if ( v10 >= 0 )
      {
        if ( v12 )
        {
          RtlCopyToUser(Source, v12, a7);
        }
        if ( a8 )
        {
          RtlWriteULongToUser(a8, v14);
        }
      }
    }
  }
  if ( v11 )
  {
    GreDeleteFastMutex((char *)v11);
  }
  if ( v12 )
  {
    GreDeleteFastMutex((char *)v12);
  }
  return (unsigned int)v10;
}
