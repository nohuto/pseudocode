/*
 * XREFs of Ipv4pReassemblyTimeout @ 0x1401A5600
 * Callers:
 *     <none>
 * Callees:
 *     IppSendControl @ 0x14001D9C4 (IppSendControl.c)
 *     IppDereferenceLocalAddress @ 0x140059DC0 (IppDereferenceLocalAddress.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x140069F58 (McTemplateK0z_EtwWriteTransfer.c)
 *     IppFindAddressOnInterface @ 0x140090730 (IppFindAddressOnInterface.c)
 *     IppNetAllocate @ 0x1400FB034 (IppNetAllocate.c)
 *     McTemplateK0qqqqqbr4br4_EtwWriteTransfer @ 0x1401A580C (McTemplateK0qqqqqbr4br4_EtwWriteTransfer.c)
 *     memmove @ 0x1401C5DC0 (memmove.c)
 *     memset @ 0x1401C60C0 (memset.c)
 */

__int64 __fastcall Ipv4pReassemblyTimeout(__int64 a1)
{
  __int64 result; // rax
  int v3; // edx
  int v4; // ecx
  int v5; // r8d
  __int64 v6; // rsi
  __int64 v7; // r13
  __int64 v8; // r15
  __int64 v9; // r14
  __int64 v10; // r8
  _DWORD *v11; // rbx
  __int64 v12; // rbx
  int v13; // r9d
  __int64 v14; // rdx
  unsigned int v15; // ecx
  __int64 v16[34]; // [rsp+50h] [rbp-B0h] BYREF
  _OWORD *v17; // [rsp+170h] [rbp+70h] BYREF
  __int64 v18; // [rsp+178h] [rbp+78h] BYREF

  v18 = 0LL;
  v17 = 0LL;
  result = (__int64)memset(v16, 0, 0xD8uLL);
  v6 = *(_QWORD *)(a1 + 56);
  v7 = *(_QWORD *)v6;
  if ( (byte_14023682D & 0x40) != 0 )
    result = McTemplateK0qqqqqbr4br4_EtwWriteTransfer(
               v4,
               v3,
               v5,
               *(_DWORD *)(v6 + 8),
               *(_DWORD *)(a1 + 120),
               *(_DWORD *)(a1 + 156),
               *(_DWORD *)(a1 + 160),
               0,
               0LL,
               0LL);
  v8 = *(_QWORD *)(a1 + 96);
  if ( v8 )
  {
    if ( (*(_DWORD *)(a1 + 184) & 0x40000000) == 0 )
    {
      result = IppFindAddressOnInterface(v6, a1 + 160);
      v9 = result;
      if ( result )
      {
        if ( (unsigned int)(*(_DWORD *)(result + 24) - 3) > 1 )
        {
          if ( (int)IppNetAllocate(
                      &v18,
                      (PVOID *)&v17,
                      (unsigned int)*(unsigned __int16 *)(v6 + 130) + 28,
                      (unsigned __int16)(*(_WORD *)(v8 + 8) + *(_WORD *)(a1 + 136) + 20)) >= 0 )
          {
            v11 = v17;
            *v17 = *(_OWORD *)(a1 + 144);
            v11[4] = *(_DWORD *)(a1 + 160);
            v11 += 5;
            memmove(v11, *(const void **)(a1 + 128), *(unsigned __int16 *)(a1 + 136));
            memmove(
              (char *)v11 + *(unsigned __int16 *)(a1 + 136),
              (const void *)(*(_QWORD *)(v8 + 48) + *(unsigned int *)(v8 + 60)),
              *(unsigned __int16 *)(v8 + 8));
            v12 = v18;
            v13 = dword_140222688;
            v14 = *(_QWORD *)(v18 + 8);
            v15 = *(_DWORD *)(v14 + 24);
            if ( v15 > dword_140222688 )
            {
              *(_DWORD *)(v14 + 24) = dword_140222688;
              *(_DWORD *)(v14 + 88) += v15 - v13;
            }
            memset(v16, 0, 0xD8uLL);
            LODWORD(v16[17]) = scopeid_unspecified;
            v16[0] = v12;
            v16[12] = v6;
            v16[14] = v9;
            v16[18] = a1 + 156;
            v16[19] = v7;
            LOWORD(v16[26]) = 267;
            IppSendControl(1, (__int64)&Ipv4Global, v16);
          }
          else if ( byte_140236823 < 0 )
          {
            McTemplateK0z_EtwWriteTransfer(
              MICROSOFT_TCPIP_PROVIDER_Context,
              &TCPIP_MEMORY_FAILURES,
              v10,
              L"IPv4 fragment reassembly timeout packet (IPNG)");
          }
        }
        return IppDereferenceLocalAddress(v9);
      }
    }
  }
  return result;
}
