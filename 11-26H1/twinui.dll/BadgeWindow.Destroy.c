/*
 * XREFs of ?Destroy@BadgeWindow@@UEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$data_control@UThreadSafeData@CompactOverlayManager@@UFeature_AlwaysEnabled@details@wil@@@wil@@QEAA@XZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?lock@?$locked_struct@UThreadSafeData@EnterpriseChromeServiceProvider@@UFeature_AlwaysEnabled@details@wil@@@wil@@QEAA?AV?$data_control@UThreadSafeData@EnterpriseChromeServiceProvider@@UFeature_AlwaysEnabled@details@wil@@@2@XZ
 */

void __fastcall BadgeWindow::Destroy(BadgeWindow *this)
{
  __int64 **v2; // rax
  HWND v3; // rcx
  tagTRACKMOUSEEVENT v4; // [rsp+20h] [rbp-18h] BYREF

  v2 = (__int64 **)wil::locked_struct<EnterpriseChromeServiceProvider::ThreadSafeData,wil::details::Feature_AlwaysEnabled>::lock(
                     (__int64)this + 32,
                     &v4);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(*v2);
  wil::data_control<CompactOverlayManager::ThreadSafeData,wil::details::Feature_AlwaysEnabled>::~data_control<CompactOverlayManager::ThreadSafeData,wil::details::Feature_AlwaysEnabled>((__int64)&v4);
  v3 = (HWND)*((_QWORD *)this + 3);
  if ( v3 )
  {
    DestroyWindow(v3);
    *((_QWORD *)this + 3) = 0LL;
  }
}
