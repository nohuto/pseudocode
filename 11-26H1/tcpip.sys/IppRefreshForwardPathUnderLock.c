/*
 * XREFs of IppRefreshForwardPathUnderLock
 * Callers:
 *     IppFindNextHopInForwardPathSet
 * Callees:
 *     IppDereferenceInterface
 *     IppDereferenceLocalAddress
 *     IppDereferenceNeighbor
 *     IppFindInterfaceByIndex
 *     IppFindNextHopAtDpcForForwarding
 *     WPP_SF__IPV4__IPV4_DD_IPV4_d
 *     WPP_SF__IPV6__IPV6_DD_IPV6_d
 */

char __fastcall IppRefreshForwardPathUnderLock(__int64 a1, __int64 a2, unsigned int a3, char a4)
{
  int v4; // r13d
  char *v5; // rbx
  int v7; // edx
  _QWORD *InterfaceByIndex; // rsi
  char v9; // r15
  unsigned int v11; // r12d
  __int64 v13; // r8
  int NextHopAtDpcForForwarding; // eax
  int v15; // ebp
  volatile signed __int64 *v16; // rcx
  const IN_ADDR *v18; // rdx
  const IN_ADDR *v19; // rbx
  const IN6_ADDR *v20; // r8
  const IN6_ADDR *v21; // rbx
  __int64 v22; // [rsp+28h] [rbp-80h]
  __int64 v23; // [rsp+30h] [rbp-78h]
  __int64 v24; // [rsp+40h] [rbp-68h]
  int v25; // [rsp+B0h] [rbp+8h] BYREF
  PVOID P; // [rsp+B8h] [rbp+10h] BYREF
  unsigned int v27; // [rsp+C0h] [rbp+18h] BYREF

  v4 = *(_DWORD *)(a1 + 20);
  v5 = 0LL;
  P = 0LL;
  v7 = *(_DWORD *)(a2 + 72);
  InterfaceByIndex = 0LL;
  v9 = 0;
  v25 = 0;
  v27 = a3;
  v11 = a3;
  if ( v7 && (InterfaceByIndex = IppFindInterfaceByIndex(a1, v7)) == 0LL )
  {
    v15 = -1073741275;
  }
  else
  {
    NextHopAtDpcForForwarding = IppFindNextHopAtDpcForForwarding(
                                  "IppRefreshForwardPathUnderLock",
                                  a1,
                                  *(void **)(a2 + 56),
                                  *(__int128 **)(a2 + 64),
                                  (__int64)InterfaceByIndex,
                                  *(_DWORD *)(a2 + 48),
                                  0LL,
                                  0,
                                  a4,
                                  &v27,
                                  (volatile signed __int64 **)&P,
                                  &v25,
                                  0LL);
    v11 = v27;
    v15 = NextHopAtDpcForForwarding;
    v5 = (char *)P;
    if ( NextHopAtDpcForForwarding >= 0 && P )
    {
      v16 = *(volatile signed __int64 **)(a2 + 104);
      if ( P == v16 )
      {
        if ( *(_DWORD *)P == 1634496585 )
        {
          IppDereferenceLocalAddress((__int64)P);
        }
        else if ( *(_DWORD *)P == 1701736521 )
        {
          IppDereferenceNeighbor((volatile signed __int64 *)P);
        }
      }
      else
      {
        if ( *(_DWORD *)v16 == 1634496585 )
        {
          IppDereferenceLocalAddress((__int64)v16);
        }
        else if ( *(_DWORD *)v16 == 1701736521 )
        {
          IppDereferenceNeighbor(v16);
        }
        *(_QWORD *)(a2 + 104) = v5;
      }
      *(_DWORD *)(a2 + 76) = v11;
      v9 = 1;
      *(_DWORD *)(a2 + 96) = v4;
      v15 = 0;
    }
    if ( InterfaceByIndex )
    {
      IppDereferenceInterface(InterfaceByIndex);
    }
  }
  if ( *(int **)(a1 + 40) == &Ipv4Global )
  {
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && WPP_GLOBAL_Control->Level >= 5u
      && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0 )
    {
      v18 = &in4addr_any;
      if ( v5 )
      {
        if ( *(_DWORD *)v5 == 1701736521 )
        {
          v19 = (const IN_ADDR *)(v5 + 168);
        }
        else
        {
          v19 = (const IN_ADDR *)**((_QWORD **)v5 + 2);
        }
      }
      else
      {
        v19 = &in4addr_any;
      }
      LODWORD(v24) = v15;
      if ( *(_QWORD *)(a2 + 64) )
      {
        v18 = *(const IN_ADDR **)(a2 + 64);
      }
      LODWORD(v23) = v11;
      LODWORD(v22) = *(_DWORD *)(a2 + 72);
      WPP_SF__IPV4__IPV4_DD_IPV4_d(
        WPP_GLOBAL_Control->Logger,
        (__int64)v18,
        v13,
        *(_QWORD *)(a2 + 56),
        (__int64)v18,
        v22,
        v23,
        (__int64)v19,
        v24);
    }
  }
  else if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && WPP_GLOBAL_Control->Level >= 5u
         && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0 )
  {
    v20 = &in6addr_any;
    if ( v5 )
    {
      if ( *(_DWORD *)v5 == 1701736521 )
      {
        v21 = (const IN6_ADDR *)(v5 + 168);
      }
      else
      {
        v21 = (const IN6_ADDR *)**((_QWORD **)v5 + 2);
      }
    }
    else
    {
      v21 = &in6addr_any;
    }
    LODWORD(v24) = v15;
    if ( *(_QWORD *)(a2 + 64) )
    {
      v20 = *(const IN6_ADDR **)(a2 + 64);
    }
    LODWORD(v23) = v11;
    LODWORD(v22) = *(_DWORD *)(a2 + 72);
    WPP_SF__IPV6__IPV6_DD_IPV6_d(
      WPP_GLOBAL_Control->Logger,
      (unsigned int)v22,
      (__int64)v20,
      *(_QWORD *)(a2 + 56),
      (__int64)v20,
      v22,
      v23,
      (__int64)v21,
      v24);
  }
  return v9;
}
