/*
 * XREFs of ?ArrangedWindowResizeStartedNotifyHelper@WindowManagementEvents@@AEAA_JQEAU_SHELL_WINDOWMANAGEMENT_CALLOUT_INFO@@@Z @ 0x18036C370
 * Callers:
 *     ?OnShellWindowManagementCallout@WindowManagementEvents@@AEAA_JQEAU_SHELL_WINDOWMANAGEMENT_CALLOUT_INFO@@@Z @ 0x18006CFB0 (-OnShellWindowManagementCallout@WindowManagementEvents@@AEAA_JQEAU_SHELL_WINDOWMANAGEMENT_CALLOU.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIArrangedWindowResizeStartedEventArgs@WindowManagementEvents@Shell@Internal@Windows@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1801A8160 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIArrangedWindowRe.c)
 *     ??$InvokeAll@PEAVWindowManagementEvents@@PEAVArrangedWindowResizeStartedEventArgsImpl@@@?$EventSource@U?$ITypedEventHandler@PEAUIWindowManagementEvents2@WindowManagementEvents@Shell@Internal@Windows@@PEAVArrangedWindowResizeStartedEventArgs@2345@@Foundation@Windows@@U?$InvokeModeOptions@$01@WRL@Microsoft@@@WRL@Microsoft@@QEAAJPEAVWindowManagementEvents@@PEAVArrangedWindowResizeStartedEventArgsImpl@@@Z @ 0x18036ABD4 (--$InvokeAll@PEAVWindowManagementEvents@@PEAVArrangedWindowResizeStartedEventArgsImpl@@@-$EventS.c)
 *     ??$Make@VArrangedWindowResizeStartedEventArgsImpl@@_KURect@Foundation@Windows@@AEAHAEAIAEAW4WINDOW_SIZE_PROGRESS_REQUEST@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VArrangedWindowResizeStartedEventArgsImpl@@@12@$$QEA_K$$QEAURect@Foundation@Windows@@AEAHAEAIAEAW4WINDOW_SIZE_PROGRESS_REQUEST@@@Z @ 0x18036B640 (--$Make@VArrangedWindowResizeStartedEventArgsImpl@@_KURect@Foundation@Windows@@AEAHAEAIAEAW4WIND.c)
 */

__int64 __fastcall WindowManagementEvents::ArrangedWindowResizeStartedNotifyHelper(
        WindowManagementEvents *this,
        struct _SHELL_WINDOWMANAGEMENT_CALLOUT_INFO *const a2)
{
  __int64 v2; // r8
  _DWORD *v3; // rdi
  int v5; // eax
  int v6; // ecx
  __int64 v7; // rbx
  __int128 v9; // [rsp+30h] [rbp-18h] BYREF
  __int64 v10; // [rsp+60h] [rbp+18h] BYREF
  __int64 v11; // [rsp+68h] [rbp+20h] BYREF

  v2 = *((_QWORD *)a2 + 2);
  v3 = (_DWORD *)((char *)a2 + 44);
  v5 = *((_QWORD *)a2 + 3) - v2;
  v6 = HIDWORD(*((_QWORD *)a2 + 3)) - HIDWORD(v2);
  *(float *)&v9 = (float)(int)v2;
  *((float *)&v9 + 1) = (float)SHIDWORD(v2);
  v10 = *(_QWORD *)a2;
  *((float *)&v9 + 2) = (float)v5;
  *((float *)&v9 + 3) = (float)v6;
  Microsoft::WRL::Details::Make<ArrangedWindowResizeStartedEventArgsImpl,unsigned __int64,Windows::Foundation::Rect,int &,unsigned int &,enum WINDOW_SIZE_PROGRESS_REQUEST &>(
    &v11,
    &v10,
    &v9,
    (unsigned int *)a2 + 8,
    (_DWORD *)a2 + 9,
    (int *)a2 + 11);
  v7 = v11;
  Microsoft::WRL::EventSource<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::WindowManagementEvents::IWindowManagementEvents2 *,Windows::Internal::Shell::WindowManagementEvents::ArrangedWindowResizeStartedEventArgs *>,Microsoft::WRL::InvokeModeOptions<2>>::InvokeAll<WindowManagementEvents *,ArrangedWindowResizeStartedEventArgsImpl *>(
    (__int64)this + 264,
    (__int64)this,
    v11);
  *v3 = *(_DWORD *)(v7 + 64);
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Internal::Shell::WindowManagementEvents::IArrangedWindowResizeStartedEventArgs>::Release(v7);
  return 1LL;
}
