/*
 * XREFs of IPsecDeleteLeastActiveEntry
 * Callers:
 *     IPSecRebalanceOffloadedSas
 * Callees:
 *     IPSecClearSaOffload
 *     IPSecDeRefSa
 *     IPsecRemoveFromSaList
 *     WPP_SF_d
 */

char __fastcall IPsecDeleteLeastActiveEntry(__int64 a1)
{
  _QWORD *v1; // rdx
  _QWORD *v3; // r9
  __int64 v4; // rax
  volatile signed __int32 *v5; // [rsp+30h] [rbp+8h] BYREF

  v5 = 0LL;
  v1 = *(_QWORD **)(a1 + 32);
  if ( v1 == (_QWORD *)(a1 + 32) )
  {
    return 0;
  }
  v3 = v1 - 1;
  do
  {
    v4 = *(v1 - 1);
    if ( *(_DWORD *)(v4 + 868) == 2 && *(_DWORD *)(*v3 + 880LL) > *(_DWORD *)(v4 + 880) )
    {
      v3 = v1 - 1;
    }
    v1 = (_QWORD *)*v1;
  }
  while ( v1 != (_QWORD *)(a1 + 32) );
  v5 = (volatile signed __int32 *)*v3;
  IPsecRemoveFromSaList(a1, v3, 1);
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && WPP_GLOBAL_Control->Level >= 4u
    && (WPP_GLOBAL_Control->Flags[0] & 0x20000) != 0 )
  {
    WPP_SF_d(
      WPP_GLOBAL_Control->Logger,
      0x16u,
      (__int64)&WPP_4c5907e8e9233d3850ad087eb60b0175_Traceguids,
      *((_DWORD *)v5 + 54));
  }
  IPSecClearSaOffload((__int64)v5, 3);
  IPSecDeRefSa(21LL, &v5);
  return 1;
}
