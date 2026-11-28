/*
 * XREFs of IppSortDestinationAddresses @ 0x1400D9E50
 * Callers:
 *     IpNlpSetSessionInfo @ 0x1400E45A0 (IpNlpSetSessionInfo.c)
 * Callees:
 *     McTemplateK0z_EtwWriteTransfer @ 0x140069F58 (McTemplateK0z_EtwWriteTransfer.c)
 *     IppFlattenAddressList @ 0x1400DA0B0 (IppFlattenAddressList.c)
 *     IppCreateSortedAddressPairs @ 0x1400DA190 (IppCreateSortedAddressPairs.c)
 *     memmove @ 0x1401C5DC0 (memmove.c)
 */

__int64 __fastcall IppSortDestinationAddresses(int a1, __int64 a2, __int64 a3, unsigned int *a4)
{
  unsigned int v4; // ebp
  __int64 Pool2; // rax
  void *v9; // r14
  int v10; // edi
  unsigned __int64 v11; // rbx
  void *v12; // rax
  void *v13; // rdi
  int SortedAddressPairs; // ebx
  unsigned int v15; // r8d
  unsigned int v16; // eax
  unsigned int *i; // rbx
  __int64 v18; // rdx
  const wchar_t *v20; // r9
  int v21; // [rsp+40h] [rbp-48h] BYREF
  PVOID P; // [rsp+48h] [rbp-40h] BYREF
  PVOID v23[7]; // [rsp+50h] [rbp-38h] BYREF
  unsigned int v24; // [rsp+A0h] [rbp+18h] BYREF

  v4 = a3;
  P = 0LL;
  v23[0] = 0LL;
  v21 = 0;
  v24 = 0;
  if ( !(_DWORD)a3 )
  {
    *a4 = 0;
    return 0LL;
  }
  if ( 28 * (unsigned __int64)(unsigned int)a3 > 0xFFFFFFFF
    || (Pool2 = ExAllocatePool2(64LL, (unsigned int)(28 * a3), 1935765577LL), (v9 = (void *)Pool2) == 0LL) )
  {
    if ( byte_140236823 >= 0 )
      return 3221225626LL;
    v20 = L"input flat address list (IPNG)";
    goto LABEL_24;
  }
  v10 = IppFlattenAddressList(a2, v4, Pool2);
  if ( v10 < 0 )
  {
    ExFreePoolWithTag(v9, 0);
    return (unsigned int)v10;
  }
  v11 = 16LL * v4;
  if ( v11 > 0xFFFFFFFF || (v12 = (void *)ExAllocatePool2(66LL, (unsigned int)v11, 1935765577LL), (v13 = v12) == 0LL) )
  {
    ExFreePoolWithTag(v9, 0);
    if ( byte_140236823 >= 0 )
      return 3221225626LL;
    v20 = L"input address list copy (IPNG)";
LABEL_24:
    McTemplateK0z_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &TCPIP_MEMORY_FAILURES, a3, v20);
    return 3221225626LL;
  }
  memmove(v12, (const void *)(a2 + 8), (unsigned int)v11);
  SortedAddressPairs = IppCreateSortedAddressPairs(
                         a1,
                         (unsigned int)&P,
                         (unsigned int)&v21,
                         (_DWORD)v9,
                         v4,
                         (__int64)v23,
                         (__int64)&v24);
  if ( SortedAddressPairs < 0 )
  {
    ExFreePoolWithTag(v9, 0);
    ExFreePoolWithTag(v13, 0);
    return (unsigned int)SortedAddressPairs;
  }
  else
  {
    if ( P )
      ExFreePoolWithTag(P, 0);
    v15 = v24;
    v16 = 0;
    for ( i = (unsigned int *)v23[0]; v16 < v15; *(_OWORD *)&a4[4 * v18 + 2] = *((_OWORD *)v13 + i[2 * v18 + 1]) )
      v18 = v16++;
    *a4 = v15;
    ExFreePoolWithTag(v13, 0);
    ExFreePoolWithTag(v9, 0);
    if ( i )
      ExFreePoolWithTag(i, 0);
    return 0LL;
  }
}
