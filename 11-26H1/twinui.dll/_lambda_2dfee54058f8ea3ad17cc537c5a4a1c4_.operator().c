/*
 * XREFs of _lambda_2dfee54058f8ea3ad17cc537c5a4a1c4_::operator()
 * Callers:
 *     Microsoft::WRL::Details::DelegateArgTraits_long_(__cdecl_Windows::UI::Popups::IUICommandInvokedHandler::_)(Windows::UI::Popups::IUICommand__)_::DelegateInvokeHelper_Windows::UI::Popups::IUICommandInvokedHandler__lambda_2dfee54058f8ea3ad17cc537c5a4a1c4___1_Windows::UI::Popups::IUICommand___::Invoke
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     McGenEventWrite_EventWriteTransfer
 */

__int64 __fastcall lambda_2dfee54058f8ea3ad17cc537c5a4a1c4_::operator()(_QWORD *a1, __int64 a2, __int64 a3)
{
  unsigned int v4; // ebx
  __int64 v5; // r8
  _EVENT_DATA_DESCRIPTOR v7; // [rsp+30h] [rbp-28h] BYREF

  *(_DWORD *)(a1[1] + 16LL) = 4;
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
  {
    McGenEventWrite_EventWriteTransfer(&MICROSOFT_TWINUI_PUBLISHER_Context, &AppList_UnhideItem_Start, a3, 1u, &v7);
  }
  v4 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)*a1 + 72LL))(*a1, 0LL);
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
  {
    McGenEventWrite_EventWriteTransfer(&MICROSOFT_TWINUI_PUBLISHER_Context, &AppList_UnhideItem_Stop, v5, 1u, &v7);
  }
  return v4;
}
