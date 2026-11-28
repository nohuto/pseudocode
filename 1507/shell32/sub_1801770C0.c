/*
 * XREFs of sub_1801770C0 @ 0x1801770C0
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_d @ 0x1802F6260 (WPP_SF_d.c)
 *     ?ResultFromCaughtException@wil@@YAJXZ @ 0x180575BB0 (-ResultFromCaughtException@wil@@YAJXZ.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall sub_1801770C0(wil *a1, __int64 a2)
{
  unsigned int v3; // eax

  v3 = wil::ResultFromCaughtException(a1);
  *(_DWORD *)(a2 + 52) = v3;
  if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 1) != 0 )
    WPP_SF_d(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 28LL, &WPP_3909d052dd3b794a5d819824c88677a9_Traceguids, v3);
  return &loc_1801B7CB0;
}
