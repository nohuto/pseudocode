/*
 * XREFs of ?AllowNextWindowPosChange@GamingPosturePositioner@@UEAAXPEAUIApplicationView@@UtagRECT@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$AllowNextRepositionOfView@PEAUHWND__@@AEAJAEAJAEAJAEAJ@GamingPosturePositionerTelemetryProvider@@SAX$$QEAPEAUHWND__@@AEAJ111@Z
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U2@U2@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@444@Z
 *     ??4?$com_ptr_t@UIPropertySet@Collections@Foundation@Windows@@Uerr_exception_policy@wil@@@wil@@QEAAAEAV01@PEAUIPropertySet@Collections@Foundation@Windows@@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_60149300@@@details@wil@@QEAA_NXZ
 *     ?GetWindowForView@ApplicationViewHelpers@@YAPEAUHWND__@@PEAUIApplicationView@@@Z
 *     ?Provider@GamingPosturePositionerTelemetryProvider@@SAPEBU_tlgProvider_t@@XZ
 */

void __fastcall GamingPosturePositioner::AllowNextWindowPosChange(
        GamingPosturePositioner *this,
        __int64 (__fastcall ***a2)(ApplicationViewHelpers *, GUID *, __int64 *),
        struct tagRECT *a3)
{
  struct IApplicationView *v6; // rdx
  __int64 v7; // rcx
  const struct _tlgProvider_t *v8; // rax
  const char *v9; // r9
  LONG v10; // ecx
  LONG v11; // edx
  LONG v12; // r8d
  LONG bottom; // [rsp+50h] [rbp-38h] BYREF
  LONG right; // [rsp+54h] [rbp-34h] BYREF
  LONG top; // [rsp+58h] [rbp-30h] BYREF
  __int64 WindowForView; // [rsp+60h] [rbp-28h] BYREF
  __int64 (__fastcall ***v17)(ApplicationViewHelpers *, GUID *, __int64 *); // [rsp+68h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  try
  {
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_60149300>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_60149300>::GetImpl'::`2'::impl) )
    {
      WindowForView = ApplicationViewHelpers::GetWindowForView(a2, v6);
      GamingPosturePositionerTelemetryProvider::AllowNextRepositionOfView<HWND__ *,long &,long &,long &,long &>(
        &WindowForView,
        &a3->left,
        &a3->top,
        &a3->right,
        &a3->bottom);
    }
    else if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_60149300>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_60149300>::GetImpl'::`2'::impl) )
    {
      v8 = GamingPosturePositionerTelemetryProvider::Provider(v7);
      if ( *(_DWORD *)v8 > 4u )
      {
        bottom = a3->bottom;
        right = a3->right;
        top = a3->top;
        LODWORD(WindowForView) = a3->left;
        v17 = a2;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
          (__int64)v8,
          byte_180862B0D,
          0LL,
          0LL,
          (__int64)&v17,
          (__int64)&WindowForView,
          (__int64)&top,
          (__int64)&right,
          (__int64)&bottom);
      }
    }
    wil::com_ptr_t<Windows::Foundation::Collections::IPropertySet,wil::err_exception_policy>::operator=(
      (__int64 *)this + 116,
      (struct IUnknown *)a2);
    v10 = a3->top;
    v11 = a3->right;
    v12 = a3->bottom;
    *((_DWORD *)this + 234) = a3->left;
    *((_DWORD *)this + 235) = v10;
    *((_DWORD *)this + 236) = v11;
    *((_DWORD *)this + 237) = v12;
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x86D,
      (__int64)"pcshell\\twinui\\shellpositioners\\lib\\gamingposturepositioner.cpp",
      v9);
  }
}
