/*
 * XREFs of IpIpsProviderFindNextHop
 * Callers:
 *     <none>
 * Callees:
 *     IpIpsAcquireClientRundownProtection
 *     IppCreateForwardPath
 *     IppDereferenceCompartment
 *     IppDereferenceInterface
 *     IppDereferenceLocalAddress
 *     IppDereferenceNeighbor
 *     IppFindCompartmentById
 *     IppFindInterfaceByIndex
 *     IppFindNextHopAtDpcForForwarding
 *     IppFindNextHopInForwardPathSet
 *     IppIpsFindNextHopWithRestrictions
 *     IppIpsLogRouteLookupFailures
 *     IppLogRouteLookupEvent
 *     WPP_SF_Sd
 *     WPP_SF_SDd
 *     WPP_SF_SDDd
 */

__int64 IpIpsProviderFindNextHop(
        __int64 a1,
        __int64 a2,
        int a3,
        void *a4,
        int a5,
        __int64 a6,
        int a7,
        int a8,
        _DWORD *a9,
        ...)
{
  __int64 v9; // rax
  _DWORD *InterfaceByIndex; // r15
  _DWORD *v11; // rdi
  __int64 v13; // rcx
  volatile signed __int64 *v15; // rsi
  volatile signed __int64 **v16; // rax
  _QWORD *CompartmentById; // rax
  __int64 v18; // r8
  __int64 v19; // r14
  int v20; // r12d
  int v21; // edi
  bool v22; // al
  int v23; // ebx
  __int64 NextHopInForwardPathSet; // rax
  char v25; // cl
  __int64 v26; // r8
  int v27; // edi
  __int64 v29; // r8
  __int64 v30; // rsi
  int NextHopWithRestrictions; // eax
  __int64 v32; // [rsp+20h] [rbp-60h]
  __int64 v33; // [rsp+38h] [rbp-48h]
  unsigned int v34; // [rsp+70h] [rbp-10h]
  int v35; // [rsp+74h] [rbp-Ch] BYREF
  __int128 *v36; // [rsp+78h] [rbp-8h]
  int v37; // [rsp+C0h] [rbp+40h] BYREF
  __int64 v38; // [rsp+C8h] [rbp+48h]
  void *v39; // [rsp+D8h] [rbp+58h]
  _DWORD *v40; // [rsp+108h] [rbp+88h] BYREF
  va_list va; // [rsp+108h] [rbp+88h]
  volatile signed __int64 **v42; // [rsp+110h] [rbp+90h]
  va_list va1; // [rsp+118h] [rbp+98h] BYREF

  va_start(va1, a9);
  va_start(va, a9);
  v40 = va_arg(va1, _DWORD *);
  v42 = va_arg(va1, volatile signed __int64 **);
  v39 = a4;
  v38 = a2;
  v9 = *(_QWORD *)(a2 + 8);
  InterfaceByIndex = 0LL;
  v11 = v40;
  v13 = *(_QWORD *)(a1 + 16);
  v35 = 0;
  v15 = 0LL;
  v34 = *(_DWORD *)(*(_QWORD *)(v9 + 8) + 1012LL);
  v37 = v34;
  *a9 = 0;
  v16 = v42;
  *v11 = 0;
  *v16 = 0LL;
  CompartmentById = IppFindCompartmentById(v13, a3);
  v19 = (__int64)CompartmentById;
  if ( CompartmentById )
  {
    v20 = a5;
    if ( a5 )
    {
      InterfaceByIndex = IppFindInterfaceByIndex((__int64)CompartmentById, a5);
      if ( !InterfaceByIndex )
      {
        v27 = -1073741583;
        if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          && WPP_GLOBAL_Control->Level >= 2u
          && (WPP_GLOBAL_Control->Flags[0] & 0x800000) != 0 )
        {
          WPP_SF_SDDd(WPP_GLOBAL_Control->Logger, 0x43u, v29, (const wchar_t *)(a1 + 28), v20, a3, -1073741583);
        }
        goto LABEL_17;
      }
    }
    *v11 = *(_DWORD *)(v19 + 20);
    v21 = a8;
    v22 = !a8 && *(_BYTE *)(*(_QWORD *)(v19 + 40) + 19724LL);
    v23 = a7;
    v36 = (__int128 *)(a6 & -(__int64)v22);
    NextHopInForwardPathSet = IppFindNextHopInForwardPathSet(v19, v36, v39, a7, v34, 1, v20);
    v40 = (_DWORD *)NextHopInForwardPathSet;
    v15 = (volatile signed __int64 *)NextHopInForwardPathSet;
    if ( NextHopInForwardPathSet )
    {
      if ( (unk_140236825 & 0x20) != 0 )
      {
        LOBYTE(v33) = 0;
        IppLogRouteLookupEvent(
          v19,
          "IppFindNextHopInForwardPathSet",
          v39,
          v36,
          (__int64)InterfaceByIndex,
          v34,
          NextHopInForwardPathSet,
          v33,
          0,
          0);
      }
    }
    else
    {
      if ( v21 )
      {
        v30 = (__int64)v39;
        NextHopWithRestrictions = IppIpsFindNextHopWithRestrictions(
                                    a1,
                                    v19,
                                    *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v38 + 8) + 8LL) + 8LL),
                                    v39,
                                    (__int64)InterfaceByIndex,
                                    v23,
                                    v21,
                                    (unsigned int *)&v37,
                                    (volatile signed __int64 **)va);
      }
      else
      {
        if ( InterfaceByIndex )
        {
          v25 = InterfaceByIndex[2] != *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v38 + 8) + 8LL) + 8LL);
        }
        else
        {
          v25 = 0;
        }
        v30 = (__int64)v39;
        NextHopWithRestrictions = IppFindNextHopAtDpcForForwarding(
                                    "IpIpsProviderFindNextHop",
                                    v19,
                                    v39,
                                    v36,
                                    (__int64)InterfaceByIndex,
                                    v23,
                                    0LL,
                                    v25,
                                    *(_BYTE *)(a1 + 65),
                                    (unsigned int *)&v37,
                                    (volatile signed __int64 **)va,
                                    &v35,
                                    0LL);
      }
      v27 = NextHopWithRestrictions;
      if ( NextHopWithRestrictions < 0 )
      {
        IppIpsLogRouteLookupFailures(a1, "IpIpsProviderFindNextHop", v19, v30, v20, v37, NextHopWithRestrictions);
        v15 = (volatile signed __int64 *)v40;
LABEL_17:
        IppDereferenceCompartment((PVOID)v19);
        if ( InterfaceByIndex )
        {
          IppDereferenceInterface(InterfaceByIndex);
        }
        if ( v27 < 0 && v15 )
        {
          if ( *(_DWORD *)v15 == 1634496585 )
          {
            IppDereferenceLocalAddress((__int64)v15);
          }
          else if ( *(_DWORD *)v15 == 1701736521 )
          {
            IppDereferenceNeighbor(v15);
          }
        }
        return (unsigned int)v27;
      }
      v15 = (volatile signed __int64 *)v40;
      IppCreateForwardPath(v19, v36, v39, v23, v37, *(_BYTE *)(a1 + 65), v20, (__int64)v40);
    }
    if ( IpIpsAcquireClientRundownProtection(a1) )
    {
      if ( *(_DWORD *)v15 == 1634496585 )
      {
        *a9 |= 1u;
      }
      v27 = 0;
      *v42 = v15;
    }
    else
    {
      v27 = -1073741661;
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && WPP_GLOBAL_Control->Level >= 2u
        && (WPP_GLOBAL_Control->Flags[0] & 0x800000) != 0 )
      {
        LODWORD(v32) = -1073741661;
        WPP_SF_Sd(WPP_GLOBAL_Control->Logger, 0x44u, v26, (const wchar_t *)(a1 + 28), v32);
      }
    }
    goto LABEL_17;
  }
  v27 = -1073741584;
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && WPP_GLOBAL_Control->Level >= 2u
    && (WPP_GLOBAL_Control->Flags[0] & 0x800000) != 0 )
  {
    WPP_SF_SDd(WPP_GLOBAL_Control->Logger, 0x42u, v18, (const wchar_t *)(a1 + 28), a3, -1073741584);
  }
  return (unsigned int)v27;
}
