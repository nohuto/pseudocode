/*
 * XREFs of ?_FreePolicies@@YAXKPEAU_tagEASPolicy@@@Z
 * Callers:
 *     ?_GetBuiltInProvidersPolicies@@YAJKKPEAU_tagEASPolicy@@PEAKPEAPEAU1@@Z
 *     ?WlLockGetDelayLockInterval@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@PEAK@Z
 *     ?WMsgPSPHandler@@YAHKPEAUtagPOWERSTATEPARAMS@@PEAU_RPC_ASYNC_STATE@@PEAJ@Z
 *     GetMaxDevicePasswordFailedAttempts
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
        {
          *(_WORD *)((char *)a2 + v4 + 8) = 0;
        }
      }
    }
    LocalFree(a2);
  }
}
