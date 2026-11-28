/*
 * XREFs of ?DoWork@CReadingPaneHostUpdateWorkItem@@UEAAJXZ @ 0x1800CCE50
 * Callers:
 *     <none>
 * Callees:
 *     ?Marshal@CMarshaledInterface@@QEAAJAEBU_GUID@@PEAUIUnknown@@W4MARSHAL_KIND@@@Z @ 0x18005E16C (-Marshal@CMarshaledInterface@@QEAAJAEBU_GUID@@PEAUIUnknown@@W4MARSHAL_KIND@@@Z.c)
 *     ?_ShouldContinue@CFrameWorkItem@@IEAAHXZ @ 0x1800CCBA0 (-_ShouldContinue@CFrameWorkItem@@IEAAHXZ.c)
 *     ?Unmarshal@?$CMarshalInterfaceOnce@UIShellItemArray@@@@QEAAJPEAPEAUIShellItemArray@@@Z @ 0x1800CD1E4 (-Unmarshal@-$CMarshalInterfaceOnce@UIShellItemArray@@@@QEAAJPEAPEAUIShellItemArray@@@Z.c)
 *     ?GIT_UnregisterProgress@@YAJKAEBU_GUID@@K@Z @ 0x1800CD3FC (-GIT_UnregisterProgress@@YAJKAEBU_GUID@@K@Z.c)
 *     ?GIT_RegisterProgress@@YAJKAEBU_GUID@@PEAKW4tagBPASCODE@@@Z @ 0x1800CD514 (-GIT_RegisterProgress@@YAJKAEBU_GUID@@PEAKW4tagBPASCODE@@@Z.c)
 *     ?GetPreviewItemFromArray@@YAJPEAUIShellItemArray@@AEBU_GUID@@PEAPEAX@Z @ 0x1800CD63C (-GetPreviewItemFromArray@@YAJPEAUIShellItemArray@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetPreviewerCLSID@@YAJPEAUIShellItem@@PEAU_GUID@@PEAW4HANDLERFLAGS@@@Z @ 0x1801E5AF8 (-GetPreviewerCLSID@@YAJPEAUIShellItem@@PEAU_GUID@@PEAW4HANDLERFLAGS@@@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_60997921@@@details@wil@@QEAA_NXZ @ 0x180206BDC (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_60997921@@@details@wil@@QEAA_NXZ.c)
 *     ??1?$com_ptr_t@VCRichPreviewThreadData@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x18021F950 (--1-$com_ptr_t@VCRichPreviewThreadData@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ.c)
 *     ??$SafeRelease@VCRichPreviewThreadData@@@@YAXPEAPEAVCRichPreviewThreadData@@@Z @ 0x18022D5D4 (--$SafeRelease@VCRichPreviewThreadData@@@@YAXPEAPEAVCRichPreviewThreadData@@@Z.c)
 *     ?Release@CRichPreviewThreadData@@UEAAKXZ @ 0x18022D600 (-Release@CRichPreviewThreadData@@UEAAKXZ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?IShellItem_IsOfflineFileSystem@@YA_NPEAUIShellItem@@@Z @ 0x18039F474 (-IShellItem_IsOfflineFileSystem@@YA_NPEAUIShellItem@@@Z.c)
 *     ?CreateInstance@CRichPreviewThreadData@@SAJPEAUHINSTANCE__@@PEAUHWND__@@AEBU_GUID@@W4HANDLERFLAGS@@W4EXTCOCREATEFLAGS@@1PEAPEAV1@@Z @ 0x1804A46E8 (-CreateInstance@CRichPreviewThreadData@@SAJPEAUHINSTANCE__@@PEAUHWND__@@AEBU_GUID@@W4HANDLERFLAG.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CReadingPaneHostUpdateWorkItem::DoWork(CReadingPaneHostUpdateWorkItem *this)
{
  const struct _GUID *v2; // rdx
  int PreviewItemFromArray; // edi
  __int64 v5; // rax
  CRichPreviewThreadData *v6; // rcx
  struct IShellItem *v7; // [rsp+40h] [rbp-9h] BYREF
  int PreviewerCLSID; // [rsp+48h] [rbp-1h]
  struct _GUID v9; // [rsp+4Ch] [rbp+3h] BYREF
  unsigned int v10; // [rsp+5Ch] [rbp+13h] BYREF
  bool IsOfflineFileSystem; // [rsp+60h] [rbp+17h]
  int v12; // [rsp+61h] [rbp+18h]
  __int16 v13; // [rsp+65h] [rbp+1Ch]
  char v14; // [rsp+67h] [rbp+1Eh]
  __int64 v15; // [rsp+68h] [rbp+1Fh] BYREF
  struct IShellItemArray *v16; // [rsp+70h] [rbp+27h] BYREF

  GIT_RegisterProgress(*((unsigned int *)this + 21), &GUID_7dc63744_308a_41b0_b21f_52e7edbce935, (char *)this + 88);
  v16 = 0LL;
  PreviewItemFromArray = CMarshalInterfaceOnce<IShellItemArray>::Unmarshal((char *)this + 64, &v16);
  if ( PreviewItemFromArray >= 0 )
  {
    v7 = 0LL;
    PreviewItemFromArray = GetPreviewItemFromArray(v16, v2, (void **)&v7);
    if ( PreviewItemFromArray >= 0 )
    {
      if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_60997921>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_60997921>::GetImpl'::`2'::impl) )
      {
        PreviewerCLSID = -2147467259;
        v9 = GUID_NULL;
        v10 = 0;
        IsOfflineFileSystem = 0;
        v12 = 0;
        v13 = 0;
        v14 = 0;
        v15 = 0LL;
        if ( *((_BYTE *)this + 97) )
        {
          if ( CFrameWorkItem::_ShouldContinue(this) )
            IsOfflineFileSystem = IShellItem_IsOfflineFileSystem(v7);
          if ( CFrameWorkItem::_ShouldContinue(this) && !IsOfflineFileSystem )
            PreviewerCLSID = GetPreviewerCLSID(v7, &v9, (enum HANDLERFLAGS *)&v10);
          if ( CFrameWorkItem::_ShouldContinue(this) && PreviewerCLSID >= 0 )
          {
            SafeRelease<CRichPreviewThreadData>(&v15);
            CRichPreviewThreadData::CreateInstance(*((_QWORD *)this + 13), *((_QWORD *)this + 14), &v9, v10);
          }
        }
        *((_DWORD *)this + 36) = PreviewerCLSID;
        *(struct _GUID *)((char *)this + 148) = v9;
        *((_DWORD *)this + 41) = v10;
        *((_BYTE *)this + 168) = IsOfflineFileSystem;
        v5 = v15;
        v15 = 0LL;
        v6 = (CRichPreviewThreadData *)*((_QWORD *)this + 22);
        *((_QWORD *)this + 22) = v5;
        if ( v6 )
          CRichPreviewThreadData::Release(v6);
        wil::com_ptr_t<CRichPreviewThreadData,wil::err_returncode_policy>::~com_ptr_t<CRichPreviewThreadData,wil::err_returncode_policy>(&v15);
      }
      PreviewItemFromArray = CMarshaledInterface::Marshal(
                               (__int64 *)this + 9,
                               &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                               (struct IUnknown *)v7,
                               1);
    }
    if ( v7 )
      ((void (__fastcall *)(struct IShellItem *))v7->lpVtbl->Release)(v7);
  }
  GIT_UnregisterProgress(*((_DWORD *)this + 21), &GUID_7dc63744_308a_41b0_b21f_52e7edbce935, *((_DWORD *)this + 22));
  *((_DWORD *)this + 20) = PreviewItemFromArray >= 0;
  if ( v16 )
    ((void (__fastcall *)(struct IShellItemArray *))v16->lpVtbl->Release)(v16);
  return 0LL;
}
