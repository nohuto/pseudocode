/*
 * XREFs of ?_GetEapFriendlyName@@YAXKPEAPEAG@Z @ 0x18009EEAC
 * Callers:
 *     ?GetVPNAuthTypeAndName@@YAXKKKPEAW4VPNAuthType@@PEAPEAG@Z @ 0x18009DE28 (-GetVPNAuthTypeAndName@@YAXKKKPEAW4VPNAuthType@@PEAPEAG@Z.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18001D568 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 */

void __fastcall _GetEapFriendlyName(int a1, unsigned __int16 **a2)
{
  __int64 v4; // rdx
  EAP_METHOD_INFO *pEapMethods; // rbx
  EAP_METHOD_INFO *v6; // rcx
  unsigned __int64 v7; // r9
  const unsigned __int16 *pwszFriendlyName; // r8
  __int64 v9; // [rsp+20h] [rbp-28h]
  EAP_METHOD_INFO_ARRAY v10; // [rsp+30h] [rbp-18h] BYREF
  EAP_ERROR *pEapError; // [rsp+58h] [rbp+10h] BYREF

  *a2 = 0LL;
  pEapError = 0LL;
  if ( !EapHostPeerGetMethods(&v10, &pEapError) )
  {
    v4 = 0LL;
    pEapMethods = v10.pEapMethods;
    if ( v10.dwNumberOfMethods )
    {
      v6 = v10.pEapMethods;
      while ( v6->eaptype.eapType.type != a1 )
      {
        v4 = (unsigned int)(v4 + 1);
        ++v6;
        if ( (unsigned int)v4 >= v10.dwNumberOfMethods )
          goto LABEL_10;
      }
      v7 = -1LL;
      pwszFriendlyName = (const unsigned __int16 *)v10.pEapMethods[(unsigned int)v4].pwszFriendlyName;
      do
        ++v7;
      while ( pwszFriendlyName[v7] );
      _AllocStringWorker<CTCoAllocPolicy>(6LL * (unsigned int)v4, v4, pwszFriendlyName, v7, v9, a2);
    }
LABEL_10:
    if ( pEapMethods )
      EapHostPeerFreeMemory(&pEapMethods->eaptype.eapType.type);
  }
  if ( pEapError )
    EapHostPeerFreeErrorMemory(pEapError);
}
