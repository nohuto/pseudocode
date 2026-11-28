/*
 * XREFs of _lambda_1eee4c5867f48380d15263969be5b1e4_::operator() @ 0x180078870
 * Callers:
 *     ??$ResultFromException@V_lambda_1eee4c5867f48380d15263969be5b1e4_@@@wil@@YAJ$$QEAV_lambda_1eee4c5867f48380d15263969be5b1e4_@@@Z @ 0x180078848 (--$ResultFromException@V_lambda_1eee4c5867f48380d15263969be5b1e4_@@@wil@@YAJ$$QEAV_lambda_1eee4c.c)
 * Callees:
 *     ??A?$map@KV?$ComPtr@UIApplicationFrame@@@WRL@Microsoft@@U?$less@K@std@@V?$allocator@U?$pair@$$CBKV?$ComPtr@UIApplicationFrame@@@WRL@Microsoft@@@std@@@5@@std@@QEAAAEAV?$ComPtr@UIApplicationFrame@@@WRL@Microsoft@@AEBK@Z @ 0x180078924 (--A-$map@KV-$ComPtr@UIApplicationFrame@@@WRL@Microsoft@@U-$less@K@std@@V-$allocator@U-$pair@$$CB.c)
 *     ?EnsureEntry@WindowSizeConverter@@AEAAJPEAUIImmersiveMonitor@@@Z @ 0x1800790F8 (-EnsureEntry@WindowSizeConverter@@AEAAJPEAUIImmersiveMonitor@@@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801E9348 (-_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall lambda_1eee4c5867f48380d15263969be5b1e4_::operator()(__int64 a1)
{
  int v2; // eax
  int v3; // eax
  __int64 *v4; // r14
  __int64 *v5; // rax
  __int64 *v6; // rsi
  __int64 result; // rax
  int v8; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  char v10; // [rsp+30h] [rbp+8h] BYREF

  v2 = WindowSizeConverter::EnsureEntry(*(WindowSizeConverter **)a1, **(struct IImmersiveMonitor ***)(a1 + 8));
  if ( v2 < 0 )
  {
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      (void *)0x1D3,
      (unsigned int)"shell\\twinui\\shellpositioners\\lib\\windowsizeconverter.cpp",
      (const char *)(unsigned int)v2,
      v8);
    __debugbreak();
  }
  v3 = (*(__int64 (__fastcall **)(_QWORD, char *))(***(_QWORD ***)(a1 + 8) + 24LL))(**(_QWORD **)(a1 + 8), &v10);
  if ( v3 < 0 )
  {
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      (void *)0x1D3,
      (unsigned int)"shell\\twinui\\shellpositioners\\lib\\windowsizeconverter.cpp",
      (const char *)(unsigned int)v3,
      v8);
    __debugbreak();
  }
  v4 = **(__int64 ***)(a1 + 16);
  v5 = (__int64 *)std::map<unsigned long,Microsoft::WRL::ComPtr<IApplicationFrame>>::operator[](
                    *(_QWORD *)a1 + 104LL,
                    &v10);
  v6 = v5;
  if ( *v5 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)*v5 + 8LL))(*v5);
  result = *v6;
  *v4 = *v6;
  return result;
}
