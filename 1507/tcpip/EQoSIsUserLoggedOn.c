/*
 * XREFs of EQoSIsUserLoggedOn @ 0x1C01E9ED4
 * Callers:
 *     EQoSpTrimUserPolicyList @ 0x1C01509FC (EQoSpTrimUserPolicyList.c)
 * Callees:
 *     EQoSOpenUserPolicyRootKey @ 0x1C01E9F84 (EQoSOpenUserPolicyRootKey.c)
 */

char __fastcall EQoSIsUserLoggedOn(void *a1)
{
  HANDLE Handle; // [rsp+38h] [rbp+10h] BYREF

  Handle = 0LL;
  if ( (int)EQoSOpenUserPolicyRootKey(a1, L"\\Registry\\User\\%s", &Handle) < 0 )
    return 0;
  ZwClose(Handle);
  return 1;
}
