/*
 * XREFs of __InsertIPAddress_::_1_::catch$0 @ 0x1800A3770
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_sD @ 0x180076224 (WPP_SF_sD_ea_180076224.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall _InsertIPAddress_::_1_::catch_0(__int64 a1, __int64 a2)
{
  __int64 v3; // rcx
  __int64 v4; // rdx
  int v6; // [rsp+18h] [rbp-20h]

  if ( *(int *)(a2 + 80) < 0
    && WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
  {
    v3 = (unsigned int)(5 * (**(_DWORD **)(a2 + 56) + 1));
    if ( (unsigned int)v3 > 0x1E1 )
      v4 = 0LL;
    else
      v4 = 479 - v3;
    v6 = *(_DWORD *)(a2 + 80);
    WPP_SF_sD(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x23u,
      &WPP_3a241f3011598b7219bef226ce010158_Traceguids,
      &asc_1802DD310[v4],
      v6);
  }
  CoTaskMemFree(*(LPVOID *)(a2 + 48));
  return &loc_1800A34C0;
}
