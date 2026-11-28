/*
 * XREFs of ?_HandleComplete@CGroupRearrangeEngine@@AEAAJXZ @ 0x1802F5978
 * Callers:
 *     ?NotifyEvent@CGroupRearrangeEngine@@UEAAJPEAVElement@DirectUI@@0PEAUEvent@3@@Z @ 0x1802F49A0 (-NotifyEvent@CGroupRearrangeEngine@@UEAAJPEAVElement@DirectUI@@0PEAUEvent@3@@Z.c)
 * Callees:
 *     TemplateEventDescriptor @ 0x18002B604 (TemplateEventDescriptor.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?ClearDropEffectHint@CGridGroup@@QEAAXXZ @ 0x1802E6004 (-ClearDropEffectHint@CGridGroup@@QEAAXXZ.c)
 *     ?StopRearranging@CGroupRearrangePreview@@QEAAXXZ @ 0x1802F4FC4 (-StopRearranging@CGroupRearrangePreview@@QEAAXXZ.c)
 *     ?_EnableGroupActions@CGroupRearrangeEngine@@AEAAX_N@Z @ 0x1802F56BC (-_EnableGroupActions@CGroupRearrangeEngine@@AEAAX_N@Z.c)
 *     ?_HandleCancel@CGroupRearrangeEngine@@AEAAJXZ @ 0x1802F5814 (-_HandleCancel@CGroupRearrangeEngine@@AEAAJXZ.c)
 *     ?_LayerRearrangingGroupTiles@CGroupRearrangeEngine@@AEAAX_N@Z @ 0x1802F5CCC (-_LayerRearrangingGroupTiles@CGroupRearrangeEngine@@AEAAX_N@Z.c)
 */

__int64 __fastcall CGroupRearrangeEngine::_HandleComplete(CGroupRearrangeEngine *this)
{
  unsigned int v1; // r15d
  CGridGroup *v3; // r13
  __int64 v4; // rdi
  __int64 v5; // rax
  __int64 v6; // rdi
  bool v7; // si
  __int64 *v8; // rbp
  __int64 v10; // [rsp+50h] [rbp+8h] BYREF

  v1 = 0;
  if ( *((_QWORD *)this + 15) == -1LL && *((_QWORD *)this + 16) == -1LL )
  {
    CGroupRearrangeEngine::_HandleCancel(this);
  }
  else
  {
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
      TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &Grid_GroupRearrange_RearrangeComplete_Start);
    (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 6) + 256LL))(
      *((_QWORD *)this + 6),
      *(_QWORD *)(*((_QWORD *)this + 7) + 240LL));
    v3 = (CGridGroup *)*((_QWORD *)this + 7);
    CGridGroup::ClearDropEffectHint(v3);
    CGroupRearrangeEngine::_LayerRearrangingGroupTiles(this, 0);
    *((_QWORD *)this + 7) = 0LL;
    CGroupRearrangeEngine::_EnableGroupActions(this, 1);
    (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 3) + 128LL))(*((_QWORD *)this + 3), 0LL);
    v4 = *((_QWORD *)this + 4);
    v10 = -1LL;
    if ( (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v4 + 320LL))(v4) )
      v5 = *((_QWORD *)this + 16);
    else
      v5 = *((_QWORD *)this + 15);
    v6 = *((_QWORD *)this + 5);
    v10 = v5;
    v7 = v5 == -1;
    (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v6 + 40LL))(v6, 25LL);
    CGroupRearrangePreview::StopRearranging((CGroupRearrangeEngine *)((char *)this + 64));
    (*(void (__fastcall **)(_QWORD, CGridGroup *))(**((_QWORD **)this + 3) + 104LL))(*((_QWORD *)this + 3), v3);
    v8 = &v10;
    if ( v7 )
      v8 = 0LL;
    v1 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64 *))(**((_QWORD **)this + 6) + 152LL))(
           *((_QWORD *)this + 6),
           *((_QWORD *)v3 + 30),
           v8);
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 3) + 200LL))(*((_QWORD *)this + 3));
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
      TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &Grid_GroupRearrange_RearrangeComplete_Stop);
  }
  return v1;
}
