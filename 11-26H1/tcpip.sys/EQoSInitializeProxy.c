/*
 * XREFs of EQoSInitializeProxy
 * Callers:
 *     EQoSStartModules
 * Callees:
 *     <none>
 */

__int64 EQoSInitializeProxy()
{
  __int64 result; // rax
  _QWORD v1[2]; // [rsp+20h] [rbp-20h] BYREF
  __int128 v2; // [rsp+30h] [rbp-10h]
  __int64 v3; // [rsp+50h] [rbp+10h] BYREF

  v3 = 0LL;
  EQoSpNmrRegistrationLock = 0LL;
  ExInitializeRundownProtection(&EQoSpRundownProtection);
  v1[0] = 0x1000000010004LL;
  v1[1] = &EQoSpCallbackTable;
  v3 = 0LL;
  v2 = 0LL;
  result = ExRegisterExtension((__int64)&v3, 65537LL, (__int64)v1);
  if ( (int)result >= 0 )
  {
    result = v3;
    EQoSpExtensionRegistration = v3;
  }
  return result;
}
