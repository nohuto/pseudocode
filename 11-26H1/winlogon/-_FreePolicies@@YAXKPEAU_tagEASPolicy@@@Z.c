/*
 * XREFs of ?_FreePolicies@@YAXKPEAU_tagEASPolicy@@@Z @ 0x14000F38C
 * Callers:
 *     GetMaxDevicePasswordFailedAttempts @ 0x14000D514 (GetMaxDevicePasswordFailedAttempts.c)
 *     ?WlLockGetDelayLockInterval@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@PEAK@Z @ 0x14000D810 (-WlLockGetDelayLockInterval@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@PEAK@Z.c)
 *     ?WMsgPSPHandler@@YAHKPEAUtagPOWERSTATEPARAMS@@PEAU_RPC_ASYNC_STATE@@PEAJ@Z @ 0x14000E300 (-WMsgPSPHandler@@YAHKPEAUtagPOWERSTATEPARAMS@@PEAU_RPC_ASYNC_STATE@@PEAJ@Z.c)
 *     ?_GetBuiltInProvidersPolicies@@YAJKKPEAU_tagEASPolicy@@PEAKPEAPEAU1@@Z @ 0x1400A4108 (-_GetBuiltInProvidersPolicies@@YAJKKPEAU_tagEASPolicy@@PEAKPEAPEAU1@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall _FreePolicies(unsigned int a1, struct _tagEASPolicy *a2)
{
  unsigned int i; // r8d
  __int64 v4; // rcx
  unsigned __int16 v5; // ax

  if ( a2 )
  {
    for ( i = 0; i < a1; ++i )
    {
      v4 = 32LL * i;
      if ( (struct _tagEASPolicy *)((char *)a2 + v4 + 8) )
      {
        v5 = *(_WORD *)((char *)a2 + v4 + 8);
        if ( v5 >= 2u && (v5 == 11 || v5 == 19) )
          *(_WORD *)((char *)a2 + v4 + 8) = 0;
      }
    }
    LocalFree(a2);
  }
}
