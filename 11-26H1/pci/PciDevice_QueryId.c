/*
 * XREFs of PciDevice_QueryId @ 0x14009B720
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x14003E170 (__security_check_cookie.c)
 *     memmove @ 0x14003E280 (memmove.c)
 *     PciQueryInstanceID @ 0x14009B854 (PciQueryInstanceID.c)
 *     PciQueryHardwareIDs @ 0x14009B9F8 (PciQueryHardwareIDs.c)
 *     PciQueryCompatibleIDs @ 0x14009BE24 (PciQueryCompatibleIDs.c)
 *     PciQueryDeviceID @ 0x14009C3DC (PciQueryDeviceID.c)
 */

__int64 __fastcall PciDevice_QueryId(__int64 a1, __int64 a2, __int64 a3)
{
  int v4; // r8d
  int v6; // r8d
  int v7; // r8d
  __int64 result; // rax
  unsigned int v9; // edi
  void *Pool2; // rax
  void *v11; // rbx
  unsigned int Size[4]; // [rsp+20h] [rbp-228h] BYREF
  _BYTE Src[512]; // [rsp+30h] [rbp-218h] BYREF

  Size[0] = 512;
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
          result = 3221225659LL;
          goto LABEL_10;
        }
        result = PciQueryInstanceID(a3, Src, Size);
      }
      else
      {
        result = PciQueryCompatibleIDs(a3, Src, Size);
      }
    }
    else
    {
      result = PciQueryHardwareIDs(a3, Src, Size);
    }
  }
  else
  {
    result = PciQueryDeviceID(a3, Src, Size);
  }
  if ( (int)result < 0 )
  {
LABEL_10:
    *(_QWORD *)(a1 + 56) = 0LL;
    return result;
  }
  v9 = Size[0];
  Pool2 = (void *)ExAllocatePool2(256LL, Size[0], 1114202960LL);
  v11 = Pool2;
  if ( !Pool2 )
    return 3221225626LL;
  memmove(Pool2, Src, v9);
  result = 0LL;
  *(_QWORD *)(a1 + 56) = v11;
  return result;
}
