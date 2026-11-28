/*
 * XREFs of ?InvokeCommand@CSendToMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x1802A2680
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013754 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180017474 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180026C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??0?$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18002E89C (--0-$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProvi.c)
 *     ??0?$unique_ptr@XUprocess_heap_deleter@wil@@@wistd@@QEAA@$$QEAV01@@Z @ 0x180067278 (--0-$unique_ptr@XUprocess_heap_deleter@wil@@@wistd@@QEAA@$$QEAV01@@Z.c)
 *     ??1?$out_param_t@V?$unique_ptr@U_ITEMID_CHILD@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@@details@wil@@QEAA@XZ @ 0x180119A20 (--1-$out_param_t@V-$unique_ptr@U_ITEMID_CHILD@@U-$function_deleter@P6AXPEAX@Z$1-CoTaskMemFree@@Y.c)
 *     ?reset@?$unique_ptr@U_ITEMID_CHILD@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@QEAAXPEAU_ITEMID_CHILD@@@Z @ 0x18011B810 (-reset@-$unique_ptr@U_ITEMID_CHILD@@U-$function_deleter@P6AXPEAX@Z$1-CoTaskMemFree@@YAX0@Z@wil@@.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61127915@@@details@wil@@QEAA_NXZ @ 0x180216634 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_61127915@@@details@wil@@QEAA_NXZ.c)
 *     ?StartActivity@SendTo@FileExplorerTelemetry@@QEAAXXZ @ 0x18021CA74 (-StartActivity@SendTo@FileExplorerTelemetry@@QEAAXXZ.c)
 *     ??$QueueDeferredTraceWork@V_lambda_b2d34ea2af6b6ebec0d83e963ec319fb_@@@details@FileExplorerTelemetryCommon@@YAX$$QEAV_lambda_b2d34ea2af6b6ebec0d83e963ec319fb_@@K@Z @ 0x180290120 (--$QueueDeferredTraceWork@V_lambda_b2d34ea2af6b6ebec0d83e963ec319fb_@@@details@FileExplorerTelem.c)
 *     ?reset@?$unique_ptr@VSendTo@FileExplorerTelemetry@@U?$default_delete@VSendTo@FileExplorerTelemetry@@@wistd@@@wistd@@QEAAXPEAVSendTo@FileExplorerTelemetry@@@Z @ 0x180290244 (-reset@-$unique_ptr@VSendTo@FileExplorerTelemetry@@U-$default_delete@VSendTo@FileExplorerTelemet.c)
 *     ??0?$DeferrableActivity@VSendTo@FileExplorerTelemetry@@@FileExplorerTelemetryCommon@@QEAA@$$QEAVSendTo@FileExplorerTelemetry@@@Z @ 0x1802A2978 (--0-$DeferrableActivity@VSendTo@FileExplorerTelemetry@@@FileExplorerTelemetryCommon@@QEAA@$$QEAV.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ??1_lambda_402375ecfdd779361b1a4a2200df083a_@@QEAA@XZ @ 0x1803AFCB4 (--1_lambda_402375ecfdd779361b1a4a2200df083a_@@QEAA@XZ.c)
 *     FileExplorerTelemetryCommon::DeferrableActivity_FileExplorerTelemetry::SendTo_::DeferEvent__lambda_580bdbd0cd7f3c9f505410ac5900411f___ @ 0x1804DB2B8 (FileExplorerTelemetryCommon--DeferrableActivity_FileExplorerTelemetry--SendTo_--DeferEvent__lamb.c)
 *     _lambda_580bdbd0cd7f3c9f505410ac5900411f_::_lambda_580bdbd0cd7f3c9f505410ac5900411f_ @ 0x1804DB624 (_lambda_580bdbd0cd7f3c9f505410ac5900411f_--_lambda_580bdbd0cd7f3c9f505410ac5900411f_.c)
 *     ??1?$DeferrableActivity@VSendTo@FileExplorerTelemetry@@@FileExplorerTelemetryCommon@@QEAA@XZ @ 0x1804DB6C8 (--1-$DeferrableActivity@VSendTo@FileExplorerTelemetry@@@FileExplorerTelemetryCommon@@QEAA@XZ.c)
 *     ??1SendTo@FileExplorerTelemetry@@QEAA@XZ @ 0x1804DB718 (--1SendTo@FileExplorerTelemetry@@QEAA@XZ.c)
 *     ?GetExtensionAndLookupExplorerCommandWithTable@@YA?AW4EXPLORER_COMMAND_SQM_ID@@PEAUIShellItem2@@@Z @ 0x1804DB96C (-GetExtensionAndLookupExplorerCommandWithTable@@YA-AW4EXPLORER_COMMAND_SQM_ID@@PEAUIShellItem2@@.c)
 *     ?SendToTarget@SendTo@FileExplorerTelemetry@@QEAAXPEAUIShellItem@@W4EXPLORER_COMMAND_SQM_ID@@@Z @ 0x1804DBFF0 (-SendToTarget@SendTo@FileExplorerTelemetry@@QEAAXPEAUIShellItem@@W4EXPLORER_COMMAND_SQM_ID@@@Z.c)
 *     ?Stop@?$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1804DC2B0 (-Stop@-$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsPr.c)
 *     ?_GetItemData@CSendToMenu@@AEAAPEBUSENDTOITEM@@I@Z @ 0x1804DC804 (-_GetItemData@CSendToMenu@@AEAAPEBUSENDTOITEM@@I@Z.c)
 *     ?_InvokeDropOnShellItem@CSendToMenu@@AEAAJPEAUIShellItem@@PEAUHWND__@@W4EXPLORER_COMMAND_SQM_ID@@K@Z @ 0x1804DC93C (-_InvokeDropOnShellItem@CSendToMenu@@AEAAJPEAUIShellItem@@PEAUHWND__@@W4EXPLORER_COMMAND_SQM_ID@.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CSendToMenu::InvokeCommand(CSendToMenu *this, struct _CMINVOKECOMMANDINFO *a2)
{
  CSendToMenu *v4; // r14
  const struct SENDTOITEM *ItemData; // rbx
  unsigned int v6; // ebx
  HRESULT v7; // eax
  __int64 v8; // rdx
  unsigned int ExtensionAndLookupExplorerCommandWithTable; // ebx
  char v10; // di
  HRESULT v11; // eax
  __int64 v12; // rax
  int v13; // eax
  unsigned int v14; // r8d
  unsigned int v16; // [rsp+30h] [rbp-D0h] BYREF
  void **v17; // [rsp+38h] [rbp-C8h] BYREF
  LPITEMIDLIST ppidl; // [rsp+40h] [rbp-C0h] BYREF
  char v19; // [rsp+48h] [rbp-B8h]
  void *ppv; // [rsp+50h] [rbp-B0h] BYREF
  void *v21; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v22; // [rsp+60h] [rbp-A0h] BYREF
  _QWORD v23[42]; // [rsp+70h] [rbp-90h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1E8h] [rbp+E8h]

  wil::ActivityBase<FileExplorerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<FileExplorerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v23,
    (__int64)"SendTo");
  v23[0] = &FileExplorerTelemetry::SendTo::`vftable';
  FileExplorerTelemetry::SendTo::StartActivity((FileExplorerTelemetry::SendTo *)v23);
  v4 = (CSendToMenu *)((char *)this - 16);
  ItemData = CSendToMenu::_GetItemData(v4, (unsigned int)a2->lpVerb);
  if ( ItemData )
  {
    ppv = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
    v7 = SHCreateItemFromIDList(*((LPCITEMIDLIST *)ItemData + 2), &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, &ppv);
    v6 = v7;
    if ( v7 < 0 )
    {
      v8 = 635LL;
LABEL_5:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v8,
        (int)"shell\\shell32\\unicpp\\sendto.cpp",
        (const char *)(unsigned int)v7);
LABEL_6:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
      goto LABEL_21;
    }
    ExtensionAndLookupExplorerCommandWithTable = GetExtensionAndLookupExplorerCommandWithTable(ppv);
    v16 = ExtensionAndLookupExplorerCommandWithTable;
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_61127915>::__private_IsEnabled((__int64)&`wil::Feature<__WilFeatureTraits_Feature_61127915>::GetImpl'::`2'::impl) )
    {
      FileExplorerTelemetryCommon::DeferrableActivity<FileExplorerTelemetry::SendTo>::DeferrableActivity<FileExplorerTelemetry::SendTo>(
        &v22,
        v23);
      v21 = 0LL;
      v17 = &v21;
      ppidl = 0LL;
      v10 = 1;
      v19 = 1;
      v11 = SHGetIDListFromObject((IUnknown *)ppv, &ppidl);
      if ( v11 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x288,
          (int)"shell\\shell32\\unicpp\\sendto.cpp",
          (const char *)(unsigned int)v11);
        v10 = 0;
      }
      wil::details::out_param_t<wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>::~out_param_t<wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>((__int64)&v17);
      if ( v10 )
      {
        v12 = lambda_580bdbd0cd7f3c9f505410ac5900411f_::_lambda_580bdbd0cd7f3c9f505410ac5900411f_(&v17, &v21, &v16);
        FileExplorerTelemetryCommon::DeferrableActivity_FileExplorerTelemetry::SendTo_::DeferEvent__lambda_580bdbd0cd7f3c9f505410ac5900411f___(
          &v22,
          v12);
        _lambda_402375ecfdd779361b1a4a2200df083a_::~_lambda_402375ecfdd779361b1a4a2200df083a_((_lambda_402375ecfdd779361b1a4a2200df083a_ *)&v17);
      }
      v13 = CSendToMenu::_InvokeDropOnShellItem(
              v4,
              ppv,
              a2->hwnd,
              ExtensionAndLookupExplorerCommandWithTable,
              a2->fMask);
      v6 = v13;
      if ( v13 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x297,
          (int)"shell\\shell32\\unicpp\\sendto.cpp",
          (const char *)(unsigned int)v13);
        wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
          &v21,
          0LL);
        FileExplorerTelemetryCommon::DeferrableActivity<FileExplorerTelemetry::SendTo>::~DeferrableActivity<FileExplorerTelemetry::SendTo>(&v22);
        goto LABEL_6;
      }
      if ( v22 )
      {
        wistd::unique_ptr<void,wil::process_heap_deleter>::unique_ptr<void,wil::process_heap_deleter>(
          (__int64)&v17,
          &v22);
        FileExplorerTelemetryCommon::details::QueueDeferredTraceWork<_lambda_b2d34ea2af6b6ebec0d83e963ec319fb_>(
          (__int64)&v17,
          v14);
        wistd::unique_ptr<FileExplorerTelemetry::SendTo,wistd::default_delete<FileExplorerTelemetry::SendTo>>::reset(
          (FileExplorerTelemetry::SendTo **)&v17,
          0LL);
      }
      wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
        &v21,
        0LL);
      FileExplorerTelemetryCommon::DeferrableActivity<FileExplorerTelemetry::SendTo>::~DeferrableActivity<FileExplorerTelemetry::SendTo>(&v22);
    }
    else
    {
      FileExplorerTelemetry::SendTo::SendToTarget(v23, ppv, ExtensionAndLookupExplorerCommandWithTable);
      v7 = CSendToMenu::_InvokeDropOnShellItem(v4, ppv, a2->hwnd, ExtensionAndLookupExplorerCommandWithTable, a2->fMask);
      v6 = v7;
      if ( v7 < 0 )
      {
        v8 = 671LL;
        goto LABEL_5;
      }
      wil::ActivityBase<FileExplorerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(v23);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
    v6 = 0;
    goto LABEL_21;
  }
  v6 = -2147467259;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x278,
    (int)"shell\\shell32\\unicpp\\sendto.cpp",
    (const char *)0x80004005LL);
LABEL_21:
  FileExplorerTelemetry::SendTo::~SendTo((FileExplorerTelemetry::SendTo *)v23);
  return v6;
}
