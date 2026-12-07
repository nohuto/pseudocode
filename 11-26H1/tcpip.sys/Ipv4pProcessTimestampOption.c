/*
 * XREFs of Ipv4pProcessTimestampOption
 * Callers:
 *     Ipv4ProcessOptionsHelper
 * Callees:
 *     IppDereferenceLocalAddress
 *     IppFindAddressOnInterface
 *     IppGetMillisecondsFromMidnight
 *     IppGetNextAddress
 */

char __fastcall Ipv4pProcessTimestampOption(__int64 a1, unsigned __int8 *a2, _BYTE *a3)
{
  unsigned __int8 v3; // di
  int v5; // ebp
  unsigned int MillisecondsFromMidnight; // eax
  unsigned __int32 v9; // esi
  unsigned __int8 v10; // di
  int v11; // edx
  unsigned __int8 *v12; // rdi
  PVOID *AddressOnInterface; // rax
  PVOID *v14; // rcx
  unsigned __int8 v16; // cl
  PVOID *v17; // [rsp+68h] [rbp+10h] BYREF

  v3 = a2[2];
  v5 = a2[1];
  MillisecondsFromMidnight = IppGetMillisecondsFromMidnight();
  v17 = 0LL;
  v9 = _byteswap_ulong(MillisecondsFromMidnight);
  if ( v3 <= 4u )
  {
    return 0;
  }
  v10 = v3 - 1;
  if ( v10 < (unsigned __int8)v5 )
  {
    v11 = v10;
    v12 = &a2[v10];
    if ( (a2[3] & 0xF) != 0 )
    {
      if ( (a2[3] & 0xF) == 1 )
      {
        if ( (unsigned int)(v5 - v11) >= 8 )
        {
          if ( (int)IppGetNextAddress(
                      *(volatile signed __int32 **)(*(_QWORD *)(a1 + 224) + 8LL),
                      0LL,
                      (PVOID **)(*(_QWORD *)(*(_QWORD *)(a1 + 224) + 8LL) + 592LL),
                      &v17) < 0 )
          {
            *(_DWORD *)v12 = 0;
          }
          else
          {
            v14 = v17;
            *(_DWORD *)v12 = **(_DWORD **)v17[2];
            IppDereferenceLocalAddress((__int64)v14);
          }
          *((_DWORD *)v12 + 1) = v9;
          a2[2] += 8;
          goto LABEL_18;
        }
      }
      else
      {
        if ( (a2[3] & 0xF) != 3 )
        {
          return 0;
        }
        if ( (unsigned int)(v5 - v11) >= 8 )
        {
          AddressOnInterface = IppFindAddressOnInterface(*(_QWORD **)(*(_QWORD *)(a1 + 224) + 8LL), (char *)v12);
          if ( AddressOnInterface )
          {
            if ( *((_DWORD *)AddressOnInterface + 6) == 1 )
            {
              *((_DWORD *)v12 + 1) = v9;
              a2[2] += 8;
            }
            IppDereferenceLocalAddress((__int64)AddressOnInterface);
          }
          goto LABEL_18;
        }
      }
    }
    else if ( (unsigned int)(v5 - v11) >= 4 )
    {
      *(_DWORD *)v12 = v9;
      a2[2] += 4;
LABEL_18:
      *a3 = 1;
      return 1;
    }
  }
  v16 = a2[3];
  if ( v16 < 0xF0u )
  {
    a2[3] = (v16 + 16) ^ ((v16 + 16) ^ v16) & 0xF;
    goto LABEL_18;
  }
  return 0;
}
