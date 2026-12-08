/*
 * XREFs of ?DoWork@CReadingPaneUpdateWorkItem@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$com_ptr_t@UIFrameTelemetry@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_60997921@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_EnableFilePreviewForSafePreviewHandlers_63330572@@@details@wil@@QEAA_NXZ
 *     ?_ShouldContinue@CFrameWorkItem@@IEAAHXZ
 *     ?AllowPreviewForItem@@YA_NPEAUIShellItem@@AEBU_GUID@@@Z
 *     ?GetPreviewerCLSID@@YAJPEAUIShellItem@@PEAU_GUID@@PEAW4HANDLERFLAGS@@@Z
 *     ?GetPreviewItemFromArray@@YAJPEAUIShellItemArray@@AEBU_GUID@@PEAPEAX@Z
 *     ?GIT_RegisterProgress@@YAJKAEBU_GUID@@PEAKW4tagBPASCODE@@@Z
 *     ?GIT_UnregisterProgress@@YAJKAEBU_GUID@@K@Z
 *     ?Marshal@CMarshaledInterface@@QEAAJAEBU_GUID@@PEAUIUnknown@@W4MARSHAL_KIND@@@Z
 *     ?Unmarshal@?$CMarshalInterfaceOnce@UIShellItemArray@@@@QEAAJPEAPEAUIShellItemArray@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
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
  _EVENT_DATA_DESCRIPTOR v17; // [rsp+68h] [rbp-41h] BYREF
  struct IShellItemArray *v18; // [rsp+78h] [rbp-31h] BYREF
  _BYTE v19[80]; // [rsp+80h] [rbp-29h] BYREF

  GIT_RegisterProgress(
    *((_DWORD *)this + 20),
    (__int64)&GUID_7dc63744_308a_41b0_b21f_52e7edbce935,
    (unsigned int *)this + 21);
  v18 = 0LL;
  PreviewItemFromArray = CMarshalInterfaceOnce<IShellItemArray>::Unmarshal((__int64 *)this + 8, (LPVOID *)&v18);
  if ( PreviewItemFromArray < 0 )
  {
    goto LABEL_5;
  }
  v7 = 0LL;
  PreviewItemFromArray = GetPreviewItemFromArray(v18, v2, (void **)&v7);
  if ( PreviewItemFromArray >= 0 )
  {
    if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_60997921>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_60997921>::GetImpl'::`2'::impl) )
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
        v17.Ptr = 0LL;
        lpVtbl = v7->lpVtbl;
        v17.Ptr = 0LL;
        if ( ((int (__fastcall *)(struct IShellItem *, _QWORD, const GUID *, GUID *, _EVENT_DATA_DESCRIPTOR *))lpVtbl->BindToHandler)(
               v7,
               0LL,
               &BHID_AssociationArray,
               &GUID_c46ca590_3c3f_11d2_bee6_0000f805ca57,
               &v17) >= 0 )
        {
          v17.Size = 39;
          v8 = (*(int (__fastcall **)(ULONGLONG, __int64, __int64, const wchar_t *, _BYTE *, ULONG *))(*(_QWORD *)v17.Ptr + 32LL))(
                 v17.Ptr,
                 16LL,
                 16LL,
                 L"{e357fccd-a995-4576-b01f-234630154e96}",
                 v19,
                 &v17.Size) >= 0;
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
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_EnableFilePreviewForSafePreviewHandlers_63330572>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Servicing_EnableFilePreviewForSafePreviewHandlers_63330572>::GetImpl'::`2'::impl) )
    {
      if ( *((_BYTE *)this + 88) )
      {
        goto LABEL_19;
      }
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
  {
    ((void (__fastcall *)(struct IShellItem *))v7->lpVtbl->Release)(v7);
  }
LABEL_5:
  GIT_UnregisterProgress(*((_DWORD *)this + 20), &GUID_7dc63744_308a_41b0_b21f_52e7edbce935, *((_DWORD *)this + 21));
  if ( v18 )
  {
    ((void (__fastcall *)(struct IShellItemArray *))v18->lpVtbl->Release)(v18);
  }
  return (unsigned int)PreviewItemFromArray;
}
