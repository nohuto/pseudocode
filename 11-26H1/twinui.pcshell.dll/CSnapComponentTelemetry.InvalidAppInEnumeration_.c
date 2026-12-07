/*
 * XREFs of ?InvalidAppInEnumeration_@CSnapComponentTelemetry@@QEBAXPEBGPEAUIApplicationViewPosition@@@Z
 * Callers:
 *     ?_EnumSnappedWindows@CSnappedWindowModel@@AEAAJW4SnappedWindowOcclusionModel@@AEBV?$deque@UtagRECT@@V?$allocator@UtagRECT@@@std@@@std@@@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapSz@G@@U?$_tlgWrapperByVal@$03@@U3@U3@U3@U3@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapSz@G@@AEBU?$_tlgWrapperByVal@$03@@5555@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_RLTM@@@details@wil@@QEAA_NXZ
 *     ?CensorAppID@SQM@@YAPEBGPEBG@Z
 *     ?Provider@WindowManagementLogging@@SAPEBU_tlgProvider_t@@XZ
 *     ?QueryTabletMode@TabletModeHelpers@@YAJPEAW4_TABLETMODESTATE@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _tlgKeywordOn
 */

void __fastcall CSnapComponentTelemetry::InvalidAppInEnumeration_(
        CSnapComponentTelemetry *this,
        const unsigned __int16 *a2,
        struct IApplicationViewPosition *a3)
{
  enum _TABLETMODESTATE *v5; // rdx
  __int64 v6; // rax
  __int64 v7; // rcx
  const struct _tlgProvider_t *v8; // rax
  __int64 v9; // rbx
  __int64 v10; // r8
  __int64 v11; // r9
  int CallbackContext; // [rsp+60h] [rbp+17h] BYREF
  int v13; // [rsp+64h] [rbp+1Bh] BYREF
  int v14; // [rsp+68h] [rbp+1Fh] BYREF
  int v15; // [rsp+6Ch] [rbp+23h] BYREF
  int v16; // [rsp+70h] [rbp+27h] BYREF
  int v17; // [rsp+74h] [rbp+2Bh] BYREF
  const WCHAR *v18; // [rsp+78h] [rbp+2Fh] BYREF
  __int64 v19; // [rsp+80h] [rbp+37h] BYREF
  unsigned __int16 *v20[2]; // [rsp+88h] [rbp+3Fh] BYREF

  CallbackContext = 0;
  if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_RLTM>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_RLTM>::GetImpl'::`2'::impl) )
  {
    TabletModeHelpers::QueryTabletMode(&CallbackContext, v5);
  }
  v6 = *(_QWORD *)a3;
  *(_OWORD *)v20 = 0LL;
  (*(void (__fastcall **)(struct IApplicationViewPosition *, unsigned __int16 **))(v6 + 24))(a3, v20);
  v8 = WindowManagementLogging::Provider(v7);
  v9 = (__int64)v8;
  if ( *(_DWORD *)v8 > 5u )
  {
    if ( tlgKeywordOn((__int64)v8, 0x400000000000LL) )
    {
      v15 = (int)v20[1];
      v16 = HIDWORD(v20[0]);
      v13 = CallbackContext;
      v17 = (int)v20[0];
      v14 = HIDWORD(v20[1]);
      v18 = SQM::CensorAppID(a2, (const unsigned __int16 *)HIDWORD(v20[1]));
      v19 = 0x1000000LL;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        v9,
        byte_18086FBB3,
        v10,
        v11,
        (__int64)&v19,
        &v18,
        (__int64)&v17,
        (__int64)&v16,
        (__int64)&v15,
        (__int64)&v14,
        (__int64)&v13);
    }
  }
}
