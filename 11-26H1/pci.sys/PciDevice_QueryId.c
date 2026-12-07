/*
 * XREFs of PciDevice_QueryId
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     memmove
 *     PciQueryCompatibleIDs
 *     PciQueryDeviceID
 *     PciQueryHardwareIDs
 *     PciQueryInstanceID
 */

NTSTATUS __fastcall PciDevice_QueryId(__int64 a1, __int64 a2, __int64 a3)
{
  int v4; // r8d
  int v6; // r8d
  int v7; // r8d
  NTSTATUS result; // eax
  unsigned int v9; // edi
  PVOID Pool2; // rax
  PVOID v11; // rbx
  unsigned int NumberOfBytes[4]; // [rsp+20h] [rbp-228h] BYREF
  wchar_t Src[256]; // [rsp+30h] [rbp-218h] BYREF

  NumberOfBytes[0] = 512;
  v4 = *(_DWORD *)(a2 + 8);
  if ( v4 )
  {
    v6 = v4 - 1;
    if ( v6 )
    {
      v7 = v6 - 1;
      if ( v7 )
      {
        if ( v7 != 1 )
        {
          result = STATUS_NOT_SUPPORTED;
          goto LABEL_10;
        }
        result = PciQueryInstanceID(a3, Src, NumberOfBytes);
      }
      else
      {
        result = PciQueryCompatibleIDs(a3, Src, NumberOfBytes);
      }
    }
    else
    {
      result = PciQueryHardwareIDs(a3, Src, NumberOfBytes);
    }
  }
  else
  {
    result = PciQueryDeviceID(a3, Src, NumberOfBytes);
  }
  if ( result < 0 )
  {
LABEL_10:
    *(_QWORD *)(a1 + 56) = 0LL;
    return result;
  }
  v9 = NumberOfBytes[0];
  Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, NumberOfBytes[0], 'BicP');
  v11 = Pool2;
  if ( !Pool2 )
  {
    return STATUS_INSUFFICIENT_RESOURCES;
  }
  memmove(Pool2, Src, v9);
  result = 0;
  *(_QWORD *)(a1 + 56) = v11;
  return result;
}
