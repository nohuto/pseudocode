/*
 * XREFs of NdisSetThreadObjectCompartmentScope
 * Callers:
 *     ?ndisNsiSetThreadInformation@@YAJPEAU_NM_REQUEST_SET_PARAMETER@@@Z
 * Callees:
 *     ndisCmSetThreadState
 */

__int64 __fastcall NdisSetThreadObjectCompartmentScope(_KTHREAD *a1, int a2)
{
  int v3; // [rsp+38h] [rbp+10h] BYREF

  v3 = a2;
  return ndisCmSetThreadState(a1, 0LL, &v3);
}
