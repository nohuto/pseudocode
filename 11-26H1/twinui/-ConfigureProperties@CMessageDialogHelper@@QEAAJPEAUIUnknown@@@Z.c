/*
 * XREFs of ?ConfigureProperties@CMessageDialogHelper@@QEAAJPEAUIUnknown@@@Z @ 0x18012D494
 * Callers:
 *     ?CreateAndShowMessageDialog@CActivationErrorPopup@@AEAAJXZ @ 0x18012D7DC (-CreateAndShowMessageDialog@CActivationErrorPopup@@AEAAJXZ.c)
 *     ?CreateAndShowNightsWatchMessageDialog@CActivationErrorPopup@@AEAAJPEBG@Z @ 0x18012E100 (-CreateAndShowNightsWatchMessageDialog@CActivationErrorPopup@@AEAAJPEBG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180009BAC (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$As@UIConfigurePopupProperty@@@?$ComPtr@UIMessageDialog@Popups@UI@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIConfigurePopupProperty@@@WRL@Microsoft@@@Details@12@@Z @ 0x180129BCC (--$As@UIConfigurePopupProperty@@@-$ComPtr@UIMessageDialog@Popups@UI@Windows@@@WRL@Microsoft@@QEB.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CMessageDialogHelper::ConfigureProperties(CMessageDialogHelper *this, struct IUnknown *a2)
{
  unsigned int v3; // ebx
  __int64 v5; // [rsp+30h] [rbp+8h] BYREF

  v3 = 0;
  v5 = 0LL;
  if ( (int)Microsoft::WRL::ComPtr<Windows::UI::Popups::IMessageDialog>::As<IConfigurePopupProperty>(
              (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 9,
              &v5) >= 0 )
    v3 = (*(__int64 (__fastcall **)(__int64, struct IUnknown *))(*(_QWORD *)v5 + 32LL))(v5, a2);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v5);
  return v3;
}
