/*
 * XREFs of IpIpsProviderQueryAddressInformation
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     IppDereferenceCompartment
 *     IppDereferenceInterface
 *     IppEnumerateAdaptiveTableEntry
 *     IppFindCompartmentById
 *     IppFindInterfaceByIndex
 *     IppGetScopeId
 *     RtlAcquireReadLock
 *     RtlReleaseReadLock
 *     WPP_SF_SD
 *     WPP_SF_SDD
 */

void __fastcall IpIpsProviderQueryAddressInformation(__int64 a1, int a2, int a3, _DWORD *a4, __int64 a5)
{
  __int64 v5; // r15
  _QWORD *CompartmentById; // rax
  void *v11; // rsi
  _QWORD *InterfaceByIndex; // rax
  __int64 v13; // rdx
  __int64 v14; // r8
  _QWORD *v15; // rbx
  PVOID *v16; // rax
  KIRQL v17[8]; // [rsp+30h] [rbp-78h] BYREF
  _OWORD v18[2]; // [rsp+38h] [rbp-70h] BYREF

  v5 = *(_QWORD *)(a1 + 16);
  memset(v18, 0, 28);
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
            {
              break;
            }
            if ( **(_DWORD **)*(v16 - 7) == *a4 )
            {
              *(_DWORD *)a5 = 4;
              break;
            }
          }
          RtlReleaseReadLock((__int64)(v15 + 47), v17[0]);
        }
      }
      else if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
             && WPP_GLOBAL_Control->Level >= 2u
             && (WPP_GLOBAL_Control->Flags[0] & 0x800000) != 0 )
      {
        WPP_SF_SDD(WPP_GLOBAL_Control->Logger, v13, v14, (const wchar_t *)(a1 + 28), a3, a2);
      }
      IppDereferenceCompartment(v11);
      if ( v15 )
      {
        IppDereferenceInterface(v15);
      }
    }
    else if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
           && WPP_GLOBAL_Control->Level >= 2u
           && (WPP_GLOBAL_Control->Flags[0] & 0x800000) != 0 )
    {
      WPP_SF_SD(
        WPP_GLOBAL_Control->Logger,
        0x47u,
        (__int64)&WPP_5233970d56413ab48eace6095c9c2fb5_Traceguids,
        (const wchar_t *)(a1 + 28),
        a2);
    }
  }
}
