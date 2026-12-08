/*
 * XREFs of ?OnGetObject@BadgeWindow@@AEAA_J_K_JPEA_N@Z
 * Callers:
 *     ?v_WndProc@BadgeWindow@@EEAA_JPEAUHWND__@@I_K_J@Z
 * Callees:
 *     ??1?$data_control@UThreadSafeData@CompactOverlayManager@@UFeature_AlwaysEnabled@details@wil@@@wil@@QEAA@XZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?lock@?$locked_struct@UThreadSafeData@EnterpriseChromeServiceProvider@@UFeature_AlwaysEnabled@details@wil@@@wil@@QEAA?AV?$data_control@UThreadSafeData@EnterpriseChromeServiceProvider@@UFeature_AlwaysEnabled@details@wil@@@2@XZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
LONG_PTR __fastcall BadgeWindow::OnGetObject(BadgeWindow *this, WPARAM a2, __int64 a3, bool *a4)
{
  LONG_PTR v7; // rdi
  __int64 v8; // r15
  __int64 (__fastcall *v9)(__int64, _QWORD, IRawElementProviderSimple **); // rbx
  int v10; // eax
  tagTRACKMOUSEEVENT v12; // [rsp+20h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  IRawElementProviderSimple *el; // [rsp+60h] [rbp+18h] BYREF

  v7 = 0LL;
  *a4 = 0;
  if ( a3 == -25 )
  {
    el = 0LL;
    wil::locked_struct<EnterpriseChromeServiceProvider::ThreadSafeData,wil::details::Feature_AlwaysEnabled>::lock(
      (__int64)this + 32,
      &v12);
    v8 = **(_QWORD **)&v12.cbSize;
    if ( **(_QWORD **)&v12.cbSize )
    {
      v9 = *(__int64 (__fastcall **)(__int64, _QWORD, IRawElementProviderSimple **))(*(_QWORD *)v8 + 64LL);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&el);
      v10 = v9(v8, *((_QWORD *)this + 3), &el);
      if ( v10 >= 0 )
      {
        v7 = UiaReturnRawElementProvider(*((HWND *)this + 3), a2, -25LL, el);
        *a4 = 1;
      }
      else
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          612LL,
          (__int64)"shell\\twinui\\enterprisechrome\\lib\\badgewindow.cpp",
          (const char *)(unsigned int)v10);
      }
    }
    wil::data_control<CompactOverlayManager::ThreadSafeData,wil::details::Feature_AlwaysEnabled>::~data_control<CompactOverlayManager::ThreadSafeData,wil::details::Feature_AlwaysEnabled>((__int64)&v12);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&el);
  }
  return v7;
}
