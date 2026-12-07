/*
 * XREFs of ?_OnIdealImageUnavailable@CListViewHost@@AEAA_JPEAUtagNMLVASYNCDRAWN@@@Z
 * Callers:
 *     ?_OnLVNotify@CListViewHost@@AEAA_JPEAUtagNMLISTVIEW@@@Z
 * Callees:
 *     ??0ThreadErrorContext@wil@@QEAA@XZ
 *     ?_GetVisibleItem@CListViewHost@@AEAAJHPEAPEAUIItem@@@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopWorkAreaDPIAware@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _lambda_25743d3f26cc82bdc5c2238ed0a8cb99_::operator()
 *     _lambda_3ce0d26cd805e38050ce8698a9e8b7d0_::_lambda_3ce0d26cd805e38050ce8698a9e8b7d0_
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CListViewHost::_OnIdealImageUnavailable(CListViewHost *this, struct tagNMLVASYNCDRAWN *a2)
{
  int v3; // eax
  int v4; // ecx
  CListViewHost **v5; // rbx
  int v6; // eax
  int v7; // ebx
  int v9[2]; // [rsp+40h] [rbp-19h] BYREF
  int v10; // [rsp+4Ch] [rbp-Dh]
  unsigned int v11[2]; // [rsp+50h] [rbp-9h] BYREF
  const char *v12; // [rsp+58h] [rbp-1h]
  const char *v13; // [rsp+60h] [rbp+7h]
  __int16 v14; // [rsp+68h] [rbp+Fh]
  _QWORD v15[4]; // [rsp+70h] [rbp+17h] BYREF
  struct tagNMLVASYNCDRAWN *v16; // [rsp+90h] [rbp+37h] BYREF
  struct DiagnosticsInfo v17; // [rsp+98h] [rbp+3Fh] BYREF
  struct IItem *v18; // [rsp+A0h] [rbp+47h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+5Fh]

  v16 = a2;
  *((_DWORD *)a2 + 14) = 1;
  if ( *((_QWORD *)this + 119) )
  {
    v18 = 0LL;
    if ( (int)CListViewHost::_GetVisibleItem(this, *((_DWORD *)a2 + 10), &v18) >= 0 )
    {
      v17.cost = 0;
      v3 = *((_DWORD *)v16 + 8);
      if ( v3 >= 0 )
      {
        v4 = 0;
        if ( (v3 & 1) != 0 )
        {
          v17.cost = 1;
          v4 = 1;
        }
        if ( (v3 & 0x10) != 0 )
        {
          v17.cost = v4 | 2;
        }
      }
      if ( (*((_BYTE *)this + 1032) & 0x20) != 0 && *((_BYTE *)this + 800) )
      {
        v5 = (CListViewHost **)lambda_3ce0d26cd805e38050ce8698a9e8b7d0_::_lambda_3ce0d26cd805e38050ce8698a9e8b7d0_(
                                 v15,
                                 (__int64)this,
                                 (__int64)&v18,
                                 (__int64)&v16,
                                 (__int64)&v17);
        *(_QWORD *)v11 = retaddr;
        v12 = "shell\\shell32\\listviewhost.cpp";
        v13 = "OnIdealImageUnavailable";
        v14 = 8672;
        wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopWorkAreaDPIAware>::ReportUsage(
          (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_DesktopWorkAreaDPIAware>::GetImpl'::`2'::impl,
          1u,
          0LL);
        wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopWorkAreaDPIAware>::ReportUsage(
          (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_DesktopWorkAreaDPIAware>::GetImpl'::`2'::impl,
          1u,
          0LL);
        wil::ThreadErrorContext::ThreadErrorContext((wil::ThreadErrorContext *)v9);
        v6 = lambda_25743d3f26cc82bdc5c2238ed0a8cb99_::operator()(v5);
        v7 = v6;
        if ( v6 < 0 )
        {
          wil::details::ReportFeatureError(
            (wil::details *)(unsigned int)v6,
            (__int64)v9,
            (struct wil::ThreadErrorContext *)0x7E506B,
            (__int64)v11);
        }
        if ( *(_QWORD *)v9 )
        {
          *(_DWORD *)(*(_QWORD *)v9 + 16LL) = v10;
        }
        if ( v7 < 0 )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            8683LL,
            (__int64)"shell\\shell32\\listviewhost.cpp",
            (const char *)(unsigned int)v7);
        }
      }
      else
      {
        (*(void (__fastcall **)(_QWORD, struct IItem *, _QWORD))(**((_QWORD **)this + 119) + 136LL))(
          *((_QWORD *)this + 119),
          v18,
          *((unsigned int *)v16 + 8));
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v18);
  }
  return 1LL;
}
