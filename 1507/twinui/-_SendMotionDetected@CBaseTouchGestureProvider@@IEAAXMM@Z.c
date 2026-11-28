/*
 * XREFs of ?_SendMotionDetected@CBaseTouchGestureProvider@@IEAAXMM@Z @ 0x180583CAC
 * Callers:
 *     ?_InteractionContextCallback@CPressAndHoldGestureProvider@@MEAAXPEBUINTERACTION_CONTEXT_OUTPUT@@@Z @ 0x18057D580 (-_InteractionContextCallback@CPressAndHoldGestureProvider@@MEAAXPEBUINTERACTION_CONTEXT_OUTPUT@@.c)
 *     ?_InteractionContextCallback@CTapAndDwellGestureProvider@@MEAAXPEBUINTERACTION_CONTEXT_OUTPUT@@@Z @ 0x18057F0C0 (-_InteractionContextCallback@CTapAndDwellGestureProvider@@MEAAXPEBUINTERACTION_CONTEXT_OUTPUT@@@.c)
 * Callees:
 *     TemplateEventDescriptor @ 0x18002B604 (TemplateEventDescriptor.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

void __fastcall CBaseTouchGestureProvider::_SendMotionDetected(CBaseTouchGestureProvider *this, float a2, float a3)
{
  unsigned __int64 v3; // rbp

  v3 = 0LL;
  if ( !*((_BYTE *)this + 209) )
  {
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
      TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &TileUI_CrossSlide_InitialTileMove);
    *((_BYTE *)this + 209) = 1;
  }
  if ( *((_QWORD *)this + 23) )
  {
    do
    {
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(*((_QWORD *)this + 22) + 8 * v3) + 32LL))(*(_QWORD *)(*((_QWORD *)this + 22) + 8 * v3));
      ++v3;
    }
    while ( v3 < *((_QWORD *)this + 23) );
  }
}
