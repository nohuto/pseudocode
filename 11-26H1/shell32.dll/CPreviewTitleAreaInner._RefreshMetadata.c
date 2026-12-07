/*
 * XREFs of ?_RefreshMetadata@CPreviewTitleAreaInner@@AEAAJXZ
 * Callers:
 *     ?Notify@CPreviewTitleAreaInner@@UEAAJPEBG@Z
 *     ?OnContentsChanged@CPreviewTitleAreaInner@@UEAAJXZ
 *     ?OnFolderChanged@CPreviewTitleAreaInner@@UEAAJXZ
 *     ?OnSelectedItemChanged@CPreviewTitleAreaInner@@UEAAJXZ
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ?_IsDifferentSelection@CPreviewTitleAreaInner@@AEAA_NPEAUIShellItemArray@@KK@Z
 *     ?_QueueUpExtractionWorkItem@CPreviewTitleAreaInner@@AEAAJPEAUIShellItemArray@@KK@Z
 *     ?GetShellItemArray@@YAJPEAUIFolderView@@PEAPEAUIShellItemArray@@PEAK2@Z
 *     ?IsPreviewPaneVisible@@YAHPEAUIUnknown@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     McGenEventWrite_EtwEventWriteTransfer
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CPreviewTitleAreaInner::_RefreshMetadata(IUnknown **this, __int64 a2, __int64 a3)
{
  HRESULT Service; // esi
  _QWORD *v6; // r14
  __int64 v7; // rcx
  unsigned int v8; // r15d
  unsigned int v9; // r12d
  bool IsDifferentSelection; // al
  unsigned int v11; // [rsp+30h] [rbp-38h] BYREF
  unsigned int v12; // [rsp+34h] [rbp-34h] BYREF
  IUnknown *punk; // [rsp+38h] [rbp-30h] BYREF
  _EVENT_DATA_DESCRIPTOR ppvOut; // [rsp+40h] [rbp-28h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    McGenEventWrite_EtwEventWriteTransfer((__int64)this, &PreviewPane_UpdateSelection_Start, a3, 1u, &ppvOut);
  }
  Service = 0;
  if ( IsPreviewPaneVisible(this[27]) )
  {
    v6 = this + 30;
    if ( !this[30] )
    {
      IUnknown_QueryService(this[27], &IID_ITrackEvents, &GUID_f002a70d_e74b_4721_9243_5704338cfc2f, (void **)this + 30);
    }
    v7 = *v6;
    if ( *v6 && !*((_BYTE *)this + 249) )
    {
      *((_BYTE *)this + 249) = 1;
      (*(void (__fastcall **)(__int64, const wchar_t *, _QWORD, _QWORD))(*(_QWORD *)v7 + 24LL))(
        v7,
        L"PreviewTitleAreaInner",
        0LL,
        0LL);
    }
    ppvOut.Ptr = 0LL;
    Service = IUnknown_QueryService(
                this[27],
                &IID_IFolderView,
                &GUID_cde725b0_ccc9_4519_917e_325d72fab4ce,
                (void **)&ppvOut);
    if ( Service < 0 )
    {
      goto LABEL_18;
    }
    punk = 0LL;
    v11 = 0;
    v12 = 0;
    Service = GetShellItemArray((struct IFolderView *)ppvOut.Ptr, (struct IShellItemArray **)&punk, &v11, &v12);
    if ( Service >= 0 )
    {
      v8 = v11;
      v9 = v12;
      if ( *((_BYTE *)this + 248)
        || (IsDifferentSelection = CPreviewTitleAreaInner::_IsDifferentSelection(
                                     (CPreviewTitleAreaInner *)this,
                                     (struct IShellItemArray *)punk,
                                     v11,
                                     v12),
            (*((_BYTE *)this + 248) = IsDifferentSelection) != 0) )
      {
        IUnknown_Set(this + 33, punk);
        *((_DWORD *)this + 63) = v9;
      }
      *((_DWORD *)this + 64) = v8;
      if ( *((_BYTE *)this + 248) )
      {
        CPreviewTitleAreaInner::_QueueUpExtractionWorkItem(this, punk, v8, v9);
      }
    }
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&punk);
    if ( Service < 0 )
    {
LABEL_18:
      CPreviewTitleAreaInner::_QueueUpExtractionWorkItem(this, 0LL, 0, 0);
    }
    if ( *v6
      && *((_BYTE *)this + 249)
      && (*(int (__fastcall **)(_QWORD, const wchar_t *, _QWORD, __int64))(*(_QWORD *)*v6 + 24LL))(
           *v6,
           L"PreviewTitleAreaInner",
           0LL,
           1LL) >= 0 )
    {
      *((_BYTE *)this + 249) = 0;
    }
    *((_BYTE *)this + 248) = 0;
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&ppvOut);
  }
  return (unsigned int)Service;
}
