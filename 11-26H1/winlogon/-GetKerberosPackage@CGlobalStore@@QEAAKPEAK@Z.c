/*
 * XREFs of ?GetKerberosPackage@CGlobalStore@@QEAAKPEAK@Z @ 0x1400642D8
 * Callers:
 *     ?IsKnownAuthenticationPackage@CGlobalStore@@QEAAKKPEAH@Z @ 0x140036A10 (-IsKnownAuthenticationPackage@CGlobalStore@@QEAAKKPEAH@Z.c)
 * Callees:
 *     WPP_SF_d @ 0x140029F68 (WPP_SF_d.c)
 *     ?GetLsaHandle@CGlobalStore@@QEAAKPEAPEAX@Z @ 0x140036F08 (-GetLsaHandle@CGlobalStore@@QEAAKPEAPEAX@Z.c)
 */

__int64 __fastcall CGlobalStore::GetKerberosPackage(CGlobalStore *this, unsigned int *a2)
{
  unsigned int v4; // ebx
  CMachine *v5; // rcx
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
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v6 = 20;
LABEL_12:
        WPP_SF_d(*((_QWORD *)v5 + 2), v6, (__int64)&WPP_bba41b86eff236b897a2824d2759dac3_Traceguids, v4);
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
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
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
