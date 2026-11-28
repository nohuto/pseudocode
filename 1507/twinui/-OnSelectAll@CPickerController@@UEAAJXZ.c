/*
 * XREFs of ?OnSelectAll@CPickerController@@UEAAJXZ @ 0x180417520
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B7A9C (-InternalRelease@-$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_DisableUITreeExceptCancel@CPickerController@@AEAAXW4DISABLE_UI_TREE_OPTIONS@1@@Z @ 0x18041A7F4 (-_DisableUITreeExceptCancel@CPickerController@@AEAAXW4DISABLE_UI_TREE_OPTIONS@1@@Z.c)
 *     ?_SelectAllWorker@CPickerController@@AEAAJXZ @ 0x18041DE70 (-_SelectAllWorker@CPickerController@@AEAAJXZ.c)
 *     ?NotifyNavigationStarted@ExplorerBrowser@@QEAAXXZ @ 0x18043AD48 (-NotifyNavigationStarted@ExplorerBrowser@@QEAAXXZ.c)
 *     IUnknown_QueryObject @ 0x180531834 (IUnknown_QueryObject.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CPickerController::OnSelectAll(CPickerController *this)
{
  __int64 v2; // rax
  __int64 *v3; // r14
  __int64 v4; // rdi
  __int64 v5; // rdx
  __int64 v7; // [rsp+50h] [rbp+8h] BYREF

  v2 = *((_QWORD *)this + 36);
  if ( (*(_BYTE *)(v2 + 12) & 2) != 0 && (*(_BYTE *)(v2 + 12) & 0x10) == 0 )
  {
    v3 = (__int64 *)((char *)this + 1232);
    if ( !*((_QWORD *)this + 154) )
    {
      ++*((_DWORD *)this + 101);
      v7 = 0LL;
      v4 = *((_QWORD *)this + 72);
      Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease(&v7);
      if ( (*(int (__fastcall **)(__int64, GUID *, __int64 *))(*(_QWORD *)v4 + 136LL))(
             v4,
             &GUID_1af3a467_214f_4298_908e_06b03e0b39f9,
             &v7) >= 0
        && (*(int (__fastcall **)(__int64, __int64, char *))(*(_QWORD *)v7 + 56LL))(v7, 2LL, (char *)this + 1244) >= 0 )
      {
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v3);
        if ( (int)IUnknown_QueryObject(v7, &OID_ListControl, &GUID_0d685a96_9931_45e3_805a_4a530e51a40e, v3) >= 0 )
        {
          LOBYTE(v5) = 1;
          (*(void (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 20) + 88LL))(*((_QWORD *)this + 20), v5);
          CPickerController::_DisableUITreeExceptCancel((char *)this - 88, 0LL);
          *((_DWORD *)this + 310) = 0;
          *((_DWORD *)this + 312) = 0;
          ExplorerBrowser::NotifyNavigationStarted(*((ExplorerBrowser **)this + 80));
          *((_DWORD *)this + 288) = 1;
          CPickerController::_SelectAllWorker((CPickerController *)((char *)this - 88));
        }
      }
      Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease(&v7);
    }
  }
  return 0LL;
}
