/*
 * XREFs of IPsecDeleteAllSasOffloadedOnInterface @ 0x14027219C
 * Callers:
 *     IPSecNlClientTaskOffloadDeleteInterface @ 0x1401A0EE0 (IPSecNlClientTaskOffloadDeleteInterface.c)
 * Callees:
 *     WPP_SF_d @ 0x1401563CC (WPP_SF_d.c)
 *     IPsecRemoveFromSaList @ 0x1402680BC (IPsecRemoveFromSaList.c)
 *     IPSecClearSaOffload @ 0x140271400 (IPSecClearSaOffload.c)
 *     IPSecDeRefSa @ 0x140276B90 (IPSecDeRefSa.c)
 */

_QWORD *__fastcall IPsecDeleteAllSasOffloadedOnInterface(__int64 a1)
{
  _QWORD *v2; // rdi
  __int64 v3; // rbx
  __int64 v4; // rcx
  _QWORD *result; // rax
  __int64 v6; // [rsp+30h] [rbp+8h] BYREF

  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x20000) != 0 )
  {
    WPP_SF_d(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      0x15u,
      (__int64)&WPP_4c5907e8e9233d3850ad087eb60b0175_Traceguids,
      *(_DWORD *)(a1 + 56));
  }
  v2 = (_QWORD *)(a1 + 32);
  while ( 1 )
  {
    result = (_QWORD *)*v2;
    if ( (_QWORD *)*v2 == v2 )
      break;
    v6 = *(result - 1);
    v3 = v6;
    IPsecRemoveFromSaList(a1, result - 1, 1);
    IPSecClearSaOffload(v3, 3u);
    IPSecDeRefSa(v4, &v6);
  }
  return result;
}
