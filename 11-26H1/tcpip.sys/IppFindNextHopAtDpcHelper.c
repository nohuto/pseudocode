/*
 * XREFs of IppFindNextHopAtDpcHelper
 * Callers:
 *     IppFindNextHopAndSource
 *     IppFindOrCreatePath
 *     IppGetAllBestRouteParameters
 * Callees:
 *     _guard_dispatch_icall
 *     IppDereferenceLocalAddress
 *     IppDereferenceNeighbor
 *     IppDereferenceRoute
 *     IppFindBestSourceAddressOnInterface
 *     IppFindNextHopAtDpc
 *     IppLogRouteLookupEvent
 */

__int64 __fastcall IppFindNextHopAtDpcHelper(
        __int64 a1,
        __int64 a2,
        void *a3,
        unsigned int a4,
        __int64 a5,
        char a6,
        PVOID a7,
        PVOID *a8,
        PVOID *a9,
        _DWORD *a10)
{
  __int64 v10; // r13
  void *v13; // r10
  volatile signed __int32 *v14; // r12
  PVOID *v15; // r15
  PVOID *v16; // rdi
  _DWORD *v17; // r14
  __int64 v18; // r8
  int NextHopAtDpc; // ebp
  __int64 BestSourceAddressOnInterface; // rax
  int v22; // eax
  __int128 *v23; // r9
  __int64 v24; // [rsp+38h] [rbp-70h]
  PVOID P; // [rsp+60h] [rbp-48h] BYREF
  __int64 v26; // [rsp+B0h] [rbp+8h]
  int v27; // [rsp+B8h] [rbp+10h]

  v26 = a1;
  v10 = a5;
  v13 = a3;
  LODWORD(a5) = 0;
  v14 = (volatile signed __int32 *)a2;
  P = 0LL;
  a7 = 0LL;
  v27 = 0;
  if ( a6 )
  {
    if ( a2 )
    {
      if ( (*(_BYTE *)(a2 + 392) & 0x30) != 0 && (*(_BYTE *)(a2 + 414) & 1) == 0 )
      {
        v22 = (*(__int64 (__fastcall **)(void *))(*(_QWORD *)(a1 + 40) + 176LL))(a3);
        v13 = a3;
        v27 = v22;
        a1 = v26;
        if ( (unsigned int)(v22 - 3) > 1 )
        {
          v14 = 0LL;
        }
      }
    }
  }
  v15 = a8;
  v16 = a9;
  *a8 = 0LL;
  if ( v16 )
  {
    *v16 = 0LL;
  }
  v17 = a10;
  while ( 1 )
  {
    while ( 1 )
    {
      LODWORD(a5) = 0;
      if ( v10 )
      {
        v18 = **(_QWORD **)(v10 + 16);
      }
      else
      {
        v18 = 0LL;
      }
      NextHopAtDpc = IppFindNextHopAtDpc(a1, v13, v18, v14, a4, -1, 0, 0LL, (PVOID **)&P, (char *)&a5, &a7);
      if ( (unk_140236825 & 0x20) != 0 )
      {
        if ( v10 )
        {
          v23 = **(__int128 ***)(v10 + 16);
        }
        else
        {
          v23 = 0LL;
        }
        LOBYTE(v24) = a2 != (_QWORD)v14;
        IppLogRouteLookupEvent(v26, "IppFindNextHopAtDpcHelper", a3, v23, a2, -1, (__int64)P, v24, *v17, NextHopAtDpc);
      }
      if ( v17 )
      {
        *v17 = a5;
      }
      if ( NextHopAtDpc >= 0 )
      {
        break;
      }
      if ( NextHopAtDpc != -1073741275 || v14 || !a2 )
      {
        if ( v10 )
        {
          if ( v17 )
          {
            BestSourceAddressOnInterface = IppFindBestSourceAddressOnInterface(a2, (unsigned __int8 *)a3, 0LL, 1);
            *(_BYTE *)v17 |= (BestSourceAddressOnInterface == v10) + 1;
            if ( BestSourceAddressOnInterface )
            {
              IppDereferenceLocalAddress(BestSourceAddressOnInterface);
            }
          }
        }
        return (unsigned int)NextHopAtDpc;
      }
      a1 = v26;
      v14 = (volatile signed __int32 *)a2;
      v13 = a3;
    }
    if ( !a2 || *(_DWORD *)P != 1634496585 || *((_DWORD *)P + 6) != 4 || *((_QWORD *)P + 1) == a2 )
    {
      break;
    }
    v27 = 4;
    IppDereferenceLocalAddress((__int64)P);
    if ( a7 )
    {
      IppDereferenceRoute((volatile signed __int64 *)a7);
    }
    a1 = v26;
    v14 = (volatile signed __int32 *)a2;
    v13 = a3;
  }
  if ( v27 != 4 )
  {
LABEL_14:
    *v15 = P;
    if ( v16 )
    {
      *v16 = a7;
    }
    return (unsigned int)NextHopAtDpc;
  }
  if ( *(_DWORD *)P == 1634496585 )
  {
    if ( *((_DWORD *)P + 6) == 4 )
    {
      goto LABEL_14;
    }
    IppDereferenceLocalAddress((__int64)P);
  }
  else if ( *(_DWORD *)P == 1701736521 )
  {
    IppDereferenceNeighbor((volatile signed __int64 *)P);
  }
  if ( a7 )
  {
    IppDereferenceRoute((volatile signed __int64 *)a7);
  }
  return 3221226045LL;
}
