/*
 * XREFs of ?_Close@CPickerController@@AEAAJXZ @ 0x180418E48
 * Callers:
 *     ?OnCancel@CPickerController@@UEAAJXZ @ 0x180415A80 (-OnCancel@CPickerController@@UEAAJXZ.c)
 *     ?v_OnCommit@CPickerController@@MEAAJXZ @ 0x180420740 (-v_OnCommit@CPickerController@@MEAAJXZ.c)
 *     ?v_WndProc@CPickerController@@EEAA_JPEAUHWND__@@I_K_J@Z @ 0x180420CA0 (-v_WndProc@CPickerController@@EEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIAsyncInfo@@@WRL@Microsoft@@IEAAKXZ @ 0x180020344 (-InternalRelease@-$ComPtr@UIAsyncInfo@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$As@UIAsyncInfo@@@?$ComPtr@U?$IAsyncOperation@PEAUIUICommand@Popups@UI@Windows@@@Foundation@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIAsyncInfo@@@WRL@Microsoft@@@Details@12@@Z @ 0x18040ED98 (--$As@UIAsyncInfo@@@-$ComPtr@U-$IAsyncOperation@PEAUIUICommand@Popups@UI@Windows@@@Foundation@Wi.c)
 *     ?EnsureConsistentNavigationEventState@CTouchViewPerfTrackCallback@@QEAAXXZ @ 0x1804143D8 (-EnsureConsistentNavigationEventState@CTouchViewPerfTrackCallback@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CPickerController::_Close(CPickerController *this)
{
  CTouchViewPerfTrackCallback *v2; // rcx
  __int64 v3; // rdi
  unsigned int v4; // edi
  __int64 v5; // r14
  __int64 v6; // r14
  __int64 v8; // [rsp+50h] [rbp+8h] BYREF

  v2 = (CTouchViewPerfTrackCallback *)*((_QWORD *)this + 104);
  if ( v2 )
    CTouchViewPerfTrackCallback::EnsureConsistentNavigationEventState(v2);
  v8 = 0LL;
  if ( *((_QWORD *)this + 115) )
  {
    if ( (int)Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperation<Windows::UI::Popups::IUICommand *>>::As<IAsyncInfo>(
                (_QWORD *)this + 115,
                &v8) >= 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 72LL))(v8);
    Microsoft::WRL::ComPtr<IAsyncInfo>::InternalRelease(&v8);
  }
  else
  {
    v3 = *((_QWORD *)this + 83);
    if ( v3 )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v8);
      if ( (*(int (__fastcall **)(__int64, GUID *, __int64 *))(*(_QWORD *)v3 + 136LL))(
             v3,
             &GUID_000214e3_0000_0000_c000_000000000046,
             &v8) >= 0 )
        IUnknown_Exec(v8, 0LL, 23LL);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v8);
  }
  v4 = *((_DWORD *)this + 319);
  if ( v4 )
  {
    v5 = *((_QWORD *)this + 103);
    if ( v5 )
    {
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v5 + 32LL))(v5, v4);
    }
    else
    {
      v6 = *((_QWORD *)this + 102);
      if ( v6 )
        (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v6 + 136LL))(v6, v4);
    }
  }
  (*(void (__fastcall **)(CPickerController *))(*(_QWORD *)this + 64LL))(this);
  return 0LL;
}
