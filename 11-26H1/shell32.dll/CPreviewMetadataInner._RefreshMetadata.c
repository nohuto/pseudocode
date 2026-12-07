/*
 * XREFs of ?_RefreshMetadata@CPreviewMetadataInner@@AEAAJXZ
 * Callers:
 *     ?_CancelEdits@CPreviewMetadataInner@@IEAAXXZ
 *     ?_OnMetadataInteractionEvent@CPreviewMetadataInner@@AEAAXPEAVCMetadataElement@@W4REASON@MetadataInteractionEvent@@PEBGH@Z
 *     ?_Persist@CPreviewMetadataInner@@IEAAXXZ
 *     ?Notify@CPreviewMetadataInner@@UEAAJPEBG@Z
 *     ?OnContentsChanged@CPreviewMetadataInner@@UEAAJXZ
 *     ?OnFolderChanged@CPreviewMetadataInner@@UEAAJXZ
 *     ?OnSelectedItemChanged@CPreviewMetadataInner@@UEAAJXZ
 *     ?OnSelectionChanged@CPreviewMetadataInner@@UEAAJXZ
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ?_FillPreviewPane@CPreviewMetadataInner@@AEAAJPEAUIShellItemArray@@KK@Z
 *     ?_IsDifferentSelection@CPreviewMetadataInner@@AEAAHPEAUIShellItemArray@@KK@Z
 *     ?_SetItemsShowingMode@CPreviewMetadataInner@@AEAAXW4PREVIEWMETADATA_MODE@1@@Z
 *     ?GetShellItemArray@@YAJPEAUIFolderView@@PEAPEAUIShellItemArray@@PEAK2@Z
 *     ?IsPreviewPaneVisible@@YAHPEAUIUnknown@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     McGenEventWrite_EtwEventWriteTransfer
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CPreviewMetadataInner::_RefreshMetadata(CPreviewMetadataInner *this)
{
  HRESULT ShellItemArray; // esi
  __int64 v3; // r8
  __int64 *v5; // rbx
  __int64 v6; // rcx
  IUnknown *Ptr; // rbx
  unsigned int v8; // r15d
  unsigned int v9; // r12d
  BOOL IsDifferentSelection; // eax
  __int64 v11; // rcx
  unsigned int v12; // [rsp+30h] [rbp-30h] BYREF
  unsigned int v13; // [rsp+34h] [rbp-2Ch] BYREF
  void *ppvOut; // [rsp+38h] [rbp-28h] BYREF
  _EVENT_DATA_DESCRIPTOR punk; // [rsp+40h] [rbp-20h] BYREF

  ShellItemArray = 0;
  if ( IsPreviewPaneVisible(*((struct IUnknown **)this + 27)) )
  {
    if ( *((_QWORD *)this + 32) )
    {
      *((_DWORD *)this + 76) = 1;
      ShellItemArray = -2147467259;
    }
    else
    {
      v5 = (__int64 *)((char *)this + 320);
      if ( !*((_QWORD *)this + 40) )
      {
        IUnknown_QueryService(
          *((IUnknown **)this + 27),
          &IID_ITrackEvents,
          &GUID_f002a70d_e74b_4721_9243_5704338cfc2f,
          (void **)this + 40);
      }
      v6 = *v5;
      if ( *v5 && !*((_DWORD *)this + 84) )
      {
        *((_DWORD *)this + 84) = 1;
        (*(void (__fastcall **)(__int64, const wchar_t *, _QWORD, _QWORD))(*(_QWORD *)v6 + 24LL))(
          v6,
          L"PreviewMetadataInner",
          0LL,
          0LL);
      }
      *((_DWORD *)this + 76) = 0;
      if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      {
        McGenEventWrite_EtwEventWriteTransfer(v6, &PreviewPane_UpdateSelection_Start, v3, 1u, &punk);
      }
      ppvOut = 0LL;
      ShellItemArray = IUnknown_QueryService(
                         *((IUnknown **)this + 27),
                         &IID_IFolderView,
                         &GUID_cde725b0_ccc9_4519_917e_325d72fab4ce,
                         &ppvOut);
      if ( ShellItemArray < 0 )
      {
        goto LABEL_20;
      }
      punk.Ptr = 0LL;
      v12 = 0;
      v13 = 0;
      ShellItemArray = GetShellItemArray((struct IFolderView *)ppvOut, (struct IShellItemArray **)&punk, &v12, &v13);
      if ( ShellItemArray >= 0 )
      {
        Ptr = (IUnknown *)punk.Ptr;
        v8 = v12;
        v9 = v13;
        if ( *((_DWORD *)this + 86)
          || (IsDifferentSelection = CPreviewMetadataInner::_IsDifferentSelection(
                                       this,
                                       (struct IShellItemArray *)punk.Ptr,
                                       v12,
                                       v13),
              (*((_DWORD *)this + 86) = IsDifferentSelection) != 0) )
        {
          CPreviewMetadataInner::_SetItemsShowingMode((unsigned int *)this, 0);
          IUnknown_Set((IUnknown **)this + 34, Ptr);
          *((_DWORD *)this + 70) = v9;
        }
        *((_DWORD *)this + 71) = v8;
        if ( *((_DWORD *)this + 86) || !*((_QWORD *)this + 30) )
        {
          CPreviewMetadataInner::_FillPreviewPane(this, Ptr, v8, v9);
        }
      }
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&punk);
      if ( ShellItemArray < 0 )
      {
LABEL_20:
        CPreviewMetadataInner::_FillPreviewPane(this, 0LL, 0, 0);
      }
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&ppvOut);
    }
    v11 = *((_QWORD *)this + 40);
    if ( v11 && *((_DWORD *)this + 84) )
    {
      (*(void (__fastcall **)(__int64, const wchar_t *, _QWORD, __int64))(*(_QWORD *)v11 + 24LL))(
        v11,
        L"PreviewMetadataInner",
        0LL,
        1LL);
      *((_DWORD *)this + 84) = 0;
    }
    *((_DWORD *)this + 86) = 0;
  }
  return (unsigned int)ShellItemArray;
}
