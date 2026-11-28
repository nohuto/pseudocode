/*
 * XREFs of ?TrackOperation@@YAXPEAUIUnknown@@PEBGW4TRACKOPERATIONTYPE@@W4TRACKOPERATIONEVENT@@@Z @ 0x18007D9F4
 * Callers:
 *     ?_StartListViewDoneEvent@CListViewHost@@AEAAXXZ @ 0x18003DEB4 (-_StartListViewDoneEvent@CListViewHost@@AEAAXXZ.c)
 *     ?_OnLVNotify@CListViewHost@@AEAA_JPEAUtagNMLISTVIEW@@@Z @ 0x18003E104 (-_OnLVNotify@CListViewHost@@AEAA_JPEAUtagNMLISTVIEW@@@Z.c)
 *     ?_IsItemCountPending@CDefView@@AEAAHXZ @ 0x180081F00 (-_IsItemCountPending@CDefView@@AEAAHXZ.c)
 *     ?_FireCountDoneEnd@CDefView@@AEAAXXZ @ 0x180082008 (-_FireCountDoneEnd@CDefView@@AEAAXXZ.c)
 *     ?_DestroyView@CDefView@@AEAAJH@Z @ 0x180082720 (-_DestroyView@CDefView@@AEAAJH@Z.c)
 *     ?CreateViewWindow3@CDefView@@UEAAJPEAUIShellBrowser@@PEAUIShellView@@KW4FOLDERFLAGS@@2W4FOLDERVIEWMODE@@PEBU_GUID@@PEBUtagRECT@@PEAPEAUHWND__@@@Z @ 0x180082C60 (-CreateViewWindow3@CDefView@@UEAAJPEAUIShellBrowser@@PEAUIShellView@@KW4FOLDERFLAGS@@2W4FOLDERVI.c)
 *     ?_OnDelayedSelectionChange@CDefView@@AEAAXXZ @ 0x1800852BC (-_OnDelayedSelectionChange@CDefView@@AEAAXXZ.c)
 *     ?_OnSelectionOrFocusChanged@CDefView@@AEAAXXZ @ 0x180085328 (-_OnSelectionOrFocusChanged@CDefView@@AEAAXXZ.c)
 *     ?_OnContentsChanged@CDefView@@AEAAXW4CONTENTS_CHANGED_FLAGS@@@Z @ 0x180085408 (-_OnContentsChanged@CDefView@@AEAAXW4CONTENTS_CHANGED_FLAGS@@@Z.c)
 *     ?_OnDelayedContentsChanged@CDefView@@AEAAXXZ @ 0x18008547C (-_OnDelayedContentsChanged@CDefView@@AEAAXXZ.c)
 *     ?s_ListViewSubclassWndProc@CListViewHost@@CA_JPEAUHWND__@@I_K_J11@Z @ 0x180087640 (-s_ListViewSubclassWndProc@CListViewHost@@CA_JPEAUHWND__@@I_K_J11@Z.c)
 *     ?s_DispatchWorkItem@CFrameTaskManager@@CAHPEAUIFrameWorkItem@@PEAX@Z @ 0x180094760 (-s_DispatchWorkItem@CFrameTaskManager@@CAHPEAUIFrameWorkItem@@PEAX@Z.c)
 *     ?CancelAllWorkItems@CFrameTaskManager@@UEAAJXZ @ 0x1800947E0 (-CancelAllWorkItems@CFrameTaskManager@@UEAAJXZ.c)
 *     ?DispatchCompletedWorkItems@CFrameTaskManager@@UEAAJXZ @ 0x180094880 (-DispatchCompletedWorkItems@CFrameTaskManager@@UEAAJXZ.c)
 *     ?StartWorkItem@CFrameTaskManager@@UEAAJPEAUIFrameWorkItem@@AEBU_GUID@@H@Z @ 0x1800949F0 (-StartWorkItem@CFrameTaskManager@@UEAAJPEAUIFrameWorkItem@@AEBU_GUID@@H@Z.c)
 *     ?_OnScrollTimerExpired@CListViewHost@@AEAAXXZ @ 0x180421A90 (-_OnScrollTimerExpired@CListViewHost@@AEAAXXZ.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?OperationEvent@CPerfTrackProvider@@UEAAJPEBGW4TRACKOPERATIONTYPE@@W4TRACKOPERATIONEVENT@@@Z @ 0x1801141C0 (-OperationEvent@CPerfTrackProvider@@UEAAJPEBGW4TRACKOPERATIONTYPE@@W4TRACKOPERATIONEVENT@@@Z.c)
 *     ?Release@CPerfTrackProvider@@UEAAKXZ @ 0x1801142A0 (-Release@CPerfTrackProvider@@UEAAKXZ.c)
 */

HRESULT __fastcall TrackOperation(IUnknown *a1, __int64 a2, unsigned int a3, unsigned int a4)
{
  HRESULT result; // eax
  void (__fastcall *v8)(CPerfTrackProvider *, __int64, _QWORD, _QWORD); // rdi
  unsigned int (__fastcall *v9)(CPerfTrackProvider *__hidden); // rdi
  CPerfTrackProvider *v10; // [rsp+20h] [rbp-18h] BYREF

  result = IUnknown_QueryService(a1, &IID_ITrackEvents, &GUID_f002a70d_e74b_4721_9243_5704338cfc2f, (void **)&v10);
  if ( result >= 0 )
  {
    v8 = *(void (__fastcall **)(CPerfTrackProvider *, __int64, _QWORD, _QWORD))(*(_QWORD *)v10 + 24LL);
    if ( (char *)v8 == (char *)CPerfTrackProvider::OperationEvent )
      CPerfTrackProvider::OperationEvent(v10, a2, a3, a4);
    else
      v8(v10, a2, a3, a4);
    v9 = *(unsigned int (__fastcall **)(CPerfTrackProvider *__hidden))(*(_QWORD *)v10 + 16LL);
    if ( v9 == CPerfTrackProvider::Release )
      return CPerfTrackProvider::Release(v10);
    else
      return v9(v10);
  }
  return result;
}
