/*
 * XREFs of ??1?$ScopeExitFn@V_lambda_b12425cc6b5f89670c5dbf45649c148d_@@@details@wil@@QEAA@XZ @ 0x1800B52CC
 * Callers:
 *     ?IsSatisfied@CDualPropertyFilter@Diagnostics@Microsoft@@UEAA?AW4EvaluationOutcome@23@AEBV?$map@U?$pair@W4DataModelType@@_K@std@@HU?$less@U?$pair@W4DataModelType@@_K@std@@@2@V?$allocator@U?$pair@$$CBU?$pair@W4DataModelType@@_K@std@@H@std@@@2@@std@@@Z @ 0x1800B2760 (-IsSatisfied@CDualPropertyFilter@Diagnostics@Microsoft@@UEAA-AW4EvaluationOutcome@23@AEBV-$map@U.c)
 *     _Microsoft::Diagnostics::CDualPropertyFilter::IsSatisfied_::_1_::dtor$0 @ 0x1800EC9AD (_Microsoft--Diagnostics--CDualPropertyFilter--IsSatisfied_--_1_--dtor$0.c)
 * Callees:
 *     ?ToString@CDualPropertyFilter@Diagnostics@Microsoft@@UEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x1800B4CD0 (-ToString@CDualPropertyFilter@Diagnostics@Microsoft@@UEAA-AV-$basic_string@GU-$char_traits@G@std.c)
 *     Template_zqq @ 0x1800B56DC (Template_zqq.c)
 *     __security_check_cookie @ 0x1800DD4C0 (__security_check_cookie.c)
 */

void __fastcall wil::details::ScopeExitFn<_lambda_b12425cc6b5f89670c5dbf45649c148d_>::~ScopeExitFn<_lambda_b12425cc6b5f89670c5dbf45649c148d_>(
        __int64 a1)
{
  char v1; // bl
  __int64 *v3; // rax
  int v4; // edx
  __int64 v5; // r8
  void *v6[4]; // [rsp+38h] [rbp-30h] BYREF

  v1 = 0;
  if ( *(_BYTE *)(a1 + 24) )
  {
    *(_BYTE *)(a1 + 24) = 0;
    if ( (Microsoft_Windows_DiagTrackEnableBits & 8) != 0 )
    {
      v1 = 1;
      v3 = (__int64 *)Microsoft::Diagnostics::CDualPropertyFilter::ToString(*(_QWORD *)a1, (__int64)v6);
      LODWORD(v5) = (_DWORD)v3;
      if ( (unsigned __int64)v3[3] >= 8 )
        v5 = *v3;
      Template_zqq(*(_QWORD *)(a1 + 8), v4, v5, **(_DWORD **)(a1 + 8), **(_DWORD **)(a1 + 16));
    }
    if ( (v1 & 1) != 0 && v6[3] >= (void *)8 )
      operator delete(v6[0]);
  }
}
