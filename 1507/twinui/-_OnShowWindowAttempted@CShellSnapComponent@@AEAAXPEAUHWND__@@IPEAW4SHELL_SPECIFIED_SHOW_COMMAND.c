/*
 * XREFs of ?_OnShowWindowAttempted@CShellSnapComponent@@AEAAXPEAUHWND__@@IPEAW4SHELL_SPECIFIED_SHOW_COMMAND@@@Z @ 0x18049CE2C
 * Callers:
 *     ?_OnShellWindowManagementCallout@CShellSnapComponent@@AEAA_JPEAU_SHELL_WINDOWMANAGEMENT_CALLOUT_INFO@@@Z @ 0x18049CCA8 (-_OnShellWindowManagementCallout@CShellSnapComponent@@AEAA_JPEAU_SHELL_WINDOWMANAGEMENT_CALLOUT_.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002B294 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

void __fastcall CShellSnapComponent::_OnShowWindowAttempted(
        CShellSnapComponent *this,
        HWND a2,
        unsigned int a3,
        enum SHELL_SPECIFIED_SHOW_COMMAND *a4)
{
  __int64 v5; // rdi
  int v9; // eax
  __int64 v10; // rdi
  int v11; // eax
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  __int64 v13; // [rsp+60h] [rbp+8h] BYREF
  __int64 v14; // [rsp+78h] [rbp+20h] BYREF

  *(_DWORD *)a4 = 0;
  v5 = *((_QWORD *)this + 15);
  v14 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
  v9 = (*(__int64 (__fastcall **)(__int64, HWND, __int64 *))(*(_QWORD *)v5 + 48LL))(v5, a2, &v14);
  if ( v9 >= 0 )
  {
    v13 = 0LL;
    v10 = *((_QWORD *)this + 14);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
    v11 = (*(__int64 (__fastcall **)(__int64, HWND, GUID *, GUID *, __int64 *))(*(_QWORD *)v10 + 88LL))(
            v10,
            a2,
            &GUID_975d55f5_ce62_42c0_868a_eda817f3871e,
            &GUID_9fc40cb5_2f23_462b_920e_5fb1d2cdc9d2,
            &v13);
    if ( v11 >= 0 )
      (*(void (__fastcall **)(__int64, __int64, _QWORD, enum SHELL_SPECIFIED_SHOW_COMMAND *))(*(_QWORD *)v13 + 32LL))(
        v13,
        v14,
        a3,
        a4);
    else
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x24B,
        (__int64)"shell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp",
        (const char *)(unsigned int)v11);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
  }
  else
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x248,
      (__int64)"shell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp",
      (const char *)(unsigned int)v9);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
}
