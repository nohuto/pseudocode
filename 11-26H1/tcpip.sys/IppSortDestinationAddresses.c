/*
 * XREFs of IppSortDestinationAddresses
 * Callers:
 *     IpNlpSetSessionInfo
 * Callees:
 *     IppCreateSortedAddressPairs
 *     IppFlattenAddressList
 *     McTemplateK0z_EtwWriteTransfer
 *     memmove
 */

__int64 __fastcall IppSortDestinationAddresses(__int64 a1, __int64 a2, __int64 a3, unsigned int *a4)
{
  unsigned int v4; // ebp
  PVOID Pool2; // rax
  void *v9; // r14
  int v10; // edi
  unsigned __int64 v11; // rbx
  PVOID v12; // rax
  void *v13; // rdi
  int v14; // ebx
  unsigned int v15; // r8d
  unsigned int v16; // eax
  unsigned int *i; // rbx
  __int64 v18; // rdx
  const wchar_t *v20; // r9
  unsigned int v21; // [rsp+40h] [rbp-48h] BYREF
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
    || (Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, (unsigned int)(28 * a3), 'sapI'), (v9 = Pool2) == 0LL) )
  {
    if ( unk_140236823 >= 0 )
    {
      return 3221225626LL;
    }
    v20 = L"input flat address list (IPNG)";
    goto LABEL_24;
  }
  v10 = IppFlattenAddressList(a2, v4, (__int64)Pool2);
  if ( v10 < 0 )
  {
    ExFreePoolWithTag(v9, 0);
    return (unsigned int)v10;
  }
  v11 = 16LL * v4;
  if ( v11 > 0xFFFFFFFF
    || (v12 = ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_NON_PAGED, (unsigned int)v11, 'sapI'), (v13 = v12) == 0LL) )
  {
    ExFreePoolWithTag(v9, 0);
    if ( unk_140236823 >= 0 )
    {
      return 3221225626LL;
    }
    v20 = L"input address list copy (IPNG)";
LABEL_24:
    McTemplateK0z_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &TCPIP_MEMORY_FAILURES, a3, v20);
    return 3221225626LL;
  }
  memmove(v12, (const void *)(a2 + 8), (unsigned int)v11);
  v14 = IppCreateSortedAddressPairs(a1, &P, &v21, (__int64)v9, v4, v23, &v24);
  if ( v14 < 0 )
  {
    ExFreePoolWithTag(v9, 0);
    ExFreePoolWithTag(v13, 0);
    return (unsigned int)v14;
  }
  else
  {
    if ( P )
    {
      ExFreePoolWithTag(P, 0);
    }
    v15 = v24;
    v16 = 0;
    for ( i = (unsigned int *)v23[0]; v16 < v15; *(_OWORD *)&a4[4 * v18 + 2] = *((_OWORD *)v13 + i[2 * v18 + 1]) )
    {
      v18 = v16++;
    }
    *a4 = v15;
    ExFreePoolWithTag(v13, 0);
    ExFreePoolWithTag(v9, 0);
    if ( i )
    {
      ExFreePoolWithTag(i, 0);
    }
    return 0LL;
  }
}
