/*
 * XREFs of ??1?$ComPtr@VWindowManagementEvents@@@WRL@Microsoft@@QEAA@XZ @ 0x18006B0C8
 * Callers:
 *     _Microsoft::WRL::Details::MakeAndInitialize_WindowManagementEvents_IUnknown__::_1_::dtor$2 @ 0x1803BF472 (_Microsoft--WRL--Details--MakeAndInitialize_WindowManagementEvents_IUnknown__--_1_--dtor$2.c)
 *     _CWRLImpWndProc_WindowManagementEvents_::s_WndProcBase_::_1_::dtor$0 @ 0x1803BF484 (_CWRLImpWndProc_WindowManagementEvents_--s_WndProcBase_--_1_--dtor$0.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCImmersiveShellComponentWithSite@@UIWindowManagementEvents@@UIWindowManagementEvents2@WindowManagementEvents@Shell@Internal@Windows@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18006B270 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCImm_ea_18006B270.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<WindowManagementEvents>::~ComPtr<WindowManagementEvents>(__int64 *a1)
{
  __int64 result; // rax

  result = *a1;
  if ( *a1 )
  {
    *a1 = 0LL;
    return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,CImmersiveShellComponentWithSite,IWindowManagementEvents,Windows::Internal::Shell::WindowManagementEvents::IWindowManagementEvents2>::Release(result);
  }
  return result;
}
