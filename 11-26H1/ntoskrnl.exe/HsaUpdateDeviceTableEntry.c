/*
 * XREFs of HsaUpdateDeviceTableEntry
 * Callers:
 *     HalpHsapInitializeReservedDomain
 *     HsaAttachDeviceDomainInternal
 *     HsaProcessDeviceExceptions
 *     HsaSetDevicePasidTable
 * Callees:
 *     HsaBuildDeviceTableEntry
 *     HsaGetBlockedDomain
 *     HsaIommuSendCommand
 *     HsaIommuWaitCommand
 *     MmGetPhysicalAddress
 */

__int64 *__fastcall HsaUpdateDeviceTableEntry(
        __int64 a1,
        _DWORD *a2,
        __int64 a3,
        char a4,
        __int64 a5,
        int a6,
        int a7,
        int a8,
        int a9,
        __int64 *a10)
{
  __int64 v11; // r10
  __int64 v12; // r14
  __int128 v13; // xmm1
  __int64 v14; // r15
  __int128 v15; // xmm0
  unsigned __int64 v16; // rbx
  char v17; // r13
  char v18; // si
  PHYSICAL_ADDRESS PhysicalAddress; // rax
  bool v20; // zf
  __int64 v21; // rcx
  int v22; // edx
  int v23; // r15d
  __int16 BlockedDomain; // ax
  unsigned __int64 *v25; // r15
  int *v26; // r10
  int v27; // esi
  unsigned int v28; // edi
  int v29; // r9d
  __int128 v30; // rax
  __int128 v31; // rt0
  unsigned __int8 v32; // tt
  int i; // ebx
  __int64 *result; // rax
  int v35; // [rsp+30h] [rbp-89h]
  char v36; // [rsp+61h] [rbp-58h]
  char v37; // [rsp+64h] [rbp-55h]
  __int128 v38; // [rsp+68h] [rbp-51h] BYREF
  __int64 v39; // [rsp+78h] [rbp-41h] BYREF
  unsigned __int64 *v40; // [rsp+80h] [rbp-39h]
  __int64 v41; // [rsp+88h] [rbp-31h]
  __int64 *v42; // [rsp+90h] [rbp-29h]
  __int128 v43; // [rsp+98h] [rbp-21h] BYREF
  __int128 v44[4]; // [rsp+A8h] [rbp-11h] BYREF

  v11 = a1;
  v12 = *(_QWORD *)(a1 + 24) + 32LL * (unsigned int)*a2;
  *(_QWORD *)&v38 = a2;
  v40 = (unsigned __int64 *)a1;
  v42 = a10;
  v13 = *(_OWORD *)v12;
  v14 = *(_QWORD *)(v12 + 8);
  v15 = *(_OWORD *)(v12 + 16);
  v36 = 0;
  v41 = 0x10000LL;
  v43 = v13;
  v44[0] = v15;
  if ( (v13 & 1) != 0 && !a7 )
  {
    v41 = (unsigned __int16)v14;
    v36 = 1;
  }
  v16 = 0LL;
  v37 = 0;
  if ( a4 )
  {
    if ( (v13 & 0x80000000000000LL) != 0 )
    {
      v17 = 1;
      v16 = ((unsigned int)v14 & 0xFFFF0000 | ((v14 & 0xFFFFF80000FFFFFFuLL | ((unsigned __int64)v13 >> 34) & 0x7000000) >> 11)) >> 13;
    }
    else
    {
      v17 = 0;
    }
    v18 = BYTE4(v14) & 1;
  }
  else
  {
    v18 = 0;
    if ( a3 )
    {
      PhysicalAddress = MmGetPhysicalAddress(*(PVOID *)(a3 + 48));
      v11 = (__int64)v40;
      v16 = (unsigned __int64)PhysicalAddress.QuadPart >> 12;
      v20 = *(_DWORD *)(a3 + 40) == 1;
      v37 = ((*(_DWORD *)(a3 + 36) - 1) & 0xFFFFFFFD) == 0;
      v17 = 1;
      a2 = (_DWORD *)v38;
      v18 = v20;
    }
    else
    {
      v17 = 0;
    }
  }
  v21 = 0LL;
  v39 = 0LL;
  if ( a5 )
  {
    v23 = *(_DWORD *)(a5 + 4);
    if ( v23 == 1 )
    {
      BlockedDomain = HsaGetBlockedDomain(v11, a2, (unsigned __int64 *)&v39);
      v21 = v39;
      LOWORD(v22) = BlockedDomain;
    }
    else
    {
      v22 = *(_DWORD *)(a5 + 48);
      if ( v23 == 2 )
      {
        v21 = *(_QWORD *)(a5 + 40) >> 12;
      }
    }
  }
  else
  {
    LOWORD(v22) = v14;
    if ( (((unsigned __int64)v13 >> 9) & 7) == 4 )
    {
      v23 = 2;
      v21 = (__int64)((_QWORD)v13 << 12) >> 24;
    }
    else
    {
      v23 = 0;
    }
  }
  v35 = v23;
  v25 = v40;
  HsaBuildDeviceTableEntry((__int64)v40, v16, v17, v37, v18, v22, v35, v21, v44, 0LL, (__int64)&v43);
  v26 = (int *)v38;
  v27 = 1 << *(_DWORD *)(v38 + 4);
  v28 = 1 << (3 - *(_DWORD *)(v38 + 4));
  if ( v27 )
  {
    v29 = 1 << *(_DWORD *)(v38 + 4);
    do
    {
      v30 = *(_OWORD *)v12;
      v38 = *(_OWORD *)v12;
      do
      {
        v31 = v30;
        v32 = _InterlockedCompareExchange128(
                (volatile signed __int64 *)v12,
                *((signed __int64 *)&v43 + 1),
                v43,
                (signed __int64 *)&v31);
        v30 = v31;
        v38 = v31;
      }
      while ( !v32 );
      v12 += 32LL * v28;
      --v29;
    }
    while ( v29 );
  }
  if ( v36 )
  {
    for ( i = *v26; v27; --v27 )
    {
      *((_QWORD *)&v38 + 1) = 0LL;
      *(_QWORD *)&v38 = (unsigned __int16)i | 0x2000000000000000LL;
      HsaIommuSendCommand(v25, (unsigned __int64 *)&v38, a6);
      HsaIommuWaitCommand(v25, a6);
      i += v28;
    }
  }
  result = v42;
  if ( v42 )
  {
    *v42 = v41;
  }
  return result;
}
