/*
 * XREFs of ?StartCapture@StringFeedbackEngineExternal@@UEAAXPEAUHWND__@@PEBGW4STRING_FEEDBACK_KIND@@@Z @ 0x18021C1C0
 * Callers:
 *     <none>
 * Callees:
 *     ??0HStringReference@Wrappers@WRL@Microsoft@@QEAA@PEBGI@Z @ 0x1800FF8DC (--0HStringReference@Wrappers@WRL@Microsoft@@QEAA@PEBGI@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180102CE0 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180105F50 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall StringFeedbackEngineExternal::StartCapture(__int64 a1, __int64 a2, const WCHAR *a3, int a4)
{
  __int64 v7; // rdi
  __int64 (__fastcall *v8)(__int64, __int64, __int64, PVOID); // rbp
  __int64 v9; // r8
  PVOID Reserved1; // r9
  __int64 v11; // rdx
  __int64 result; // rax
  int v13; // [rsp+20h] [rbp-68h]
  HSTRING_HEADER hstringHeader; // [rsp+30h] [rbp-58h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  v7 = *(_QWORD *)(a1 + 8);
  v8 = *(__int64 (__fastcall **)(__int64, __int64, __int64, PVOID))(*(_QWORD *)v7 + 48LL);
  v9 = -1LL;
  do
    ++v9;
  while ( a3[v9] );
  Reserved1 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, a3, v9)[1].Reserved.Reserved1;
  if ( a4 )
  {
    if ( a4 == 1 )
      v11 = 2LL;
    else
      v11 = 0LL;
  }
  else
  {
    v11 = 1LL;
  }
  result = v8(v7, v11, a2, Reserved1);
  if ( (int)result < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x29,
      (int)"shell\\twinui\\feedback\\lib\\stringfeedbackengineexternal.cpp",
      (const char *)(unsigned int)result,
      v13);
  return result;
}
