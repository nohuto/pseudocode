/*
 * XREFs of Ipv6pReassemblyTimeout @ 0x1401A92C0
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

int __fastcall Ipv6pReassemblyTimeout(__int64 a1)
{
  __int64 AddressOnInterface; // rax
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // r8
  __int64 v6; // rsi
  __int64 v7; // r13
  __int64 v8; // r15
  __int64 v9; // r14
  __int64 v10; // r8
  _OWORD *v11; // rax
  char *v12; // rbx
  __int64 v13; // rcx
  __int64 v14; // rbx
  int v15; // r9d
  __int64 v16; // rdx
  unsigned int v17; // ecx
  __int64 v19[34]; // [rsp+50h] [rbp-B0h] BYREF
  _OWORD *v20; // [rsp+170h] [rbp+70h] BYREF
  __int64 v21; // [rsp+178h] [rbp+78h] BYREF

  v21 = 0LL;
  v20 = 0LL;
  LODWORD(AddressOnInterface) = (unsigned int)memset(v19, 0, 0xD8uLL);
  v6 = *(_QWORD *)(a1 + 56);
  v7 = *(_QWORD *)v6;
  if ( (byte_14023682D & 0x40) != 0 )
    LODWORD(AddressOnInterface) = McTemplateK0qqqqqbr4br4_EtwWriteTransfer(
                                    v4,
                                    v3,
                                    v5,
                                    *(_DWORD *)(v6 + 8),
                                    *(_DWORD *)(a1 + 120),
                                    0,
                                    0,
                                    16,
                                    a1 + 152,
                                    a1 + 168);
  v8 = *(_QWORD *)(a1 + 96);
  if ( v8 )
  {
    if ( (*(_DWORD *)(a1 + 184) & 0x40000000) == 0 )
    {
      AddressOnInterface = IppFindAddressOnInterface(v6, a1 + 168);
      v9 = AddressOnInterface;
      if ( AddressOnInterface )
      {
        if ( *(_DWORD *)(AddressOnInterface + 24) != 3 )
        {
          if ( (int)IppNetAllocate(
                      &v21,
                      (PVOID *)&v20,
                      (unsigned int)*(unsigned __int16 *)(v6 + 130) + 48,
                      (unsigned int)(unsigned __int16)(*(_WORD *)(v8 + 8) + *(_WORD *)(a1 + 136) + 8) + 40) >= 0 )
          {
            v11 = v20;
            *v20 = *(_OWORD *)(a1 + 144);
            v12 = (char *)v11 + 40;
            v11[1] = *(_OWORD *)(a1 + 160);
            *((_QWORD *)v11 + 4) = *(_QWORD *)(a1 + 176);
            memmove((char *)v11 + 40, *(const void **)(a1 + 128), *(unsigned __int16 *)(a1 + 136));
            v13 = *(unsigned __int16 *)(a1 + 136);
            v12[v13] = *(_BYTE *)(a1 + 190);
            v12[v13 + 1] = 0;
            *(_WORD *)&v12[v13 + 2] = 256;
            *(_DWORD *)&v12[v13 + 4] = *(_DWORD *)(a1 + 120);
            memmove(
              &v12[v13 + 8],
              (const void *)(*(_QWORD *)(v8 + 48) + *(unsigned int *)(v8 + 60)),
              *(unsigned __int16 *)(v8 + 8));
            v14 = v21;
            v15 = dword_140229088;
            v16 = *(_QWORD *)(v21 + 8);
            v17 = *(_DWORD *)(v16 + 24);
            if ( v17 > dword_140229088 )
            {
              *(_DWORD *)(v16 + 24) = dword_140229088;
              *(_DWORD *)(v16 + 88) += v17 - v15;
            }
            memset(v19, 0, 0xD8uLL);
            LODWORD(v19[17]) = scopeid_unspecified;
            v19[0] = v14;
            v19[12] = v6;
            v19[14] = v9;
            v19[18] = a1 + 152;
            v19[19] = v7;
            LOWORD(v19[26]) = 259;
            IppSendControl(1, (__int64)&Ipv6Global, v19);
          }
          else if ( byte_140236823 < 0 )
          {
            McTemplateK0z_EtwWriteTransfer(
              MICROSOFT_TCPIP_PROVIDER_Context,
              &TCPIP_MEMORY_FAILURES,
              v10,
              L"IPv6 fragment packet (IPNG)");
          }
        }
        LODWORD(AddressOnInterface) = IppDereferenceLocalAddress(v9);
      }
    }
  }
  return AddressOnInterface;
}
