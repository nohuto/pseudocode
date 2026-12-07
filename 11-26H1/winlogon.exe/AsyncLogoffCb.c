/*
 * XREFs of ?AsyncLogoffCb@@YAXPEAXE@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?AsyncLogoff@@YAKK@Z
 *     WPP_SF_
 */

void __fastcall AsyncLogoffCb(PVOID a1)
{
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x33u, (__int64)&WPP_0d4cbbead02c3a6e20b89e56c99899dd_Traceguids);
  }
  AsyncLogoff((PVOID)0x20004);
}
