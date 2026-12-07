/*
 * XREFs of ?AddRef@?$EventInvocationContext@$00@details@wil@@WBA@EAAKXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?AddRef@?$EventInvocationContext@$00@details@wil@@UEAAKXZ
 */

__int64 __fastcall wil::details::EventInvocationContext<1>::AddRef(__int64 a1, volatile int *a2)
{
  return wil::details::EventInvocationContext<1>::AddRef(a1 - 16, a2);
}
