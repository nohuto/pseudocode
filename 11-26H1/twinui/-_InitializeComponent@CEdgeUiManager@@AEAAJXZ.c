/*
 * XREFs of ?_InitializeComponent@CEdgeUiManager@@AEAAJXZ @ 0x180036434
 * Callers:
 *     ??$MakeAndInitialize@VCEdgeUiManager@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x18005B3DC (--$MakeAndInitialize@VCEdgeUiManager@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180009BAC (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?RegisterServiceInformation@CImmersiveShellComponent@@QEAAJAEBU_GUID@@@Z @ 0x1800359F0 (-RegisterServiceInformation@CImmersiveShellComponent@@QEAAJAEBU_GUID@@@Z.c)
 *     ??0CEdgeUiInput@@QEAA@W4EDGEUI_INDEX@@@Z @ 0x18003651C (--0CEdgeUiInput@@QEAA@W4EDGEUI_INDEX@@@Z.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithSite@@UIEdgeUiInput@@UIEdgeUiInputHintHost@@UIDropTarget@@UIImmersiveRawInputMouseNotification@@UIImmersiveRawInputKeyboardNotification@@UIImmersiveRawInputTouchNotification@@UIImmersiveRawInputPenNotification@@UITouchEdgeGripperEventHandler@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180036620 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithSi.c)
 *     ?s_RegisterWindowClass@CEdgeUiInput@@CAXXZ @ 0x18003668C (-s_RegisterWindowClass@CEdgeUiInput@@CAXXZ.c)
 *     ?_SubscribeToWNF@CEdgeUiManager@@AEAAJXZ @ 0x180072FE8 (-_SubscribeToWNF@CEdgeUiManager@@AEAAJXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180105F74 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CEdgeUiManager::_InitializeComponent(CEdgeUiManager *this)
{
  int v2; // edi
  unsigned __int64 v3; // rbp
  __int64 *v4; // rsi
  _QWORD *v5; // rbx
  _QWORD *v6; // rax

  v2 = CImmersiveShellComponent::RegisterServiceInformation(
         (CEdgeUiManager *)((char *)this + 24),
         (const struct _GUID *)&SID_EdgeUi);
  v3 = 0LL;
  v4 = (__int64 *)((char *)this + 368);
  while ( v2 >= 0 )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v4);
    *v4 = 0LL;
    v5 = 0LL;
    v6 = operator new(0xD8uLL, (const struct std::nothrow_t *)&std::nothrow);
    if ( v6 )
    {
      v6 = (_QWORD *)CEdgeUiInput::CEdgeUiInput(v6, (unsigned int)v3);
      v5 = v6;
    }
    if ( v6 )
    {
      CEdgeUiInput::s_RegisterWindowClass();
      *v4 = (__int64)(v5 + 3);
      (*(void (__fastcall **)(_QWORD *))(v5[3] + 8LL))(v5 + 3);
      v2 = 0;
    }
    else
    {
      v2 = -2147024882;
    }
    if ( v5 )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithSite,IEdgeUiInput,IEdgeUiInputHintHost,IDropTarget,IImmersiveRawInputMouseNotification,IImmersiveRawInputKeyboardNotification,IImmersiveRawInputTouchNotification,IImmersiveRawInputPenNotification,ITouchEdgeGripperEventHandler>::Release(v5);
    ++v3;
    ++v4;
    if ( v3 >= 9 )
    {
      if ( v2 >= 0 )
        return (unsigned int)CEdgeUiManager::_SubscribeToWNF(this);
      return (unsigned int)v2;
    }
  }
  return (unsigned int)v2;
}
