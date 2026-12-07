/*
 * XREFs of DpCloseSpbResource
 * Callers:
 *     <none>
 * Callees:
 *     DpiDeleteSpbResourceRecord
 *     DpiValidateSpbResource
 */

__int64 __fastcall DpCloseSpbResource(__int64 a1, __int64 a2)
{
  __int64 result; // rax
  __int64 v3; // rcx
  void ***v4; // rdx
  __int64 v5; // [rsp+50h] [rbp+18h] BYREF

  v5 = 0LL;
  result = DpiValidateSpbResource(a1, a2, (__int64)DpCloseSpbResource, 1, &v5);
  if ( (int)result >= 0 )
  {
    v4 = (void ***)v5;
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v5 + 48), 0xFFFFFFFF) == 1 )
    {
      DpiDeleteSpbResourceRecord(v3, v4);
    }
    return 0LL;
  }
  return result;
}
