/*
 * XREFs of UQoSQueryPolicy
 * Callers:
 *     <none>
 * Callees:
 *     EQoSQueryActiveStoreNetPolicy
 *     WPP_SF_dZqDDD
 */

__int64 __fastcall UQoSQueryPolicy(__int64 a1, _QWORD *a2, int a3, __int64 a4, __int64 a5, unsigned int *a6)
{
  unsigned int v7; // r15d
  unsigned int active; // ebx
  __int64 v11; // r8
  __int64 v13; // [rsp+30h] [rbp-58h]
  unsigned int v14; // [rsp+38h] [rbp-50h]
  unsigned int v15; // [rsp+40h] [rbp-48h]

  v7 = *a6;
  active = EQoSQueryActiveStoreNetPolicy(a2, 0LL, *(_QWORD *)(a1 + 56), (a3 & 2) != 0, (a3 & 4) != 0, a5, a6);
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && WPP_GLOBAL_Control->Level >= 5u
    && (WPP_GLOBAL_Control->Flags[0] & 0x40000) != 0 )
  {
    v15 = *a6;
    v14 = v7;
    LODWORD(v13) = a3;
    WPP_SF_dZqDDD(
      WPP_GLOBAL_Control->Logger,
      *(_QWORD *)(a1 + 56) + 40LL,
      v11,
      active,
      (unsigned __int16 *)(*(_QWORD *)(a1 + 56) + 40LL),
      a2,
      v13,
      v14,
      v15);
  }
  return active;
}
