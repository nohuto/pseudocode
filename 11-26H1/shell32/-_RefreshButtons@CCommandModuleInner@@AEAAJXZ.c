/*
 * XREFs of ?_RefreshButtons@CCommandModuleInner@@AEAAJXZ @ 0x18017DD84
 * Callers:
 *     ?s_WndProc@CCommandModuleInner@@SA_JPEAUHWND__@@I_K_J@Z @ 0x18017DBC0 (-s_WndProc@CCommandModuleInner@@SA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18003DB28 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x180059E38 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     ?_CreateButtons@CCommandModuleInner@@AEAAJXZ @ 0x1800C2FB4 (-_CreateButtons@CCommandModuleInner@@AEAAJXZ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CCommandModuleInner::_RefreshButtons(CCommandModuleInner *this, __int64 a2, __int64 a3)
{
  __int64 v4; // rcx
  __int64 v5; // r8
  unsigned int v6; // edx
  unsigned int v8; // [rsp+38h] [rbp-30h] BYREF
  _BYTE v9[16]; // [rsp+40h] [rbp-28h] BYREF

  if ( !*((_DWORD *)this + 64) )
  {
    *((_DWORD *)this + 92) = 1;
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      McGenEventWrite_EtwEventWriteTransfer(
        (__int64)this,
        &Shell32_CommandModule_SelectionChange_Start,
        a3,
        1u,
        (PEVENT_DATA_DESCRIPTOR)v9);
    v8 = 0;
    DirectUI::Element::StartDefer(this, &v8);
    SafeRelease<IUpdatableItemSet>((__int64 *)(*((_QWORD *)this + 36) + 40LL));
    CCommandModuleInner::_CreateButtons(this);
    DirectUI::Element::RemoveLocalValue(
      this,
      (const struct DirectUI::PropertyInfo *(*)(void))DirectUI::Element::HeightProp);
    DirectUI::Element::RemoveLocalValue(
      this,
      (const struct DirectUI::PropertyInfo *(*)(void))DirectUI::Element::LayoutPosProp);
    v6 = v8;
    if ( v8 )
    {
      DirectUI::Element::EndDefer(this, v8);
      v6 = 0;
      v8 = 0;
    }
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    {
      McGenEventWrite_EtwEventWriteTransfer(
        v4,
        &Shell32_CommandModule_SelectionChange_Stop,
        v5,
        1u,
        (PEVENT_DATA_DESCRIPTOR)v9);
      v6 = v8;
    }
    if ( v6 )
      DirectUI::Element::EndDefer(this, v6);
  }
  return 0LL;
}
