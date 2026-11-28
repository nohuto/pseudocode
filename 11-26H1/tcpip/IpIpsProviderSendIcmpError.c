/*
 * XREFs of IpIpsProviderSendIcmpError @ 0x1401930B0
 * Callers:
 *     <none>
 * Callees:
 *     IppGetScopeId @ 0x14001A4E0 (IppGetScopeId.c)
 *     IppSendControl @ 0x14001D9C4 (IppSendControl.c)
 *     IppFindInterfaceByIndex @ 0x140020900 (IppFindInterfaceByIndex.c)
 *     IppDereferenceNeighbor @ 0x140038CC0 (IppDereferenceNeighbor.c)
 *     IppFindNextHopAndSource @ 0x14003B4E0 (IppFindNextHopAndSource.c)
 *     IppDereferenceLocalAddress @ 0x140059DC0 (IppDereferenceLocalAddress.c)
 *     IppDereferenceInterface @ 0x14005A5C0 (IppDereferenceInterface.c)
 *     IppFindCompartmentById @ 0x14008DA00 (IppFindCompartmentById.c)
 *     IppDereferenceCompartment @ 0x1400B7710 (IppDereferenceCompartment.c)
 *     IppAllocateIcmpError @ 0x1401128C8 (IppAllocateIcmpError.c)
 *     IppRateLimitIcmpOnInterface @ 0x14011C1E4 (IppRateLimitIcmpOnInterface.c)
 *     WPP_SF_S @ 0x140135F08 (WPP_SF_S.c)
 *     IppIpsLogRouteLookupFailures @ 0x1401939CC (IppIpsLogRouteLookupFailures.c)
 *     WPP_SF_SD @ 0x140193E24 (WPP_SF_SD_ea_140193E24.c)
 *     memset @ 0x1401C60C0 (memset.c)
 */

void __fastcall IpIpsProviderSendIcmpError(__int64 a1, int a2, int a3, __int64 a4, char a5, char a6, int a7)
{
  __int64 v7; // r13
  _DWORD *v12; // rdi
  _QWORD *CompartmentById; // rax
  void *v14; // r15
  _QWORD *InterfaceByIndex; // rax
  __int64 v16; // rsi
  struct _MDL *v17; // rcx
  __int16 v18; // ax
  PVOID MappedSystemVa; // rax
  __int64 v20; // rdx
  __int64 v21; // rbx
  unsigned int ScopeId; // eax
  int NextHopAndSource; // eax
  ULONG v24; // ebx
  int *v25; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v26; // [rsp+58h] [rbp-A8h] BYREF
  PVOID v27; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v28; // [rsp+68h] [rbp-98h] BYREF
  __int64 v29[36]; // [rsp+70h] [rbp-90h] BYREF
  int v30; // [rsp+1A0h] [rbp+A0h] BYREF

  v7 = *(_QWORD *)(a1 + 16);
  memset(v29, 0, 0xD8uLL);
  v12 = 0LL;
  v25 = 0LL;
  v26 = 0LL;
  v27 = 0LL;
  v28 = 0LL;
  CompartmentById = IppFindCompartmentById(v7, a2);
  v14 = CompartmentById;
  if ( CompartmentById )
  {
    InterfaceByIndex = IppFindInterfaceByIndex((__int64)CompartmentById, a3);
    v12 = InterfaceByIndex;
    if ( InterfaceByIndex )
    {
      if ( IppRateLimitIcmpOnInterface((__int64)InterfaceByIndex) )
      {
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x800000) != 0 )
        {
          WPP_SF_S(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            0x41u,
            (__int64)&WPP_5233970d56413ab48eace6095c9c2fb5_Traceguids,
            (const wchar_t *)(a1 + 28));
        }
      }
      else
      {
        LOBYTE(v29[26]) = a5;
        BYTE1(v29[26]) = a6;
        HIDWORD(v29[26]) = a7;
        v16 = *(_QWORD *)(*(_QWORD *)(a4 + 8) + 8LL);
        v17 = *(struct _MDL **)(v16 + 8);
        v18 = v17->MdlFlags & 5;
        if ( (int *)v7 == &Ipv4Global )
        {
          if ( v18 )
            MappedSystemVa = v17->MappedSystemVa;
          else
            MappedSystemVa = MmMapLockedPagesSpecifyCache(v17, 0, MmCached, 0LL, 0, 0x40000000u);
          v20 = *(unsigned int *)(v16 + 16) + 12LL;
        }
        else
        {
          if ( v18 )
            MappedSystemVa = v17->MappedSystemVa;
          else
            MappedSystemVa = MmMapLockedPagesSpecifyCache(v17, 0, MmCached, 0LL, 0, 0x40000000u);
          v20 = *(unsigned int *)(v16 + 16) + 8LL;
        }
        v29[18] = (__int64)MappedSystemVa + v20;
        v21 = *(_QWORD *)v12;
        ScopeId = IppGetScopeId(v12, (__int64)MappedSystemVa + v20);
        NextHopAndSource = IppFindNextHopAndSource(
                             v21,
                             (__int64)v12,
                             (__int16 *)v29[18],
                             ScopeId,
                             0LL,
                             &v25,
                             &v26,
                             0LL,
                             &v30);
        if ( NextHopAndSource >= 0 )
        {
          v29[5] = (__int64)v25;
          v29[14] = v26;
          v24 = *(_DWORD *)(v16 + 24);
          if ( v24 >= *(_DWORD *)(v7 + 19688) )
            v24 = *(_DWORD *)(v7 + 19688);
          if ( (int)IppAllocateIcmpError(v29, &v27, (unsigned int)*(unsigned __int16 *)(v7 + 40) + 24, v24) >= 0 )
          {
            RtlCopyMdlToBuffer(*(_QWORD *)(v16 + 32), *(unsigned int *)(v16 + 40), v27, v24, &v28);
            IppSendControl(0, v7, v29);
          }
        }
        else
        {
          IppIpsLogRouteLookupFailures(
            a1,
            (unsigned int)"IpIpsProviderSendIcmpError",
            *(_QWORD *)v12,
            v29[18],
            v12[2],
            -1,
            NextHopAndSource);
        }
      }
    }
    else if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
           && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
           && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x800000) != 0 )
    {
      WPP_SF_SD(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        64,
        (unsigned int)&WPP_5233970d56413ab48eace6095c9c2fb5_Traceguids,
        a1 + 28,
        a3);
    }
  }
  else if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
         && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
         && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x800000) != 0 )
  {
    WPP_SF_SD(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      63,
      (unsigned int)&WPP_5233970d56413ab48eace6095c9c2fb5_Traceguids,
      a1 + 28,
      a2);
  }
  if ( v29[5] )
  {
    if ( *(_DWORD *)v29[5] == 1634496585 )
    {
      IppDereferenceLocalAddress(v29[5]);
    }
    else if ( *(_DWORD *)v29[5] == 1701736521 )
    {
      IppDereferenceNeighbor((volatile signed __int64 *)v29[5]);
    }
  }
  if ( v29[14] )
    IppDereferenceLocalAddress(v29[14]);
  if ( v14 )
    IppDereferenceCompartment(v14);
  if ( v12 )
    IppDereferenceInterface(v12);
}
