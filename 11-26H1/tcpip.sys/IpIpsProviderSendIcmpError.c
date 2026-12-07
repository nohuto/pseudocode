/*
 * XREFs of IpIpsProviderSendIcmpError
 * Callers:
 *     <none>
 * Callees:
 *     IppAllocateIcmpError
 *     IppDereferenceCompartment
 *     IppDereferenceInterface
 *     IppDereferenceLocalAddress
 *     IppDereferenceNeighbor
 *     IppFindCompartmentById
 *     IppFindInterfaceByIndex
 *     IppFindNextHopAndSource
 *     IppGetScopeId
 *     IppIpsLogRouteLookupFailures
 *     IppRateLimitIcmpOnInterface
 *     IppSendControl
 *     memset
 *     WPP_SF_S
 *     WPP_SF_SD
 */

void __fastcall IpIpsProviderSendIcmpError(__int64 a1, int a2, int a3, __int64 a4, char a5, char a6, int a7)
{
  __int64 v7; // r13
  _DWORD *v12; // rdi
  _QWORD *CompartmentById; // rax
  void *v14; // r15
  WPP_TRACE_CONTROL_BLOCK *v15; // r10
  unsigned __int16 v16; // dx
  _QWORD *InterfaceByIndex; // rax
  __int64 v18; // rsi
  _MDL *v19; // rcx
  __int16 v20; // ax
  PVOID MappedSystemVa; // rax
  __int64 v22; // rdx
  __int64 v23; // rbx
  unsigned int ScopeId; // eax
  int NextHopAndSource; // eax
  ULONG v26; // ebx
  int BugCheckOnFailure; // [rsp+20h] [rbp-E0h]
  int *v28; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v29; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v30; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v31; // [rsp+68h] [rbp-98h] BYREF
  __int64 v32[36]; // [rsp+70h] [rbp-90h] BYREF
  int v33; // [rsp+1A0h] [rbp+A0h] BYREF

  v7 = *(_QWORD *)(a1 + 16);
  memset(v32, 0, 0xD8uLL);
  v12 = 0LL;
  v28 = 0LL;
  v29 = 0LL;
  v30 = 0LL;
  v31 = 0LL;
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
        if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          && WPP_GLOBAL_Control->Level >= 2u
          && (WPP_GLOBAL_Control->Flags[0] & 0x800000) != 0 )
        {
          WPP_SF_S(
            WPP_GLOBAL_Control->Logger,
            0x41u,
            (__int64)&WPP_5233970d56413ab48eace6095c9c2fb5_Traceguids,
            (const wchar_t *)(a1 + 28));
        }
      }
      else
      {
        LOBYTE(v32[26]) = a5;
        BYTE1(v32[26]) = a6;
        HIDWORD(v32[26]) = a7;
        v18 = *(_QWORD *)(*(_QWORD *)(a4 + 8) + 8LL);
        v19 = *(_MDL **)(v18 + 8);
        v20 = v19->MdlFlags & 5;
        if ( (int *)v7 == &Ipv4Global )
        {
          if ( v20 )
          {
            MappedSystemVa = v19->MappedSystemVa;
          }
          else
          {
            MappedSystemVa = MmMapLockedPagesSpecifyCache(v19, 0, MmCached, 0LL, 0, 0x40000000u);
          }
          v22 = *(unsigned int *)(v18 + 16) + 12LL;
        }
        else
        {
          if ( v20 )
          {
            MappedSystemVa = v19->MappedSystemVa;
          }
          else
          {
            MappedSystemVa = MmMapLockedPagesSpecifyCache(v19, 0, MmCached, 0LL, 0, 0x40000000u);
          }
          v22 = *(unsigned int *)(v18 + 16) + 8LL;
        }
        v32[18] = (__int64)MappedSystemVa + v22;
        v23 = *(_QWORD *)v12;
        ScopeId = IppGetScopeId(v12, (__int64)MappedSystemVa + v22);
        NextHopAndSource = IppFindNextHopAndSource(
                             v23,
                             (__int64)v12,
                             (void *)v32[18],
                             ScopeId,
                             0LL,
                             &v28,
                             &v29,
                             0LL,
                             &v33);
        if ( NextHopAndSource >= 0 )
        {
          v32[5] = (__int64)v28;
          v32[14] = v29;
          v26 = *(_DWORD *)(v18 + 24);
          if ( v26 >= *(_DWORD *)(v7 + 19688) )
          {
            v26 = *(_DWORD *)(v7 + 19688);
          }
          if ( (int)IppAllocateIcmpError(v32, (PVOID *)&v30, (unsigned int)*(unsigned __int16 *)(v7 + 40) + 24, v26) >= 0 )
          {
            RtlCopyMdlToBuffer(*(_QWORD *)(v18 + 32), *(unsigned int *)(v18 + 40), v30, v26, (__int64)&v31);
            IppSendControl(0, v7, (__int64)v32);
          }
        }
        else
        {
          IppIpsLogRouteLookupFailures(
            a1,
            "IpIpsProviderSendIcmpError",
            *(_QWORD *)v12,
            v32[18],
            v12[2],
            -1,
            NextHopAndSource);
        }
      }
    }
    else
    {
      v15 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && WPP_GLOBAL_Control->Level >= 2u
        && (WPP_GLOBAL_Control->Flags[0] & 0x800000) != 0 )
      {
        v16 = 64;
        BugCheckOnFailure = a3;
        goto LABEL_6;
      }
    }
  }
  else
  {
    v15 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && WPP_GLOBAL_Control->Level >= 2u
      && (WPP_GLOBAL_Control->Flags[0] & 0x800000) != 0 )
    {
      v16 = 63;
      BugCheckOnFailure = a2;
LABEL_6:
      WPP_SF_SD(
        v15->Logger,
        v16,
        (__int64)&WPP_5233970d56413ab48eace6095c9c2fb5_Traceguids,
        (const wchar_t *)(a1 + 28),
        BugCheckOnFailure);
    }
  }
  if ( v32[5] )
  {
    if ( *(_DWORD *)v32[5] == 1634496585 )
    {
      IppDereferenceLocalAddress(v32[5]);
    }
    else if ( *(_DWORD *)v32[5] == 1701736521 )
    {
      IppDereferenceNeighbor((volatile signed __int64 *)v32[5]);
    }
  }
  if ( v32[14] )
  {
    IppDereferenceLocalAddress(v32[14]);
  }
  if ( v14 )
  {
    IppDereferenceCompartment(v14);
  }
  if ( v12 )
  {
    IppDereferenceInterface(v12);
  }
}
