/*
 * XREFs of ?TrackOperation@@YAXPEAUIUnknown@@PEBGW4TRACKOPERATIONTYPE@@W4TRACKOPERATIONEVENT@@@Z
 * Callers:
 *     ?_DestroyView@CDefView@@AEAAJH@Z
 *     ?_FireCountDoneEnd@CDefView@@AEAAXXZ
 *     ?_IsItemCountPending@CDefView@@AEAAHXZ
 *     ?_OnLVNotify@CListViewHost@@AEAA_JPEAUtagNMLISTVIEW@@@Z
 *     ?_OnSelectionOrFocusChanged@CDefView@@AEAAXXZ
 *     ?_StartListViewDoneEvent@CListViewHost@@AEAAXXZ
 *     ?CancelAllWorkItems@CFrameTaskManager@@UEAAJXZ
 *     ?CreateViewWindow3@CDefView@@UEAAJPEAUIShellBrowser@@PEAUIShellView@@KW4FOLDERFLAGS@@2W4FOLDERVIEWMODE@@PEBU_GUID@@PEBUtagRECT@@PEAPEAUHWND__@@@Z
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

HRESULT __fastcall TrackOperation(IUnknown *a1, __int64 a2, unsigned int a3, unsigned int a4)
{
  HRESULT result; // eax
  void *v8; // [rsp+30h] [rbp-18h] BYREF

  v8 = 0LL;
  result = IUnknown_QueryService(a1, &IID_ITrackEvents, &GUID_f002a70d_e74b_4721_9243_5704338cfc2f, &v8);
  if ( result >= 0 )
  {
    (*(void (__fastcall **)(void *, __int64, _QWORD, _QWORD))(*(_QWORD *)v8 + 24LL))(v8, a2, a3, a4);
    return (*(__int64 (__fastcall **)(void *))(*(_QWORD *)v8 + 16LL))(v8);
  }
  return result;
}
