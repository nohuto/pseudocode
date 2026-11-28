/*
 * XREFs of Ipv4pProcessTimestampOption @ 0x1401A311C
 * Callers:
 *     Ipv4ProcessOptionsHelper @ 0x140110DAC (Ipv4ProcessOptionsHelper.c)
 * Callees:
 *     IppDereferenceLocalAddress @ 0x140059DC0 (IppDereferenceLocalAddress.c)
 *     IppGetNextAddress @ 0x140085F04 (IppGetNextAddress.c)
 *     IppFindAddressOnInterface @ 0x140090730 (IppFindAddressOnInterface.c)
 *     IppGetMillisecondsFromMidnight @ 0x14018F920 (IppGetMillisecondsFromMidnight.c)
 */

char __fastcall Ipv4pProcessTimestampOption(__int64 a1, unsigned __int8 *a2, _BYTE *a3)
{
  unsigned __int8 v3; // di
  int v5; // ebp
  unsigned int MillisecondsFromMidnight; // eax
  unsigned __int32 v9; // esi
  unsigned __int8 v10; // di
  int v11; // edx
  unsigned __int32 *v12; // rdi
  __int64 AddressOnInterface; // rax
  __int64 v14; // rcx
  unsigned __int8 v16; // cl
  __int64 v17; // [rsp+68h] [rbp+10h] BYREF

  v3 = a2[2];
  v5 = a2[1];
  MillisecondsFromMidnight = IppGetMillisecondsFromMidnight();
  v17 = 0LL;
  v9 = _byteswap_ulong(MillisecondsFromMidnight);
  if ( v3 <= 4u )
    return 0;
  v10 = v3 - 1;
  if ( v10 < (unsigned __int8)v5 )
  {
    v11 = v10;
    v12 = (unsigned __int32 *)&a2[v10];
    if ( (a2[3] & 0xF) != 0 )
    {
      if ( (a2[3] & 0xF) == 1 )
      {
        if ( (unsigned int)(v5 - v11) >= 8 )
        {
          if ( (int)IppGetNextAddress(
                      *(volatile signed __int32 **)(*(_QWORD *)(a1 + 224) + 8LL),
                      0LL,
                      *(_QWORD *)(*(_QWORD *)(a1 + 224) + 8LL) + 592LL,
                      &v17) < 0 )
          {
            *v12 = 0;
          }
          else
          {
            v14 = v17;
            *v12 = ***(_DWORD ***)(v17 + 16);
            IppDereferenceLocalAddress(v14);
          }
          v12[1] = v9;
          a2[2] += 8;
          goto LABEL_18;
        }
      }
      else
      {
        if ( (a2[3] & 0xF) != 3 )
          return 0;
        if ( (unsigned int)(v5 - v11) >= 8 )
        {
          AddressOnInterface = IppFindAddressOnInterface(*(_QWORD *)(*(_QWORD *)(a1 + 224) + 8LL), (__int64)v12);
          if ( AddressOnInterface )
          {
            if ( *(_DWORD *)(AddressOnInterface + 24) == 1 )
            {
              v12[1] = v9;
              a2[2] += 8;
            }
            IppDereferenceLocalAddress(AddressOnInterface);
          }
          goto LABEL_18;
        }
      }
    }
    else if ( (unsigned int)(v5 - v11) >= 4 )
    {
      *v12 = v9;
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
