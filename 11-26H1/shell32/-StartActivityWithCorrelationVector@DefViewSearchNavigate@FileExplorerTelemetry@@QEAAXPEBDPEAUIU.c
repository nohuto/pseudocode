/*
 * XREFs of ?StartActivityWithCorrelationVector@DefViewSearchNavigate@FileExplorerTelemetry@@QEAAXPEBDPEAUIUnknown@@1@Z @ 0x18021C64C
 * Callers:
 *     ??$StartWithCorrelationVector@AEAPEAUIUnknown@@AEAPEAUIShellItem@@@DefViewSearchNavigate@FileExplorerTelemetry@@SA?AV01@PEBDAEAPEAUIUnknown@@AEAPEAUIShellItem@@@Z @ 0x18033102C (--$StartWithCorrelationVector@AEAPEAUIUnknown@@AEAPEAUIShellItem@@@DefViewSearchNavigate@FileExp.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@U?$_tlgWrapperByRef@$0BA@@@U4@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@D@@AEBU?$_tlgWrapperByRef@$0BA@@@6@Z @ 0x180008518 (--$Write@U-$_tlgWrapperByVal@$07@@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapSz@D@@U-$_tlgWrapperByRef@.c)
 *     ?EnsureWatchingCurrentThread@?$ActivityBase@VShell32Logging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x18000E3E4 (-EnsureWatchingCurrentThread@-$ActivityBase@VShell32Logging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgRefle.c)
 *     ?zInternalStart@?$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x180033674 (-zInternalStart@-$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_.c)
 *     ?Provider@FileExplorerLogging@@SAPEBU_tlgProvider_t@@XZ @ 0x18007163C (-Provider@FileExplorerLogging@@SAPEBU_tlgProvider_t@@XZ.c)
 *     ??1?$CCoTaskMemPtr@E@@QEAA@XZ @ 0x1800744F4 (--1-$CCoTaskMemPtr@E@@QEAA@XZ.c)
 *     ?GetBrowserSessionId@FileExplorerTelemetryDesktop@@SAJPEAUIUnknown@@PEAU_GUID@@@Z @ 0x18015D738 (-GetBrowserSessionId@FileExplorerTelemetryDesktop@@SAJPEAUIUnknown@@PEAU_GUID@@@Z.c)
 *     _tlgKeywordOn @ 0x18016F46C (_tlgKeywordOn.c)
 *     ?GetItemNamespaceCLSIDFromFolder@@YAJPEAUIUnknown@@PEAU_GUID@@@Z @ 0x1801E1738 (-GetItemNamespaceCLSIDFromFolder@@YAJPEAUIUnknown@@PEAU_GUID@@@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61127915@@@details@wil@@QEAA_NXZ @ 0x180216634 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_61127915@@@details@wil@@QEAA_NXZ.c)
 *     ?_tlgGuidIsZero@@YA_NAEBU_GUID@@@Z @ 0x18021BEE4 (-_tlgGuidIsZero@@YA_NAEBU_GUID@@@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?GetNamespaceCLSIDFast@@YA?AU_GUID@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18033CFA0 (-GetNamespaceCLSIDFast@@YA-AU_GUID@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall FileExplorerTelemetry::DefViewSearchNavigate::StartActivityWithCorrelationVector(
        FileExplorerTelemetry::DefViewSearchNavigate *this,
        const char *a2,
        struct IUnknown *a3,
        struct IUnknown *a4)
{
  GUID v8; // xmm6
  __int64 v9; // rcx
  const struct _tlgProvider_t *v10; // rax
  int v11; // ebx
  __int64 v12; // r8
  int v13; // ecx
  __int64 v14; // [rsp+58h] [rbp-39h] BYREF
  __int64 p_value; // [rsp+60h] [rbp-31h] BYREF
  __int64 v16; // [rsp+68h] [rbp-29h] BYREF
  struct _GUID v17; // [rsp+70h] [rbp-21h] BYREF
  LPITEMIDLIST ppidl; // [rsp+80h] [rbp-11h] BYREF
  struct _GUID v19; // [rsp+88h] [rbp-9h] BYREF
  GUID value; // [rsp+98h] [rbp+7h] BYREF

  v19 = 0LL;
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_61127915>::__private_IsEnabled((__int64)&`wil::Feature<__WilFeatureTraits_Feature_61127915>::GetImpl'::`2'::impl) )
  {
    ppidl = 0LL;
    if ( SHGetIDListFromObject(a4, &ppidl) < 0 )
      v8 = GUID_NULL;
    else
      v8 = *GetNamespaceCLSIDFast(&v17, (const struct _ITEMIDLIST_ABSOLUTE *)ppidl);
    CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>((void **)&ppidl);
    v19 = v8;
  }
  else
  {
    GetItemNamespaceCLSIDFromFolder(a4, &v19);
  }
  value = 0LL;
  FileExplorerTelemetryDesktop::GetBrowserSessionId(a3, &value);
  wil::ActivityBase<FileExplorerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStart((__int64)this);
  v10 = FileExplorerLogging::Provider(v9);
  v11 = (int)v10;
  if ( *(_DWORD *)v10 > 5u && tlgKeywordOn((__int64)v10, 0x400000000000LL) )
  {
    v14 = (__int64)&v19;
    p_value = (__int64)&value;
    v16 = (__int64)a2;
    LODWORD(ppidl) = GetCurrentThreadId();
    *(_QWORD *)&v17.Data1 = 50331648LL;
    v12 = *((_QWORD *)this + 34);
    if ( !*(_BYTE *)(v12 + 4) || _tlgGuidIsZero((const struct _GUID *)(v12 + 24)) )
      v13 = 0;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByRef<16>,_tlgWrapperByRef<16>>(
      v11,
      (int)&unk_18069CEC6,
      v12 + 8,
      v13,
      (__int64)&v17,
      (__int64)&ppidl,
      (const char **)&v16,
      &p_value,
      &v14);
  }
  wil::ActivityBase<Shell32Logging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::EnsureWatchingCurrentThread((__int64)this);
}
