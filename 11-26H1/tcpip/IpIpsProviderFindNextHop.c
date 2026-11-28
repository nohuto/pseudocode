/*
 * XREFs of IpIpsProviderFindNextHop @ 0x140126DC0
 * Callers:
 *     <none>
 * Callees:
 *     IpIpsAcquireClientRundownProtection @ 0x14001B244 (IpIpsAcquireClientRundownProtection.c)
 *     IppFindInterfaceByIndex @ 0x140020900 (IppFindInterfaceByIndex.c)
 *     IppFindNextHopAtDpcForForwarding @ 0x140034980 (IppFindNextHopAtDpcForForwarding.c)
 *     IppFindNextHopInForwardPathSet @ 0x140035190 (IppFindNextHopInForwardPathSet.c)
 *     IppDereferenceNeighbor @ 0x140038CC0 (IppDereferenceNeighbor.c)
 *     IppDereferenceLocalAddress @ 0x140059DC0 (IppDereferenceLocalAddress.c)
 *     IppDereferenceInterface @ 0x14005A5C0 (IppDereferenceInterface.c)
 *     IppFindCompartmentById @ 0x14008DA00 (IppFindCompartmentById.c)
 *     IppDereferenceCompartment @ 0x1400B7710 (IppDereferenceCompartment.c)
 *     IppLogRouteLookupEvent @ 0x14010DAB0 (IppLogRouteLookupEvent.c)
 *     IppCreateForwardPath @ 0x140145ED8 (IppCreateForwardPath.c)
 *     IppIpsFindNextHopWithRestrictions @ 0x1401936E8 (IppIpsFindNextHopWithRestrictions.c)
 *     IppIpsLogRouteLookupFailures @ 0x1401939CC (IppIpsLogRouteLookupFailures.c)
 *     WPP_SF_SDDd @ 0x140193F48 (WPP_SF_SDDd.c)
 *     WPP_SF_SDd @ 0x140193FF8 (WPP_SF_SDd_ea_140193FF8.c)
 *     WPP_SF_Sd @ 0x1401941EC (WPP_SF_Sd_ea_1401941EC.c)
 */

__int64 IpIpsProviderFindNextHop(
        __int64 a1,
        __int64 a2,
        int a3,
        __int128 *a4,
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
  char v14; // bl
  volatile signed __int64 *v15; // rsi
  volatile signed __int64 **v16; // rax
  _QWORD *CompartmentById; // rax
  int v18; // r8d
  __int64 v19; // r14
  int v20; // r12d
  int v21; // edi
  bool v22; // al
  unsigned int v23; // ebx
  __int64 NextHopInForwardPathSet; // rax
  char v25; // cl
  int v26; // r8d
  int v27; // edi
  int v29; // r8d
  int v30; // esi
  int NextHopWithRestrictions; // eax
  int v32; // [rsp+28h] [rbp-58h]
  unsigned int v33; // [rsp+70h] [rbp-10h]
  int v34; // [rsp+74h] [rbp-Ch] BYREF
  __int128 *v35; // [rsp+78h] [rbp-8h]
  unsigned int v36; // [rsp+C0h] [rbp+40h] BYREF
  __int64 v37; // [rsp+C8h] [rbp+48h]
  __int128 *v38; // [rsp+D8h] [rbp+58h]
  _DWORD *v39; // [rsp+108h] [rbp+88h] BYREF
  va_list va; // [rsp+108h] [rbp+88h]
  volatile signed __int64 **v41; // [rsp+110h] [rbp+90h]
  va_list va1; // [rsp+118h] [rbp+98h] BYREF

  va_start(va1, a9);
  va_start(va, a9);
  v39 = va_arg(va1, _DWORD *);
  v41 = va_arg(va1, volatile signed __int64 **);
  v38 = a4;
  v37 = a2;
  v9 = *(_QWORD *)(a2 + 8);
  InterfaceByIndex = 0LL;
  v11 = v39;
  v13 = *(_QWORD *)(a1 + 16);
  v34 = 0;
  v14 = a3;
  v15 = 0LL;
  v33 = *(_DWORD *)(*(_QWORD *)(v9 + 8) + 1012LL);
  v36 = v33;
  *a9 = 0;
  v16 = v41;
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
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x800000) != 0 )
        {
          WPP_SF_SDDd(*((_QWORD *)WPP_GLOBAL_Control + 3), 67, v29, a1 + 28, v20, v14, 241);
        }
        goto LABEL_17;
      }
    }
    *v11 = *(_DWORD *)(v19 + 20);
    v21 = a8;
    v22 = !a8 && *(_BYTE *)(*(_QWORD *)(v19 + 40) + 19724LL);
    v23 = a7;
    v35 = (__int128 *)(a6 & -(__int64)v22);
    NextHopInForwardPathSet = IppFindNextHopInForwardPathSet(v19, v35, v38, a7, v33, 1u, v20);
    v39 = (_DWORD *)NextHopInForwardPathSet;
    v15 = (volatile signed __int64 *)NextHopInForwardPathSet;
    if ( NextHopInForwardPathSet )
    {
      if ( (byte_140236825 & 0x20) != 0 )
        IppLogRouteLookupEvent(
          v19,
          "IppFindNextHopInForwardPathSet",
          v38,
          v35,
          (__int64)InterfaceByIndex,
          v33,
          NextHopInForwardPathSet,
          0,
          0,
          0);
    }
    else
    {
      if ( v21 )
      {
        v30 = (int)v38;
        NextHopWithRestrictions = IppIpsFindNextHopWithRestrictions(
                                    a1,
                                    v19,
                                    *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v37 + 8) + 8LL) + 8LL),
                                    (_DWORD)v38,
                                    (__int64)InterfaceByIndex,
                                    v23,
                                    v21,
                                    (__int64)&v36,
                                    (__int64)va);
      }
      else
      {
        if ( InterfaceByIndex )
          v25 = InterfaceByIndex[2] != *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v37 + 8) + 8LL) + 8LL);
        else
          v25 = 0;
        v30 = (int)v38;
        NextHopWithRestrictions = IppFindNextHopAtDpcForForwarding(
                                    "IpIpsProviderFindNextHop",
                                    v19,
                                    (__int64)v38,
                                    (__int64)v35,
                                    (__int64)InterfaceByIndex,
                                    v23,
                                    0LL,
                                    v25,
                                    *(_BYTE *)(a1 + 65),
                                    &v36,
                                    (_DWORD **)va,
                                    &v34,
                                    0LL);
      }
      v27 = NextHopWithRestrictions;
      if ( NextHopWithRestrictions < 0 )
      {
        IppIpsLogRouteLookupFailures(
          a1,
          (unsigned int)"IpIpsProviderFindNextHop",
          v19,
          v30,
          v20,
          v36,
          NextHopWithRestrictions);
        v15 = (volatile signed __int64 *)v39;
LABEL_17:
        IppDereferenceCompartment((PVOID)v19);
        if ( InterfaceByIndex )
          IppDereferenceInterface(InterfaceByIndex);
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
      v15 = (volatile signed __int64 *)v39;
      LOBYTE(v32) = *(_BYTE *)(a1 + 65);
      IppCreateForwardPath(v19, v35, v38, v23, v36, v32, v20, v39);
    }
    if ( IpIpsAcquireClientRundownProtection(a1) )
    {
      if ( *(_DWORD *)v15 == 1634496585 )
        *a9 |= 1u;
      v27 = 0;
      *v41 = v15;
    }
    else
    {
      v27 = -1073741661;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x800000) != 0 )
      {
        WPP_SF_Sd(*((_QWORD *)WPP_GLOBAL_Control + 3), 68, v26, a1 + 28, 163);
      }
    }
    goto LABEL_17;
  }
  v27 = -1073741584;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x800000) != 0 )
  {
    WPP_SF_SDd(*((_QWORD *)WPP_GLOBAL_Control + 3), 66, v18, a1 + 28, v14, 240);
  }
  return (unsigned int)v27;
}
