/*
 * XREFs of ?_RefreshButtons@CCommandModuleInner@@AEAAJXZ
 * Callers:
 *     ?s_WndProc@CCommandModuleInner@@SA_JPEAUHWND__@@I_K_J@Z
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z
 *     ?_CreateButtons@CCommandModuleInner@@AEAAJXZ
 *     __security_check_cookie
 *     McGenEventWrite_EtwEventWriteTransfer
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CCommandModuleInner::_RefreshButtons(CCommandModuleInner *this, __int64 a2, __int64 a3)
{
  __int64 v4; // rcx
  __int64 v5; // r8
  __int64 v6; // rdx
  unsigned int v8; // [rsp+38h] [rbp-30h] BYREF
  _EVENT_DATA_DESCRIPTOR v9; // [rsp+40h] [rbp-28h] BYREF

  if ( !*((_DWORD *)this + 64) )
  {
    *((_DWORD *)this + 92) = 1;
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    {
      McGenEventWrite_EtwEventWriteTransfer((__int64)this, &Shell32_CommandModule_SelectionChange_Start, a3, 1u, &v9);
    }
    v8 = 0;
    DirectUI::Element::StartDefer((__int64)this, (__int64)&v8);
    SafeRelease<IUpdatableItemSet>((IUnknown *)(*((_QWORD *)this + 36) + 40LL));
    CCommandModuleInner::_CreateButtons(this);
    DirectUI::Element::RemoveLocalValue((__int64)this, (__int64)DirectUI::Element::HeightProp);
    DirectUI::Element::RemoveLocalValue((__int64)this, (__int64)DirectUI::Element::LayoutPosProp);
    v6 = v8;
    if ( v8 )
    {
      DirectUI::Element::EndDefer((__int64)this, v8);
      v6 = 0LL;
      v8 = 0;
    }
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    {
      McGenEventWrite_EtwEventWriteTransfer(v4, &Shell32_CommandModule_SelectionChange_Stop, v5, 1u, &v9);
      v6 = v8;
    }
    if ( (_DWORD)v6 )
    {
      DirectUI::Element::EndDefer((__int64)this, v6);
    }
  }
  return 0LL;
}
