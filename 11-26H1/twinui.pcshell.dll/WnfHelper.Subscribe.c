/*
 * XREFs of ?Subscribe@WnfHelper@@QEAAJPEAUIWnfCallback@@@Z
 * Callers:
 *     ?RuntimeClassInitialize@AccessibilityExperienceManager@@QEAAJXZ
 * Callees:
 *     <none>
 */

int __fastcall WnfHelper::Subscribe(PWNF_USER_SUBSCRIPTION *CallbackContext, struct IWnfCallback *a2)
{
  int result; // eax
  ULONG ChangeStamp; // [rsp+50h] [rbp+8h] BYREF

  result = 0;
  if ( !CallbackContext[1] )
  {
    *CallbackContext = a2;
    ChangeStamp = 0;
    result = RtlQueryWnfStateData(&ChangeStamp, WNF_ACC_EC_ENABLED, WnfHelper::s_WnfCallback, 0LL, 0LL) | 0x10000000;
    if ( result >= 0 )
    {
      return RtlSubscribeWnfStateChangeNotification(
               CallbackContext + 1,
               WNF_ACC_EC_ENABLED,
               ChangeStamp,
               WnfHelper::s_WnfCallback,
               CallbackContext,
               0LL,
               0,
               0) | 0x10000000;
    }
  }
  return result;
}
