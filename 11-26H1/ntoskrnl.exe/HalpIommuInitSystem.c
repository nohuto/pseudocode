/*
 * XREFs of HalpIommuInitSystem
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     HalpInterruptIsRemappingRequired
 *     HalpIommuEnableInterrupts
 *     HalpIommuGetRootIommuFaultPolicy
 *     HalpIommuInitDiscard
 *     HalpIommuInitializeAll
 *     HalpIommuInitializeDmaGuardPolicy
 *     HalpIommuInitializeDmar
 *     HalpIommuInitInterrupts
 *     HalpIommuLogEarlyFault
 *     HalpIommuProcessReservations
 *     HalpIsPrebootMode
 *     IommuInitializeLibrary
 *     IommupHvSetRootFaultReportingReady
 *     IommupHvUnblockDefaultDma
 *     KeInitializeDpc
 */

__int64 __fastcall HalpIommuInitSystem(unsigned __int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  int v5; // edi
  int inited; // ebx
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 v12; // r9
  __int64 v13; // rcx
  __int64 v14; // r8
  unsigned int RootIommuFaultPolicy; // eax

  v5 = a1;
  if ( !(_DWORD)a1 || HalIommuDispatch && (unsigned __int8)guard_dispatch_icall_no_overrides(a1) )
  {
    inited = 0;
    if ( !v5 )
    {
      HalpIommuEarlyFaultRecordsLock = 0LL;
      qword_140FBBD38 = (__int64)&HalpIommuList;
      HalpIommuList = (ULONG_PTR)&HalpIommuList;
      qword_140FBBD18 = (__int64)&HalpIommuExceptionList;
      HalpIommuExceptionList = (__int64)&HalpIommuExceptionList;
      off_140E00B10[0] = (__int64 (__fastcall *)())HalpIommuRegisterDispatchTable;
      KeInitializeDpc(&HalpIommuEarlyFaultDpc, (PKDEFERRED_ROUTINE)HalpIommuEarlyFaultDpcRoutine, 0LL);
      RootIommuFaultPolicy = HalpIommuGetRootIommuFaultPolicy(a3);
      if ( RootIommuFaultPolicy > 2 )
      {
        RootIommuFaultPolicy = 0;
      }
      HalpIommuRootIommuFaultPolicy = RootIommuFaultPolicy;
      qword_140E00C90 = (__int64)HalpIommuReportIommuFault;
      return (unsigned int)inited;
    }
    if ( v5 == 8 )
    {
      inited = HalpIommuInitDiscard(a1);
      if ( inited >= 0 )
      {
        return (unsigned int)HalpIommuInitializeDmaGuardPolicy(a3);
      }
    }
    else
    {
      if ( v5 != 10 )
      {
        if ( v5 == 17 )
        {
          inited = IommuInitializeLibrary();
          if ( inited < 0 )
          {
            return (unsigned int)inited;
          }
          inited = HalpIommuInitializeDmar();
          if ( inited < 0 )
          {
            return (unsigned int)inited;
          }
          if ( (*(_BYTE *)(*(_QWORD *)(a3 + 240) + 2648LL) & 4) != 0 )
          {
            if ( HalpHvIommu )
            {
              if ( HalpHvIommuDeviceDomain )
              {
                if ( !HalpDmaGuardEnabled )
                {
                  inited = IommupHvUnblockDefaultDma(v10);
                  if ( inited < 0 )
                  {
                    return (unsigned int)inited;
                  }
                }
              }
            }
          }
          off_140E00C20[0] = (__int64 (__fastcall *)())HalpIommuBlockDevice;
          off_140E00C28[0] = (__int64 (__fastcall *)())HalpIommuUnblockDevice;
          off_140E00C30[0] = (__int64 (__fastcall *)())HalpGetIommuInterface;
          off_140E00C98[0] = (__int64 (__fastcall *)())HalpIommuDmaRemappingCapable;
          off_140E00CB0[0] = (__int64 (__fastcall *)())HalpGetIommuInterfaceEx;
          off_140E00CB8[0] = (__int64 (__fastcall *)())HalpNotifyIommuDomainPolicyChange;
          inited = HalpIommuInitInterrupts(v10, v9, v11, v12);
          if ( inited < 0 )
          {
            return (unsigned int)inited;
          }
          HalpIommuEnableInterrupts();
          if ( !HalpHvIommu || !HalpHvCpuManager || HalpIsPrebootMode() )
          {
            return (unsigned int)inited;
          }
          return (unsigned int)IommupHvSetRootFaultReportingReady(v13);
        }
        else
        {
          if ( v5 != 19 )
          {
            if ( v5 == 32 )
            {
              HalpIommuLogEarlyFault();
            }
            return (unsigned int)inited;
          }
          return (unsigned int)HalpIommuInitInterrupts(a1, a2, a3, a4);
        }
      }
      IommuRemappingPolicy = HalpInterruptIsRemappingRequired();
      inited = HalpIommuProcessReservations(a3);
      if ( inited >= 0 )
      {
        return (unsigned int)HalpIommuInitializeAll(0, a3, v14);
      }
    }
    return (unsigned int)inited;
  }
  if ( v5 == 8 && !(unsigned __int8)guard_dispatch_icall_no_overrides(a1) )
  {
    HalpIommuX2ApicSupport = 0;
  }
  return 0LL;
}
