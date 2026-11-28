/*
 * XREFs of ?_RefreshMetadata@CPreviewMetadataInner@@AEAAJXZ @ 0x1800E23DC
 * Callers:
 *     ?OnContentsChanged@CPreviewMetadataInner@@UEAAJXZ @ 0x1800E20E0 (-OnContentsChanged@CPreviewMetadataInner@@UEAAJXZ.c)
 *     ?OnSelectionChanged@CPreviewMetadataInner@@UEAAJXZ @ 0x1800E23A0 (-OnSelectionChanged@CPreviewMetadataInner@@UEAAJXZ.c)
 *     ?Notify@CPreviewMetadataInner@@UEAAJPEBG@Z @ 0x1800E3FF0 (-Notify@CPreviewMetadataInner@@UEAAJPEBG@Z.c)
 *     ?OnFolderChanged@CPreviewMetadataInner@@UEAAJXZ @ 0x18039A6C0 (-OnFolderChanged@CPreviewMetadataInner@@UEAAJXZ.c)
 *     ?OnSelectedItemChanged@CPreviewMetadataInner@@UEAAJXZ @ 0x18039A6E0 (-OnSelectedItemChanged@CPreviewMetadataInner@@UEAAJXZ.c)
 *     ?_CancelEdits@CPreviewMetadataInner@@IEAAXXZ @ 0x18039B530 (-_CancelEdits@CPreviewMetadataInner@@IEAAXXZ.c)
 *     ?_OnMetadataInteractionEvent@CPreviewMetadataInner@@AEAAXPEAVCMetadataElement@@W4REASON@MetadataInteractionEvent@@PEBGH@Z @ 0x18039C4BC (-_OnMetadataInteractionEvent@CPreviewMetadataInner@@AEAAXPEAVCMetadataElement@@W4REASON@Metadata.c)
 *     ?_Persist@CPreviewMetadataInner@@IEAAXXZ @ 0x18039C728 (-_Persist@CPreviewMetadataInner@@IEAAXXZ.c)
 * Callees:
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x180059E38 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180060750 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?IsPreviewPaneVisible@@YAHPEAUIUnknown@@@Z @ 0x1800E2644 (-IsPreviewPaneVisible@@YAHPEAUIUnknown@@@Z.c)
 *     ?_IsDifferentSelection@CPreviewMetadataInner@@AEAAHPEAUIShellItemArray@@KK@Z @ 0x1801E7540 (-_IsDifferentSelection@CPreviewMetadataInner@@AEAAHPEAUIShellItemArray@@KK@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?GetShellItemArray@@YAJPEAUIFolderView@@PEAPEAUIShellItemArray@@PEAK2@Z @ 0x18039A518 (-GetShellItemArray@@YAJPEAUIFolderView@@PEAPEAUIShellItemArray@@PEAK2@Z.c)
 *     ?_FillPreviewPane@CPreviewMetadataInner@@AEAAJPEAUIShellItemArray@@KK@Z @ 0x18039C0D8 (-_FillPreviewPane@CPreviewMetadataInner@@AEAAJPEAUIShellItemArray@@KK@Z.c)
 *     ?_SetItemsShowingMode@CPreviewMetadataInner@@AEAAXW4PREVIEWMETADATA_MODE@1@@Z @ 0x18039CEA4 (-_SetItemsShowingMode@CPreviewMetadataInner@@AEAAXW4PREVIEWMETADATA_MODE@1@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CPreviewMetadataInner::_RefreshMetadata(CPreviewMetadataInner *this)
{
  HRESULT ShellItemArray; // esi
  __int64 v3; // r8
  __int64 *v5; // rbx
  __int64 v6; // rcx
  IUnknown *v7; // rbx
  unsigned int v8; // r15d
  unsigned int v9; // r12d
  int IsDifferentSelection; // eax
  __int64 v11; // rcx
  unsigned int v12; // [rsp+30h] [rbp-30h] BYREF
  unsigned int v13; // [rsp+34h] [rbp-2Ch] BYREF
  void *ppvOut; // [rsp+38h] [rbp-28h] BYREF
  IUnknown *punk[2]; // [rsp+40h] [rbp-20h] BYREF

  ShellItemArray = 0;
  if ( (unsigned int)IsPreviewPaneVisible(*((struct IUnknown **)this + 27)) )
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
        IUnknown_QueryService(
          *((IUnknown **)this + 27),
          &IID_ITrackEvents,
          &GUID_f002a70d_e74b_4721_9243_5704338cfc2f,
          (void **)this + 40);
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
        McGenEventWrite_EtwEventWriteTransfer(
          v6,
          &PreviewPane_UpdateSelection_Start,
          v3,
          1u,
          (PEVENT_DATA_DESCRIPTOR)punk);
      ppvOut = 0LL;
      ShellItemArray = IUnknown_QueryService(
                         *((IUnknown **)this + 27),
                         &IID_IFolderView,
                         &GUID_cde725b0_ccc9_4519_917e_325d72fab4ce,
                         &ppvOut);
      if ( ShellItemArray < 0 )
        goto LABEL_20;
      punk[0] = 0LL;
      v12 = 0;
      v13 = 0;
      ShellItemArray = GetShellItemArray((struct IFolderView *)ppvOut, (struct IShellItemArray **)punk, &v12, &v13);
      if ( ShellItemArray >= 0 )
      {
        v7 = punk[0];
        v8 = v12;
        v9 = v13;
        if ( *((_DWORD *)this + 86)
          || (IsDifferentSelection = CPreviewMetadataInner::_IsDifferentSelection(
                                       this,
                                       (struct IShellItemArray *)punk[0],
                                       v12,
                                       v13),
              (*((_DWORD *)this + 86) = IsDifferentSelection) != 0) )
        {
          CPreviewMetadataInner::_SetItemsShowingMode(this, 0LL);
          IUnknown_Set((IUnknown **)this + 34, v7);
          *((_DWORD *)this + 70) = v9;
        }
        *((_DWORD *)this + 71) = v8;
        if ( *((_DWORD *)this + 86) || !*((_QWORD *)this + 30) )
          CPreviewMetadataInner::_FillPreviewPane(this, (struct IShellItemArray *)v7, v8, v9);
      }
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)punk);
      if ( ShellItemArray < 0 )
LABEL_20:
        CPreviewMetadataInner::_FillPreviewPane(this, 0LL, 0, 0);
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
