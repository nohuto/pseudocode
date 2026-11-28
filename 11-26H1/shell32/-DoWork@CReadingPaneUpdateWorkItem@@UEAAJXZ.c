/*
 * XREFs of ?DoWork@CReadingPaneUpdateWorkItem@@UEAAJXZ @ 0x1800CCBE0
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
 *     ??1?$com_ptr_t@UIFrameTelemetry@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x1801F9A7C (--1-$com_ptr_t@UIFrameTelemetry@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?AllowPreviewForItem@@YA_NPEAUIShellItem@@AEBU_GUID@@@Z @ 0x1801FDA44 (-AllowPreviewForItem@@YA_NPEAUIShellItem@@AEBU_GUID@@@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_EnableFilePreviewForSafePreviewHandlers_63330572@@@details@wil@@QEAA_NXZ @ 0x1801FDE94 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_EnableFilePreviewForSaf.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_60997921@@@details@wil@@QEAA_NXZ @ 0x180206BDC (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_60997921@@@details@wil@@QEAA_NXZ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall CReadingPaneUpdateWorkItem::DoWork(CReadingPaneUpdateWorkItem *this)
{
  const struct _GUID *v2; // rdx
  int PreviewItemFromArray; // edi
  struct _GUID *v5; // rdx
  struct IShellItemVtbl *lpVtbl; // rax
  struct IShellItem *v7; // [rsp+40h] [rbp-69h] BYREF
  bool v8; // [rsp+48h] [rbp-61h]
  __int16 v9; // [rsp+49h] [rbp-60h]
  char v10; // [rsp+4Bh] [rbp-5Eh]
  int PreviewerCLSID; // [rsp+4Ch] [rbp-5Dh]
  struct _GUID v12; // [rsp+50h] [rbp-59h] BYREF
  int v13; // [rsp+60h] [rbp-49h] BYREF
  char v14; // [rsp+64h] [rbp-45h]
  __int16 v15; // [rsp+65h] [rbp-44h]
  char v16; // [rsp+67h] [rbp-42h]
  __int64 v17; // [rsp+68h] [rbp-41h] BYREF
  int v18; // [rsp+70h] [rbp-39h] BYREF
  struct IShellItemArray *v19; // [rsp+78h] [rbp-31h] BYREF
  _BYTE v20[80]; // [rsp+80h] [rbp-29h] BYREF

  GIT_RegisterProgress(*((unsigned int *)this + 20), &GUID_7dc63744_308a_41b0_b21f_52e7edbce935, (char *)this + 84);
  v19 = 0LL;
  PreviewItemFromArray = CMarshalInterfaceOnce<IShellItemArray>::Unmarshal((char *)this + 64, &v19);
  if ( PreviewItemFromArray < 0 )
    goto LABEL_5;
  v7 = 0LL;
  PreviewItemFromArray = GetPreviewItemFromArray(v19, v2, (void **)&v7);
  if ( PreviewItemFromArray >= 0 )
  {
    if ( !(unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_60997921>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_60997921>::GetImpl'::`2'::impl) )
    {
LABEL_8:
      PreviewItemFromArray = CMarshaledInterface::Marshal((__int64 *)this + 9, &IID_IUnknown, (struct IUnknown *)v7, 1);
      goto LABEL_3;
    }
    v8 = 0;
    v9 = 0;
    v10 = 0;
    PreviewerCLSID = -2147467259;
    v12 = GUID_NULL;
    v13 = 0;
    v14 = 0;
    v15 = 0;
    v16 = 0;
    if ( !CFrameWorkItem::_ShouldContinue(this)
      || !*((_BYTE *)this + 89)
      || (PreviewerCLSID = GetPreviewerCLSID(v7, &v12, (enum HANDLERFLAGS *)&v13), PreviewerCLSID < 0) )
    {
LABEL_20:
      if ( CFrameWorkItem::_ShouldContinue(this) )
      {
        v17 = 0LL;
        lpVtbl = v7->lpVtbl;
        v17 = 0LL;
        if ( ((int (__fastcall *)(struct IShellItem *, _QWORD, const GUID *, GUID *, __int64 *))lpVtbl->BindToHandler)(
               v7,
               0LL,
               &BHID_AssociationArray,
               &GUID_c46ca590_3c3f_11d2_bee6_0000f805ca57,
               &v17) >= 0 )
        {
          v18 = 39;
          v8 = (*(int (__fastcall **)(__int64, __int64, __int64, const wchar_t *, _BYTE *, int *))(*(_QWORD *)v17 + 32LL))(
                 v17,
                 16LL,
                 16LL,
                 L"{e357fccd-a995-4576-b01f-234630154e96}",
                 v20,
                 &v18) >= 0;
        }
        wil::com_ptr_t<IFrameTelemetry,wil::err_returncode_policy>::~com_ptr_t<IFrameTelemetry,wil::err_returncode_policy>(&v17);
      }
      *((_BYTE *)this + 92) = v8;
      *(_WORD *)((char *)this + 93) = v9;
      *((_BYTE *)this + 95) = v10;
      *((_DWORD *)this + 24) = PreviewerCLSID;
      *(struct _GUID *)((char *)this + 100) = v12;
      *((_DWORD *)this + 29) = v13;
      *((_BYTE *)this + 120) = v14;
      *(_WORD *)((char *)this + 121) = v15;
      *((_BYTE *)this + 123) = v16;
      goto LABEL_8;
    }
    if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_EnableFilePreviewForSafePreviewHandlers_63330572>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_Servicing_EnableFilePreviewForSafePreviewHandlers_63330572>::GetImpl'::`2'::impl) )
    {
      if ( *((_BYTE *)this + 88) )
        goto LABEL_19;
      v5 = &v12;
    }
    else
    {
      v5 = &GUID_NULL;
    }
    if ( !AllowPreviewForItem(v7, v5) )
    {
      v14 = 1;
      goto LABEL_20;
    }
LABEL_19:
    v14 = 0;
    goto LABEL_20;
  }
LABEL_3:
  if ( v7 )
    ((void (__fastcall *)(struct IShellItem *))v7->lpVtbl->Release)(v7);
LABEL_5:
  GIT_UnregisterProgress(*((_DWORD *)this + 20), &GUID_7dc63744_308a_41b0_b21f_52e7edbce935, *((_DWORD *)this + 21));
  if ( v19 )
    ((void (__fastcall *)(struct IShellItemArray *))v19->lpVtbl->Release)(v19);
  return (unsigned int)PreviewItemFromArray;
}
