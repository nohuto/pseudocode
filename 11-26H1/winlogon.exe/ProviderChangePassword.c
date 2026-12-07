/*
 * XREFs of ?ProviderChangePassword@@YAKPEAUCHANGE_PASSWORD_DATA@@PEAJ1PEAU_DOMAIN_PASSWORD_INFORMATION@@@Z
 * Callers:
 *     ?ChangingPassword@@YAKPEAU_StateMachineCallContext@@H@Z
 * Callees:
 *     ?MprChangeNotifyHelper@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z
 *     WPP_SF_d
 */

__int64 __fastcall ProviderChangePassword(
        struct _WLSM_GLOBAL_CONTEXT **a1,
        int *a2,
        int *a3,
        struct _DOMAIN_PASSWORD_INFORMATION *a4)
{
  struct _WLSM_GLOBAL_CONTEXT *v4; // rcx
  unsigned int v7; // ebx

  v4 = *a1;
  *a2 = -1073741823;
  *a3 = -1073741823;
  v7 = MprChangeNotifyHelper(v4, 0);
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x10000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xCu, (__int64)&WPP_57c97c76b989318479744e17bf289154_Traceguids, v7);
  }
  if ( !v7 )
  {
    *a2 = 0;
    *a3 = 0;
  }
  return v7;
}
