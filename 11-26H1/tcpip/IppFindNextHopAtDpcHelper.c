/*
 * XREFs of IppFindNextHopAtDpcHelper @ 0x14003A760
 * Callers:
 *     IppFindNextHopAndSource @ 0x14003B4E0 (IppFindNextHopAndSource.c)
 *     IppFindOrCreatePath @ 0x14005A720 (IppFindOrCreatePath.c)
 *     IppGetAllBestRouteParameters @ 0x14005E680 (IppGetAllBestRouteParameters.c)
 * Callees:
 *     IppFindNextHopAtDpc @ 0x140035ED0 (IppFindNextHopAtDpc.c)
 *     IppDereferenceNeighbor @ 0x140038CC0 (IppDereferenceNeighbor.c)
 *     IppDereferenceRoute @ 0x140059160 (IppDereferenceRoute.c)
 *     IppDereferenceLocalAddress @ 0x140059DC0 (IppDereferenceLocalAddress.c)
 *     IppFindBestSourceAddressOnInterface @ 0x1400FB168 (IppFindBestSourceAddressOnInterface.c)
 *     IppLogRouteLookupEvent @ 0x14010DAB0 (IppLogRouteLookupEvent.c)
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
 */

__int64 __fastcall IppFindNextHopAtDpcHelper(
        __int64 a1,
        __int64 a2,
        __int16 *a3,
        unsigned int a4,
        __int64 a5,
        char a6,
        PVOID a7,
        PVOID *a8,
        PVOID *a9,
        _DWORD *a10)
{
  __int64 v10; // r13
  __int16 *v13; // r10
  __int64 v14; // r12
  PVOID *v15; // r15
  PVOID *v16; // rdi
  _DWORD *v17; // r14
  __int64 v18; // r8
  int NextHopAtDpc; // ebp
  __int64 BestSourceAddressOnInterface; // rax
  int v22; // eax
  __int64 v23; // r9
  PVOID P[9]; // [rsp+60h] [rbp-48h] BYREF
  __int64 v25; // [rsp+B0h] [rbp+8h]
  int v26; // [rsp+B8h] [rbp+10h]

  v25 = a1;
  v10 = a5;
  v13 = a3;
  LODWORD(a5) = 0;
  v14 = a2;
  P[0] = 0LL;
  a7 = 0LL;
  v26 = 0;
  if ( a6 )
  {
    if ( a2 )
    {
      if ( (*(_BYTE *)(a2 + 392) & 0x30) != 0 && (*(_BYTE *)(a2 + 414) & 1) == 0 )
      {
        v22 = (*(__int64 (__fastcall **)(__int16 *))(*(_QWORD *)(a1 + 40) + 176LL))(a3);
        v13 = a3;
        v26 = v22;
        a1 = v25;
        if ( (unsigned int)(v22 - 3) > 1 )
          v14 = 0LL;
      }
    }
  }
  v15 = a8;
  v16 = a9;
  *a8 = 0LL;
  if ( v16 )
    *v16 = 0LL;
  v17 = a10;
  while ( 1 )
  {
    while ( 1 )
    {
      LODWORD(a5) = 0;
      if ( v10 )
        v18 = **(_QWORD **)(v10 + 16);
      else
        v18 = 0LL;
      NextHopAtDpc = IppFindNextHopAtDpc(a1, v13, v18, v14, a4, 0xFFFFFFFF, 0, 0LL, (__int64 *)P, (char *)&a5, &a7);
      if ( (byte_140236825 & 0x20) != 0 )
      {
        if ( v10 )
          v23 = **(_QWORD **)(v10 + 16);
        else
          LODWORD(v23) = 0;
        IppLogRouteLookupEvent(
          v25,
          (unsigned int)"IppFindNextHopAtDpcHelper",
          (_DWORD)a3,
          v23,
          a2,
          -1,
          (__int64)P[0],
          a2 != v14,
          *v17,
          NextHopAtDpc);
      }
      if ( v17 )
        *v17 = a5;
      if ( NextHopAtDpc >= 0 )
        break;
      if ( NextHopAtDpc != -1073741275 || v14 || !a2 )
      {
        if ( v10 )
        {
          if ( v17 )
          {
            BestSourceAddressOnInterface = IppFindBestSourceAddressOnInterface(a2, a3);
            *(_BYTE *)v17 |= (BestSourceAddressOnInterface == v10) + 1;
            if ( BestSourceAddressOnInterface )
              IppDereferenceLocalAddress(BestSourceAddressOnInterface);
          }
        }
        return (unsigned int)NextHopAtDpc;
      }
      a1 = v25;
      v14 = a2;
      v13 = a3;
    }
    if ( !a2 || *(_DWORD *)P[0] != 1634496585 || *((_DWORD *)P[0] + 6) != 4 || *((_QWORD *)P[0] + 1) == a2 )
      break;
    v26 = 4;
    IppDereferenceLocalAddress(P[0]);
    if ( a7 )
      IppDereferenceRoute(a7);
    a1 = v25;
    v14 = a2;
    v13 = a3;
  }
  if ( v26 != 4 )
  {
LABEL_14:
    *v15 = P[0];
    if ( v16 )
      *v16 = a7;
    return (unsigned int)NextHopAtDpc;
  }
  if ( *(_DWORD *)P[0] == 1634496585 )
  {
    if ( *((_DWORD *)P[0] + 6) == 4 )
      goto LABEL_14;
    IppDereferenceLocalAddress(P[0]);
  }
  else if ( *(_DWORD *)P[0] == 1701736521 )
  {
    IppDereferenceNeighbor((volatile signed __int64 *)P[0]);
  }
  if ( a7 )
    IppDereferenceRoute(a7);
  return 3221226045LL;
}
