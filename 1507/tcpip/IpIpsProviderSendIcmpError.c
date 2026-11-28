/*
 * XREFs of IpIpsProviderSendIcmpError @ 0x1C0166950
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceInterface @ 0x1C003D1D0 (IppDereferenceInterface.c)
 *     IppFindCompartmentById @ 0x1C003D89C (IppFindCompartmentById.c)
 *     IppDereferenceCompartment @ 0x1C003D954 (IppDereferenceCompartment.c)
 *     IppSendControl @ 0x1C0053378 (IppSendControl.c)
 *     IppDereferenceNeighbor @ 0x1C00541CC (IppDereferenceNeighbor.c)
 *     IppFindInterfaceByIndex @ 0x1C00566B0 (IppFindInterfaceByIndex.c)
 *     IppDereferenceLocalAddress @ 0x1C005C15C (IppDereferenceLocalAddress.c)
 *     IppGetScopeId @ 0x1C0082EF4 (IppGetScopeId.c)
 *     memset @ 0x1C00B4400 (memset.c)
 *     IppFindNextHopAndSource @ 0x1C015C1F0 (IppFindNextHopAndSource.c)
 *     IppAllocateIcmpError @ 0x1C0161C38 (IppAllocateIcmpError.c)
 *     IppRateLimitIcmpOnInterface @ 0x1C0161F14 (IppRateLimitIcmpOnInterface.c)
 */

void __fastcall IpIpsProviderSendIcmpError(__int64 a1, int a2, unsigned int a3, __int64 a4, char a5, char a6, int a7)
{
  __int64 v7; // r14
  _DWORD *v9; // rdi
  volatile signed __int32 *CompartmentById; // rax
  __int64 v12; // rsi
  __int64 InterfaceByIndex; // rax
  __int64 v14; // rax
  __int64 v15; // rbx
  __int64 v16; // rcx
  PVOID v17; // rax
  __int64 v18; // rdx
  int ScopeId; // eax
  ULONG v20; // eax
  ULONG v21; // r15d
  __int64 Priority; // [rsp+28h] [rbp-D8h]
  __int64 v23; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v24; // [rsp+58h] [rbp-A8h] BYREF
  _BYTE v25[16]; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v26[28]; // [rsp+70h] [rbp-90h] BYREF
  PVOID v27; // [rsp+180h] [rbp+80h] BYREF

  v7 = *(_QWORD *)(a1 + 16);
  v9 = 0LL;
  memset(v26, 0, 216);
  CompartmentById = IppFindCompartmentById(v7, a2);
  v12 = (__int64)CompartmentById;
  if ( CompartmentById )
  {
    InterfaceByIndex = IppFindInterfaceByIndex((__int64)CompartmentById, a3);
    v9 = (_DWORD *)InterfaceByIndex;
    if ( InterfaceByIndex )
    {
      if ( !IppRateLimitIcmpOnInterface(InterfaceByIndex) )
      {
        v14 = *(_QWORD *)(a4 + 8);
        LOBYTE(v26[26]) = a5;
        BYTE1(v26[26]) = a6;
        HIDWORD(v26[26]) = a7;
        v15 = *(_QWORD *)(v14 + 8);
        v16 = *(_QWORD *)(v15 + 8);
        if ( (int *)v7 == &Ipv4Global )
        {
          v17 = (*(_BYTE *)(v16 + 10) & 5) != 0
              ? *(PVOID *)(v16 + 24)
              : MmMapLockedPagesSpecifyCache((PMDL)v16, 0, MmCached, 0LL, 0, 0x40000000u);
          v18 = *(unsigned int *)(v15 + 16) + 12LL;
        }
        else
        {
          v17 = (*(_BYTE *)(v16 + 10) & 5) != 0
              ? *(PVOID *)(v16 + 24)
              : MmMapLockedPagesSpecifyCache((PMDL)v16, 0, MmCached, 0LL, 0, 0x40000000u);
          v18 = *(unsigned int *)(v15 + 16) + 8LL;
        }
        v26[19] = (__int64)v17 + v18;
        ScopeId = IppGetScopeId(v9, (__int64)v17 + v18);
        if ( (int)IppFindNextHopAndSource(
                    *(_QWORD *)v9,
                    (__int64)v9,
                    (IN6_ADDR *)v26[19],
                    ScopeId,
                    0LL,
                    Priority,
                    &v24,
                    &v23,
                    0LL,
                    &v27) >= 0 )
        {
          v26[5] = v24;
          v26[15] = v23;
          v20 = *(_DWORD *)(v7 + 68);
          if ( *(_DWORD *)(v15 + 24) < v20 )
            v20 = *(_DWORD *)(v15 + 24);
          v21 = v20;
          if ( (int)IppAllocateIcmpError(v26, &v27, (unsigned int)*(unsigned __int16 *)(v7 + 42) + 24, v20) >= 0 )
          {
            RtlCopyMdlToBuffer(*(_QWORD *)(v15 + 32), *(unsigned int *)(v15 + 40), v27, v21, v25);
            IppSendControl(0, v7, v26);
          }
        }
      }
    }
  }
  if ( v26[5] )
  {
    if ( *(_DWORD *)v26[5] == 1634496585 )
    {
      IppDereferenceLocalAddress(v26[5]);
    }
    else if ( *(_DWORD *)v26[5] == 1701736521 )
    {
      IppDereferenceNeighbor(v26[5]);
    }
  }
  if ( v26[15] )
    IppDereferenceLocalAddress(v26[15]);
  if ( v12 )
    IppDereferenceCompartment(v12);
  if ( v9 )
    IppDereferenceInterface(v9);
}
