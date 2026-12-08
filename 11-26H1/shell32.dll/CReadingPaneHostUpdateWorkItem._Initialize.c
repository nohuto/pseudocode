/*
 * XREFs of ?_Initialize@CReadingPaneHostUpdateWorkItem@@AEAAJAEBUREADINGPANEHOST_UPDATE_PARAMS@@@Z
 * Callers:
 *     ?CreateInstance@CReadingPaneHostUpdateWorkItem@@SAJAEBUREADINGPANEHOST_UPDATE_PARAMS@@PEAPEAUIFrameWorkItem@@@Z
 * Callees:
 *     ??1?$com_ptr_t@UIFrameTelemetry@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_60997921@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_EnableFilePreviewForSafePreviewHandlers_63330572@@@details@wil@@QEAA_NXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Marshal@CMarshaledInterface@@QEAAJAEBU_GUID@@PEAUIUnknown@@W4MARSHAL_KIND@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CReadingPaneHostUpdateWorkItem::_Initialize(
        CReadingPaneHostUpdateWorkItem *this,
        const struct READINGPANEHOST_UPDATE_PARAMS *a2)
{
  int v5; // eax
  int (__fastcall ***v6)(_QWORD, GUID *, _EVENT_DATA_DESCRIPTOR *); // rcx
  int (__fastcall **v7)(_QWORD, GUID *, _EVENT_DATA_DESCRIPTOR *); // rax
  _EVENT_DATA_DESCRIPTOR v8; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  *((_DWORD *)this + 21) = *(_DWORD *)a2;
  *((_DWORD *)this + 23) = *((_DWORD *)a2 + 1);
  *((_QWORD *)this + 16) = *((_QWORD *)a2 + 1);
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_60997921>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_60997921>::GetImpl'::`2'::impl) )
  {
    *((_DWORD *)this + 46) = *((_DWORD *)a2 + 8);
    *((_BYTE *)this + 97) = *((_BYTE *)a2 + 37);
    v6 = *(int (__fastcall ****)(_QWORD, GUID *, _EVENT_DATA_DESCRIPTOR *))(*((_QWORD *)this + 16) + 328LL);
    if ( v6 )
    {
      v8.Ptr = 0LL;
      v7 = *v6;
      v8.Ptr = 0LL;
      if ( (*v7)(v6, &GUID_8d22f57f_fee8_422f_a057_c2718c08c6b8, &v8) >= 0 )
      {
        v5 = (*(__int64 (__fastcall **)(ULONGLONG, char *))(*(_QWORD *)v8.Ptr + 24LL))(v8.Ptr, (char *)this + 104);
        if ( v5 < 0 )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            1761LL,
            (__int64)"shell\\shell32\\readingpanemodule.cpp",
            (const char *)(unsigned int)v5);
        }
      }
      wil::com_ptr_t<IFrameTelemetry,wil::err_returncode_policy>::~com_ptr_t<IFrameTelemetry,wil::err_returncode_policy>(&v8);
    }
  }
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_EnableFilePreviewForSafePreviewHandlers_63330572>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Servicing_EnableFilePreviewForSafePreviewHandlers_63330572>::GetImpl'::`2'::impl) )
  {
    *((_BYTE *)this + 96) = *((_BYTE *)a2 + 36);
  }
  IUnknown_Set((IUnknown **)this + 17, *((IUnknown **)a2 + 2));
  return CMarshaledInterface::Marshal(
           (__int64 *)this + 8,
           &GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
           *((struct IUnknown **)a2 + 3),
           1);
}
