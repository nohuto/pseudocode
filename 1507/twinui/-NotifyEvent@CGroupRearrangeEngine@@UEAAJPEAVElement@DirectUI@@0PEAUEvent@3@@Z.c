/*
 * XREFs of ?NotifyEvent@CGroupRearrangeEngine@@UEAAJPEAVElement@DirectUI@@0PEAUEvent@3@@Z @ 0x1802F49A0
 * Callers:
 *     <none>
 * Callees:
 *     TemplateEventDescriptor @ 0x18002B604 (TemplateEventDescriptor.c)
 *     ??$element_cast@VCGridGroup@@@@YAPEAVCGridGroup@@PEAVElement@DirectUI@@@Z @ 0x1802CBB50 (--$element_cast@VCGridGroup@@@@YAPEAVCGridGroup@@PEAVElement@DirectUI@@@Z.c)
 *     ?_HandleCancel@CGroupRearrangeEngine@@AEAAJXZ @ 0x1802F5814 (-_HandleCancel@CGroupRearrangeEngine@@AEAAJXZ.c)
 *     ?_HandleComplete@CGroupRearrangeEngine@@AEAAJXZ @ 0x1802F5978 (-_HandleComplete@CGroupRearrangeEngine@@AEAAJXZ.c)
 *     ?_HandleMove@CGroupRearrangeEngine@@AEAAJUtagPOINT@@@Z @ 0x1802F5B5C (-_HandleMove@CGroupRearrangeEngine@@AEAAJUtagPOINT@@@Z.c)
 *     ?_HandleStart@CGroupRearrangeEngine@@AEAAJPEAVCGridGroup@@AEBUtagPOINT@@@Z @ 0x1802F5BC0 (-_HandleStart@CGroupRearrangeEngine@@AEAAJPEAVCGridGroup@@AEBUtagPOINT@@@Z.c)
 */

__int64 __fastcall CGroupRearrangeEngine::NotifyEvent(
        CGroupRearrangeEngine *this,
        struct DirectUI::Element *a2,
        struct DirectUI::Element *a3,
        struct DirectUI::Event *a4)
{
  unsigned int v4; // esi
  struct CGridGroup *v7; // rbp
  const EVENT_DESCRIPTOR *v9; // rdx

  v4 = 0;
  if ( *((_DWORD *)a4 + 5) != 1 || *((_QWORD *)a4 + 1) != RearrangeEvent::Rearrange || a2 != a3 )
    return v4;
  v7 = (struct CGridGroup *)element_cast<CGridGroup>(*((_QWORD *)a4 + 7));
  *((_OWORD *)this + 10) = *(_OWORD *)a4;
  *((_OWORD *)this + 11) = *((_OWORD *)a4 + 1);
  *((_OWORD *)this + 12) = *((_OWORD *)a4 + 2);
  *((_OWORD *)this + 13) = *((_OWORD *)a4 + 3);
  *((_QWORD *)this + 28) = *((_QWORD *)a4 + 8);
  switch ( *((_DWORD *)a4 + 16) )
  {
    case 3:
      if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
        TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &Grid_GroupRearrange_RearrangeStart_Start);
      v4 = CGroupRearrangeEngine::_HandleStart(this, v7, (const struct tagPOINT *)a4 + 4);
      if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) == 0 )
        return v4;
      v9 = (const EVENT_DESCRIPTOR *)&Grid_GroupRearrange_RearrangeStart_Stop;
LABEL_19:
      TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, v9);
      return v4;
    case 4:
      if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
        TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &Grid_GroupRearrange_RearrangeMove_Start);
      v4 = CGroupRearrangeEngine::_HandleMove(this, *(struct tagPOINT *)((char *)a4 + 32));
      if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) == 0 )
        return v4;
      v9 = (const EVENT_DESCRIPTOR *)&Grid_GroupRearrange_RearrangeMove_Stop;
      goto LABEL_19;
    case 5:
      return (unsigned int)CGroupRearrangeEngine::_HandleComplete(this);
    case 6:
      return (unsigned int)CGroupRearrangeEngine::_HandleCancel(this);
  }
  return v4;
}
