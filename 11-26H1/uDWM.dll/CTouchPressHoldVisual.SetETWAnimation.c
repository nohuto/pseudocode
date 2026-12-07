/*
 * XREFs of ?SetETWAnimation@CTouchPressHoldVisual@@AEAAXW4TPHANIM@1@@Z
 * Callers:
 *     ?StartAbort@CTouchPressHoldVisual@@QEAAJPEBUtagPOINT@@@Z
 *     ?StartHold@CTouchPressHoldVisual@@QEAAJPEBUtagPOINT@@@Z
 *     ?StartRightTap@CTouchPressHoldVisual@@QEAAJPEBUtagPOINT@@@Z
 *     ?Stop@CTouchPressHoldVisual@@UEAAXXZ
 *     ?UpdateTransition@CTouchPressHoldVisual@@MEAAJXZ
 * Callees:
 *     McTemplateU0q_EtwEventWriteTransfer
 */

ULONG __fastcall CTouchPressHoldVisual::SetETWAnimation(__int64 a1, unsigned int a2)
{
  __int64 v2; // r8
  ULONG result; // eax
  __int64 v6; // rcx

  v2 = *(unsigned int *)(a1 + 224);
  if ( a2 != (_DWORD)v2 )
  {
    result = Microsoft_Windows_Dwm_UdwmEnableBits;
    if ( (Microsoft_Windows_Dwm_UdwmEnableBits & 2) != 0 )
    {
      McTemplateU0q_EtwEventWriteTransfer(a1, &UdwmTouchPressHoldVisual_Stop, v2);
      result = Microsoft_Windows_Dwm_UdwmEnableBits;
      if ( (Microsoft_Windows_Dwm_UdwmEnableBits & 2) != 0 )
      {
        result = McTemplateU0q_EtwEventWriteTransfer(v6, &UdwmTouchPressHoldVisual_Start, a2);
      }
    }
  }
  *(_DWORD *)(a1 + 224) = a2;
  return result;
}
