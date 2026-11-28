/*
 * XREFs of ?SubscribeForDisplayRequestActivity@CUser@@AEAAJXZ @ 0x140043A68
 * Callers:
 *     ?StartUserPresencePollingUnderLock@CUser@@AEAAXXZ @ 0x14003D6E8 (-StartUserPresencePollingUnderLock@CUser@@AEAAXXZ.c)
 * Callees:
 *     WPP_SF_d @ 0x140029F68 (WPP_SF_d.c)
 */

__int64 __fastcall CUser::SubscribeForDisplayRequestActivity(PVOID *CallbackContext)
{
  NTSTATUS v2; // edi
  CMachine *v3; // rcx
  unsigned __int16 v4; // dx
  ULONG v6; // [rsp+58h] [rbp+10h] BYREF

  v6 = 0;
  v2 = RtlQueryWnfStateData(
         &v6,
         WNF_PO_DISPLAY_REQUEST_ACTIVE,
         (PWNF_USER_CALLBACK)DisplayRequestActivityWNFCallback,
         CallbackContext,
         0LL);
  if ( v2 >= 0 )
  {
    v2 = RtlSubscribeWnfStateChangeNotification(
           CallbackContext + 75,
           WNF_PO_DISPLAY_REQUEST_ACTIVE,
           0,
           (PWNF_USER_CALLBACK)DisplayRequestActivityWNFCallback,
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
