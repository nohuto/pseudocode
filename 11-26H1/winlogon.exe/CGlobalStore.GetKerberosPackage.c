/*
 * XREFs of ?GetKerberosPackage@CGlobalStore@@QEAAKPEAK@Z
 * Callers:
 *     ?IsKnownAuthenticationPackage@CGlobalStore@@QEAAKKPEAH@Z
 * Callees:
 *     ?GetLsaHandle@CGlobalStore@@QEAAKPEAPEAX@Z
 *     WPP_SF_d
 */

__int64 __fastcall CGlobalStore::GetKerberosPackage(CGlobalStore *this, unsigned int *a2)
{
  unsigned int v4; // ebx
  WPP_TRACE_CONTROL_BLOCK *v5; // rcx
  unsigned __int16 v6; // dx
  int v7; // eax
  _STRING DestinationString; // [rsp+28h] [rbp-30h] BYREF
  HANDLE LsaHandle; // [rsp+70h] [rbp+18h] BYREF

  v4 = 0;
  DestinationString = 0LL;
  LsaHandle = 0LL;
  RtlEnterCriticalSection((PRTL_CRITICAL_SECTION)((char *)this + 16));
  if ( (*((_BYTE *)this + 180) & 4) == 0 )
  {
    v4 = CGlobalStore::GetLsaHandle(this, &LsaHandle);
    if ( v4 )
    {
      v5 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && (WPP_GLOBAL_Control->Flags[0] & 4) != 0
        && WPP_GLOBAL_Control->Level >= 2u )
      {
        v6 = 20;
LABEL_12:
        WPP_SF_d(v5->Logger, v6, (__int64)&WPP_bba41b86eff236b897a2824d2759dac3_Traceguids, v4);
      }
    }
    else
    {
      RtlInitString(&DestinationString, "Kerberos");
      v7 = LsaLookupAuthenticationPackage(LsaHandle, &DestinationString, (PULONG)this + 24);
      if ( v7 < 0 )
      {
        v4 = RtlNtStatusToDosError(v7);
        v5 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          && (WPP_GLOBAL_Control->Flags[0] & 4) != 0
          && WPP_GLOBAL_Control->Level >= 2u )
        {
          v6 = 21;
          goto LABEL_12;
        }
      }
    }
  }
  if ( !v4 )
  {
    *((_DWORD *)this + 45) |= 4u;
    *a2 = *((_DWORD *)this + 24);
  }
  RtlLeaveCriticalSection((PRTL_CRITICAL_SECTION)((char *)this + 16));
  return v4;
}
