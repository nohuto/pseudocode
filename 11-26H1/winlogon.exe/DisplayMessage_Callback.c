/*
 * XREFs of ?DisplayMessage_Callback@@YAXPEAXPEBG@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?WlDisplayStatus@@YAKPEBGW4_WLUI_STATE@@K@Z
 *     WPP_SF_S
 */

void __fastcall DisplayMessage_Callback(void *a1, const char *a2)
{
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_S(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xEu, (__int64)&WPP_581b4337a48d3f27d198e0494b38b256_Traceguids, a2);
  }
  WlDisplayStatus(a2, 0, 0x10u);
}
