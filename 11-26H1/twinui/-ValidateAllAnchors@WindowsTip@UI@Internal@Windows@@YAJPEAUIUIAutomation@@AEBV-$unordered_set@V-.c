/*
 * XREFs of ?ValidateAllAnchors@WindowsTip@UI@Internal@Windows@@YAJPEAUIUIAutomation@@AEBV?$unordered_set@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@_NHPEBG@Z @ 0x18033B524
 * Callers:
 *     ?PresentCreative@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAAJXZ @ 0x18033517C (-PresentCreative@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAAJXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002DD6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ValidateAllAnchorsGuidedTours@@YAJPEAUIUIAutomation@@AEBV?$unordered_set@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@_N@Z @ 0x180320888 (-ValidateAllAnchorsGuidedTours@@YAJPEAUIUIAutomation@@AEBV-$unordered_set@V-$basic_string@GU-$ch.c)
 *     ??$FindUiaElementFailed@AEAPEBGAEAY0BC@$$CBG@SoftLandingTelemetry@@SAXAEAPEBGAEAY0BC@$$CBG@Z @ 0x180331164 (--$FindUiaElementFailed@AEAPEBGAEAY0BC@$$CBG@SoftLandingTelemetry@@SAXAEAPEBGAEAY0BC@$$CBG@Z.c)
 */

__int64 Windows::Internal::UI::WindowsTip::ValidateAllAnchors(__int64 a1, __int64 a2, char a3, int a4, ...)
{
  unsigned int v8; // edi
  int v9; // ebx
  int v10; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  va_list va; // [rsp+60h] [rbp+28h] BYREF

  va_start(va, a4);
  if ( !*(_QWORD *)(a2 + 16) )
    return 0LL;
  v8 = -2147467259;
  v9 = 0;
  while ( v9 <= a4 )
  {
    v10 = ValidateAllAnchorsGuidedTours(a1, a2, a3);
    v8 = v10;
    if ( v10 >= 0 || v9 >= a4 )
    {
      ++v9;
      if ( v10 >= 0 )
        return 0LL;
    }
    else
    {
      Sleep(0x3E8u);
      ++v9;
    }
  }
  SoftLandingTelemetry::FindUiaElementFailed<unsigned short const * &,unsigned short const (&)[18]>(
    (const WCHAR **)va,
    (const WCHAR *)a2);
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x27E,
    (int)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
    (const char *)v8);
  return v8;
}
