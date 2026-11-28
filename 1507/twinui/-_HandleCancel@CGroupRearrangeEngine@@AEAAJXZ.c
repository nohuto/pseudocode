/*
 * XREFs of ?_HandleCancel@CGroupRearrangeEngine@@AEAAJXZ @ 0x1802F5814
 * Callers:
 *     ?CancelActiveRearrange@CGroupRearrangeEngine@@UEAAJW4RearrangeCancelDropPosition@@@Z @ 0x1802F4920 (-CancelActiveRearrange@CGroupRearrangeEngine@@UEAAJW4RearrangeCancelDropPosition@@@Z.c)
 *     ?NotifyEvent@CGroupRearrangeEngine@@UEAAJPEAVElement@DirectUI@@0PEAUEvent@3@@Z @ 0x1802F49A0 (-NotifyEvent@CGroupRearrangeEngine@@UEAAJPEAVElement@DirectUI@@0PEAUEvent@3@@Z.c)
 *     ?_HandleComplete@CGroupRearrangeEngine@@AEAAJXZ @ 0x1802F5978 (-_HandleComplete@CGroupRearrangeEngine@@AEAAJXZ.c)
 * Callees:
 *     TemplateEventDescriptor @ 0x18002B604 (TemplateEventDescriptor.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?ClearDropEffectHint@CGridGroup@@QEAAXXZ @ 0x1802E6004 (-ClearDropEffectHint@CGridGroup@@QEAAXXZ.c)
 *     ?StopRearranging@CGroupRearrangePreview@@QEAAXXZ @ 0x1802F4FC4 (-StopRearranging@CGroupRearrangePreview@@QEAAXXZ.c)
 *     ?_EnableGroupActions@CGroupRearrangeEngine@@AEAAX_N@Z @ 0x1802F56BC (-_EnableGroupActions@CGroupRearrangeEngine@@AEAAX_N@Z.c)
 *     ?_LayerRearrangingGroupTiles@CGroupRearrangeEngine@@AEAAX_N@Z @ 0x1802F5CCC (-_LayerRearrangingGroupTiles@CGroupRearrangeEngine@@AEAAX_N@Z.c)
 */

__int64 __fastcall CGroupRearrangeEngine::_HandleCancel(CGroupRearrangeEngine *this)
{
  __int64 v2; // rdi

  if ( *((_QWORD *)this + 7) )
  {
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
      TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &Grid_GroupRearrange_RearrangeCancel_Start);
    (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 6) + 256LL))(
      *((_QWORD *)this + 6),
      *(_QWORD *)(*((_QWORD *)this + 7) + 240LL));
    CGroupRearrangeEngine::_EnableGroupActions(this, 1);
    (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 3) + 128LL))(*((_QWORD *)this + 3), 0LL);
    CGroupRearrangePreview::StopRearranging((CGroupRearrangeEngine *)((char *)this + 64));
    CGridGroup::ClearDropEffectHint(*((CGridGroup **)this + 7));
    (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 3) + 104LL))(
      *((_QWORD *)this + 3),
      *((_QWORD *)this + 7));
    CGroupRearrangeEngine::_LayerRearrangingGroupTiles(this, 0);
    v2 = *((_QWORD *)this + 3);
    *((_QWORD *)this + 7) = 0LL;
    (*(void (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD))(*(_QWORD *)v2 + 96LL))(
      v2,
      *((unsigned int *)this + 38),
      0LL,
      0LL);
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 3) + 144LL))(*((_QWORD *)this + 3));
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 3) + 200LL))(*((_QWORD *)this + 3));
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
      TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &Grid_GroupRearrange_RearrangeCancel_Stop);
  }
  return 0LL;
}
