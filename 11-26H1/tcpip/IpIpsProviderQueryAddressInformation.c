/*
 * XREFs of IpIpsProviderQueryAddressInformation @ 0x14011E530
 * Callers:
 *     <none>
 * Callees:
 *     IppGetScopeId @ 0x14001A4E0 (IppGetScopeId.c)
 *     IppFindInterfaceByIndex @ 0x140020900 (IppFindInterfaceByIndex.c)
 *     IppDereferenceInterface @ 0x14005A5C0 (IppDereferenceInterface.c)
 *     RtlAcquireReadLock @ 0x140060F50 (RtlAcquireReadLock.c)
 *     RtlReleaseReadLock @ 0x140086770 (RtlReleaseReadLock.c)
 *     IppEnumerateAdaptiveTableEntry @ 0x14008A600 (IppEnumerateAdaptiveTableEntry.c)
 *     IppFindCompartmentById @ 0x14008DA00 (IppFindCompartmentById.c)
 *     IppDereferenceCompartment @ 0x1400B7710 (IppDereferenceCompartment.c)
 *     WPP_SF_SD @ 0x140193E24 (WPP_SF_SD_ea_140193E24.c)
 *     WPP_SF_SDD @ 0x140193EA8 (WPP_SF_SDD_ea_140193EA8.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
 */

void __fastcall IpIpsProviderQueryAddressInformation(__int64 a1, int a2, int a3, _DWORD *a4, __int64 a5)
{
  __int64 v5; // r15
  int v6; // r14d
  _QWORD *CompartmentById; // rax
  void *v11; // rsi
  _QWORD *InterfaceByIndex; // rax
  int v13; // edx
  int v14; // r8d
  _QWORD *v15; // rbx
  PVOID *v16; // rax
  KIRQL v17[8]; // [rsp+30h] [rbp-78h] BYREF
  _OWORD v18[2]; // [rsp+38h] [rbp-70h] BYREF

  v5 = *(_QWORD *)(a1 + 16);
  memset(v18, 0, 28);
  v6 = a1;
  v17[0] = 0;
  *(_QWORD *)a5 = (*(unsigned int (__fastcall **)(_DWORD *))(v5 + 176))(a4);
  if ( a3 )
  {
    CompartmentById = IppFindCompartmentById(v5, a2);
    v11 = CompartmentById;
    if ( CompartmentById )
    {
      InterfaceByIndex = IppFindInterfaceByIndex((__int64)CompartmentById, a3);
      v15 = InterfaceByIndex;
      if ( InterfaceByIndex )
      {
        *(_DWORD *)(a5 + 4) = IppGetScopeId(InterfaceByIndex, (__int64)a4);
        if ( (int *)v5 == &Ipv4Global && *(_DWORD *)a5 == 1 )
        {
          RtlAcquireReadLock((volatile signed __int32 *)v15 + 94, v17);
          memset(v18, 0, sizeof(v18));
          while ( 1 )
          {
            v16 = IppEnumerateAdaptiveTableEntry((PVOID **)v15 + 80, (ULONG *)v18);
            if ( !v16 )
              break;
            if ( **(_DWORD **)*(v16 - 7) == *a4 )
            {
              *(_DWORD *)a5 = 4;
              break;
            }
          }
          RtlReleaseReadLock((__int64)(v15 + 47), v17[0]);
        }
      }
      else if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
             && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
             && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x800000) != 0 )
      {
        WPP_SF_SDD(*((_QWORD *)WPP_GLOBAL_Control + 3), v13, v14, v6 + 28, a3, a2);
      }
      IppDereferenceCompartment(v11);
      if ( v15 )
        IppDereferenceInterface(v15);
    }
    else if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
           && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
           && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x800000) != 0 )
    {
      WPP_SF_SD(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        71,
        (unsigned int)&WPP_5233970d56413ab48eace6095c9c2fb5_Traceguids,
        v6 + 28,
        a2);
    }
  }
}
