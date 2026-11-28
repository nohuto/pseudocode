/*
 * XREFs of ?Notify@CControlPanelCategoryModuleInner@@UEAAJPEBG@Z @ 0x1803A40C0
 * Callers:
 *     <none>
 * Callees:
 *     ?_AddElements@CControlPanelCategoryModuleInner@@AEAAJXZ @ 0x180026D54 (-_AddElements@CControlPanelCategoryModuleInner@@AEAAJXZ.c)
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x180059E38 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?_GetSearchQuery@CControlPanelCategoryModuleInner@@AEAAJXZ @ 0x1803A56CC (-_GetSearchQuery@CControlPanelCategoryModuleInner@@AEAAJXZ.c)
 */

__int64 __fastcall CControlPanelCategoryModuleInner::Notify(
        CControlPanelCategoryModuleInner *this,
        const unsigned __int16 *a2)
{
  __int64 v3; // rcx
  __int64 v4; // r8
  __int64 v5; // rcx
  __int64 v6; // r8
  _BYTE v8[16]; // [rsp+30h] [rbp-28h] BYREF

  if ( !StrCmpICW(a2, L"SearchText")
    && *((_BYTE *)this + 161)
    && (int)CControlPanelCategoryModuleInner::_GetSearchQuery((CControlPanelCategoryModuleInner *)((char *)this - 224)) >= 0 )
  {
    if ( *((_QWORD *)this + 17) )
    {
      if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x400) != 0 )
        McGenEventWrite_EtwEventWriteTransfer(
          v3,
          &Shell32_ControlPanel_Search_Start,
          v4,
          1u,
          (PEVENT_DATA_DESCRIPTOR)v8);
    }
    else if ( !*((_BYTE *)this + 160) )
    {
      return 0LL;
    }
    CControlPanelCategoryModuleInner::_AddElements((CControlPanelCategoryModuleInner *)((char *)this - 224));
    if ( *((_QWORD *)this + 17) && (Microsoft_Windows_Shell_CoreEnableBits & 0x400) != 0 )
      McGenEventWrite_EtwEventWriteTransfer(v5, &Shell32_ControlPanel_Search_Stop, v6, 1u, (PEVENT_DATA_DESCRIPTOR)v8);
  }
  return 0LL;
}
