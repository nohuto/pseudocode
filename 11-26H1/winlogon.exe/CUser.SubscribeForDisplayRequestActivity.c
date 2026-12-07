/*
 * XREFs of ?SubscribeForDisplayRequestActivity@CUser@@AEAAJXZ
 * Callers:
 *     ?StartUserPresencePollingUnderLock@CUser@@AEAAXXZ
 * Callees:
 *     WPP_SF_d
 */

__int64 __fastcall CUser::SubscribeForDisplayRequestActivity(PWNF_USER_SUBSCRIPTION *CallbackContext)
{
  NTSTATUS v2; // edi
  CMachine *v3; // rcx
  unsigned __int16 v4; // dx
  ULONG v6; // [rsp+58h] [rbp+10h] BYREF

  v6 = 0;
  v2 = RtlQueryWnfStateData(&v6, WNF_PO_DISPLAY_REQUEST_ACTIVE, DisplayRequestActivityWNFCallback, CallbackContext, 0LL);
  if ( v2 >= 0 )
  {
    v2 = RtlSubscribeWnfStateChangeNotification(
           CallbackContext + 75,
           WNF_PO_DISPLAY_REQUEST_ACTIVE,
           0,
           DisplayRequestActivityWNFCallback,
           CallbackContext,
           0LL,
           0,
           0);
    if ( v2 < 0 )
    {
      v3 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
      {
        v4 = 229;
        goto LABEL_11;
      }
    }
  }
  else
  {
    v3 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      v4 = 228;
LABEL_11:
      WPP_SF_d(*((_QWORD *)v3 + 2), v4, (__int64)&WPP_b6df8d0552013343f960c47a91758575_Traceguids, v2);
    }
  }
  return (unsigned int)v2;
}
