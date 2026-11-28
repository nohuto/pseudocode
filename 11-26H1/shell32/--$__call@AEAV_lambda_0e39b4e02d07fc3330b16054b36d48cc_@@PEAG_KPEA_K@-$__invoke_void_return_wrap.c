/*
 * XREFs of ??$__call@AEAV_lambda_0e39b4e02d07fc3330b16054b36d48cc_@@PEAG_KPEA_K@?$__invoke_void_return_wrapper@J@wistd@@SAJAEAV_lambda_0e39b4e02d07fc3330b16054b36d48cc_@@$$QEAPEAG$$QEA_K$$QEAPEA_K@Z @ 0x1801E9250
 * Callers:
 *     ??R?$__func@V_lambda_0e39b4e02d07fc3330b16054b36d48cc_@@$$A6AJPEAG_KPEA_K@Z@__function@wistd@@UEAAJ$$QEAPEAG$$QEA_K$$QEAPEA_K@Z @ 0x1801E9240 (--R-$__func@V_lambda_0e39b4e02d07fc3330b16054b36d48cc_@@$$A6AJPEAG_KPEA_K@Z@__function@wistd@@UE.c)
 * Callees:
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x180231220 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

int __fastcall wistd::__invoke_void_return_wrapper<long>::__call<_lambda_0e39b4e02d07fc3330b16054b36d48cc_ &,unsigned short *,unsigned __int64,unsigned __int64 *>(
        _QWORD *a1,
        _QWORD *a2,
        _DWORD *a3,
        unsigned __int64 **a4)
{
  unsigned __int64 *v4; // rbx
  _QWORD *v6; // rdx
  _QWORD *v7; // rcx
  __int64 v8; // r9
  unsigned int PersistedRegistryLocationW; // eax
  unsigned int v11; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v4 = *a4;
  v6 = (_QWORD *)a1[1];
  v7 = (_QWORD *)*a1;
  v8 = (unsigned int)(2 * *a3);
  v11 = 0;
  PersistedRegistryLocationW = GetPersistedRegistryLocationW(*v7, *v6, *a2, v8);
  if ( PersistedRegistryLocationW && PersistedRegistryLocationW != 234 )
    return wil::details::in1diag3::Return_Win32(
             retaddr,
             (void *)0x12,
             (unsigned int)"onecoreuap\\internal\\shell\\inc\\private\\StateSepUtil.h",
             (const char *)PersistedRegistryLocationW,
             (unsigned int)&v11);
  *v4 = (unsigned __int64)v11 >> 1;
  return 0;
}
