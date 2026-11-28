/*
 * XREFs of IPsecDeleteLeastActiveEntry @ 0x14027223C
 * Callers:
 *     IPSecRebalanceOffloadedSas @ 0x140271C80 (IPSecRebalanceOffloadedSas.c)
 * Callees:
 *     WPP_SF_d @ 0x1401563CC (WPP_SF_d.c)
 *     IPsecRemoveFromSaList @ 0x1402680BC (IPsecRemoveFromSaList.c)
 *     IPSecClearSaOffload @ 0x140271400 (IPSecClearSaOffload.c)
 *     IPSecDeRefSa @ 0x140276B90 (IPSecDeRefSa.c)
 */

char __fastcall IPsecDeleteLeastActiveEntry(__int64 a1)
{
  _QWORD *v1; // rdx
  _QWORD *v3; // r9
  __int64 v4; // rax
  __int64 v5; // [rsp+30h] [rbp+8h] BYREF

  v5 = 0LL;
  v1 = *(_QWORD **)(a1 + 32);
  if ( v1 == (_QWORD *)(a1 + 32) )
    return 0;
  v3 = v1 - 1;
  do
  {
    v4 = *(v1 - 1);
    if ( *(_DWORD *)(v4 + 868) == 2 && *(_DWORD *)(*v3 + 880LL) > *(_DWORD *)(v4 + 880) )
      v3 = v1 - 1;
    v1 = (_QWORD *)*v1;
  }
  while ( v1 != (_QWORD *)(a1 + 32) );
  v5 = *v3;
  IPsecRemoveFromSaList(a1, v3, 1);
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x20000) != 0 )
  {
    WPP_SF_d(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      0x16u,
      (__int64)&WPP_4c5907e8e9233d3850ad087eb60b0175_Traceguids,
      *(_DWORD *)(v5 + 216));
  }
  IPSecClearSaOffload(v5, 3u);
  IPSecDeRefSa(21LL, &v5);
  return 1;
}
