/*
 * XREFs of UQoSEnumerateAllPoliciesInternal
 * Callers:
 *     EQoSDispatchIoctl
 *     UQoSEnumerateAllPolicies
 * Callees:
 *     EQoSQueryAllActiveStoreNetPolicies
 *     WPP_SF_dZDDDD
 */

__int64 __fastcall UQoSEnumerateAllPoliciesInternal(__int64 a1, int a2, __int64 a3, unsigned int *a4, int *a5)
{
  unsigned int v5; // ebp
  unsigned int active; // edi
  unsigned __int16 *v11; // [rsp+20h] [rbp-68h]
  __int64 v12; // [rsp+28h] [rbp-60h]
  __int64 v13; // [rsp+30h] [rbp-58h]
  unsigned int v14; // [rsp+38h] [rbp-50h]
  int v15; // [rsp+40h] [rbp-48h]

  v5 = *a4;
  active = EQoSQueryAllActiveStoreNetPolicies(a1, (a2 & 2) != 0, (a2 & 4) != 0, a2 < 0, a3, a4, a5);
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && WPP_GLOBAL_Control->Level >= 5u
    && (WPP_GLOBAL_Control->Flags[0] & 0x40000) != 0 )
  {
    v15 = *a5;
    v14 = *a4;
    LODWORD(v13) = v5;
    LODWORD(v12) = a2;
    v11 = (unsigned __int16 *)((a1 + 40) & -(__int64)(a1 != 0));
    WPP_SF_dZDDDD(WPP_GLOBAL_Control->Logger, a1 + 40, (__int64)v11, active, v11, v12, v13, v14, v15);
  }
  return active;
}
