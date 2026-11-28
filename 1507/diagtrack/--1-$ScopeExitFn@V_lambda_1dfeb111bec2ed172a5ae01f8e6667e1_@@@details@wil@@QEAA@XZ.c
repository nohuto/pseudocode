/*
 * XREFs of ??1?$ScopeExitFn@V_lambda_1dfeb111bec2ed172a5ae01f8e6667e1_@@@details@wil@@QEAA@XZ @ 0x1800B89B0
 * Callers:
 *     ?IsSatisfied@CServiceStatusFilter@Diagnostics@Microsoft@@UEAA?AW4EvaluationOutcome@23@AEBV?$map@U?$pair@W4DataModelType@@_K@std@@HU?$less@U?$pair@W4DataModelType@@_K@std@@@2@V?$allocator@U?$pair@$$CBU?$pair@W4DataModelType@@_K@std@@H@std@@@2@@std@@@Z @ 0x1800B7EA0 (-IsSatisfied@CServiceStatusFilter@Diagnostics@Microsoft@@UEAA-AW4EvaluationOutcome@23@AEBV-$map@.c)
 *     _Microsoft::Diagnostics::CServiceStatusFilter::IsSatisfied_::_1_::dtor$0 @ 0x1800ECEA9 (_Microsoft--Diagnostics--CServiceStatusFilter--IsSatisfied_--_1_--dtor$0.c)
 * Callees:
 *     Template_zqq @ 0x1800B56DC (Template_zqq.c)
 *     ?ToString@CServiceStatusFilter@Diagnostics@Microsoft@@UEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x1800B87B0 (-ToString@CServiceStatusFilter@Diagnostics@Microsoft@@UEAA-AV-$basic_string@GU-$char_traits@G@st.c)
 *     __security_check_cookie @ 0x1800DD4C0 (__security_check_cookie.c)
 */

void __fastcall wil::details::ScopeExitFn<_lambda_1dfeb111bec2ed172a5ae01f8e6667e1_>::~ScopeExitFn<_lambda_1dfeb111bec2ed172a5ae01f8e6667e1_>(
        __int64 a1)
{
  char v1; // bl
  const wchar_t *v3; // rax
  __int64 v4; // rdx
  const wchar_t *v5; // r8
  void *v6[4]; // [rsp+38h] [rbp-30h] BYREF

  v1 = 0;
  if ( *(_BYTE *)(a1 + 24) )
  {
    *(_BYTE *)(a1 + 24) = 0;
    if ( (Microsoft_Windows_DiagTrackEnableBits & 8) != 0 )
    {
      v1 = 1;
      v3 = (const wchar_t *)Microsoft::Diagnostics::CServiceStatusFilter::ToString(*(_QWORD *)a1, v6);
      v5 = v3;
      if ( *((_QWORD *)v3 + 3) >= 8uLL )
        v5 = *(const wchar_t **)v3;
      Template_zqq(*(_QWORD *)(a1 + 8), v4, v5, **(_DWORD **)(a1 + 8), **(_DWORD **)(a1 + 16));
    }
    if ( (v1 & 1) != 0 && v6[3] >= (void *)8 )
      operator delete(v6[0]);
  }
}
