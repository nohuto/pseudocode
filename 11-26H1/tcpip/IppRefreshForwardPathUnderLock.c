/*
 * XREFs of IppRefreshForwardPathUnderLock @ 0x14012139C
 * Callers:
 *     IppFindNextHopInForwardPathSet @ 0x140035190 (IppFindNextHopInForwardPathSet.c)
 * Callees:
 *     IppFindInterfaceByIndex @ 0x140020900 (IppFindInterfaceByIndex.c)
 *     IppFindNextHopAtDpcForForwarding @ 0x140034980 (IppFindNextHopAtDpcForForwarding.c)
 *     IppDereferenceNeighbor @ 0x140038CC0 (IppDereferenceNeighbor.c)
 *     IppDereferenceLocalAddress @ 0x140059DC0 (IppDereferenceLocalAddress.c)
 *     IppDereferenceInterface @ 0x14005A5C0 (IppDereferenceInterface.c)
 *     WPP_SF__IPV4__IPV4_DD_IPV4_d @ 0x14018CA54 (WPP_SF__IPV4__IPV4_DD_IPV4_d.c)
 *     WPP_SF__IPV6__IPV6_DD_IPV6_d @ 0x14018CB00 (WPP_SF__IPV6__IPV6_DD_IPV6_d.c)
 */

char __fastcall IppRefreshForwardPathUnderLock(__int64 a1, __int64 a2, unsigned int a3, char a4)
{
  int v4; // r13d
  char *v5; // rbx
  int v7; // edx
  _QWORD *InterfaceByIndex; // rsi
  char v9; // r15
  unsigned int v11; // r12d
  int v13; // r8d
  int NextHopAtDpcForForwarding; // eax
  volatile signed __int64 *v15; // rcx
  const IN_ADDR *v17; // rdx
  const IN_ADDR *v18; // rbx
  const IN6_ADDR *v19; // r8
  const IN6_ADDR *v20; // rbx
  int v21; // [rsp+B0h] [rbp+8h] BYREF
  PVOID P; // [rsp+B8h] [rbp+10h] BYREF
  unsigned int v23; // [rsp+C0h] [rbp+18h] BYREF

  v4 = *(_DWORD *)(a1 + 20);
  v5 = 0LL;
  P = 0LL;
  v7 = *(_DWORD *)(a2 + 72);
  InterfaceByIndex = 0LL;
  v9 = 0;
  v21 = 0;
  v23 = a3;
  LOBYTE(v11) = a3;
  if ( !v7 || (InterfaceByIndex = IppFindInterfaceByIndex(a1, v7)) != 0LL )
  {
    NextHopAtDpcForForwarding = IppFindNextHopAtDpcForForwarding(
                                  "IppRefreshForwardPathUnderLock",
                                  a1,
                                  *(_QWORD *)(a2 + 56),
                                  *(_QWORD *)(a2 + 64),
                                  (__int64)InterfaceByIndex,
                                  *(_DWORD *)(a2 + 48),
                                  0LL,
                                  0,
                                  a4,
                                  &v23,
                                  &P,
                                  &v21,
                                  0LL);
    v11 = v23;
    v5 = (char *)P;
    if ( NextHopAtDpcForForwarding >= 0 && P )
    {
      v15 = *(volatile signed __int64 **)(a2 + 104);
      if ( P == v15 )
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
        if ( *(_DWORD *)v15 == 1634496585 )
        {
          IppDereferenceLocalAddress((__int64)v15);
        }
        else if ( *(_DWORD *)v15 == 1701736521 )
        {
          IppDereferenceNeighbor(v15);
        }
        *(_QWORD *)(a2 + 104) = v5;
      }
      *(_DWORD *)(a2 + 76) = v11;
      v9 = 1;
      *(_DWORD *)(a2 + 96) = v4;
    }
    if ( InterfaceByIndex )
      IppDereferenceInterface(InterfaceByIndex);
  }
  if ( *(int **)(a1 + 40) == &Ipv4Global )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
    {
      v17 = &in4addr_any;
      if ( v5 )
      {
        if ( *(_DWORD *)v5 == 1701736521 )
          v18 = (const IN_ADDR *)(v5 + 168);
        else
          v18 = (const IN_ADDR *)**((_QWORD **)v5 + 2);
      }
      else
      {
        v18 = &in4addr_any;
      }
      if ( *(_QWORD *)(a2 + 64) )
        v17 = *(const IN_ADDR **)(a2 + 64);
      WPP_SF__IPV4__IPV4_DD_IPV4_d(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        (_DWORD)v17,
        v13,
        *(_QWORD *)(a2 + 56),
        (__int64)v17,
        *(_DWORD *)(a2 + 72),
        v11,
        (__int64)v18);
    }
  }
  else if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
         && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
         && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
  {
    v19 = &in6addr_any;
    if ( v5 )
    {
      if ( *(_DWORD *)v5 == 1701736521 )
        v20 = (const IN6_ADDR *)(v5 + 168);
      else
        v20 = (const IN6_ADDR *)**((_QWORD **)v5 + 2);
    }
    else
    {
      v20 = &in6addr_any;
    }
    if ( *(_QWORD *)(a2 + 64) )
      v19 = *(const IN6_ADDR **)(a2 + 64);
    WPP_SF__IPV6__IPV6_DD_IPV6_d(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      *(_DWORD *)(a2 + 72),
      (_DWORD)v19,
      *(_QWORD *)(a2 + 56),
      (__int64)v19,
      *(_DWORD *)(a2 + 72),
      v11,
      (__int64)v20);
  }
  return v9;
}
