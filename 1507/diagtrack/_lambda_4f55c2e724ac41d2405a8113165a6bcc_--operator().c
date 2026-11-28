/*
 * XREFs of _lambda_4f55c2e724ac41d2405a8113165a6bcc_::operator() @ 0x18000E5BC
 * Callers:
 *     ?WriteBytesToFile@Utils@Diagnostics@Microsoft@@SAJPEBGPEBE_KAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18000E378 (-WriteBytesToFile@Utils@Diagnostics@Microsoft@@SAJPEBGPEBE_KAEBV-$basic_string@GU-$char_traits@G.c)
 *     ??1?$ScopeExitFn@V_lambda_4f55c2e724ac41d2405a8113165a6bcc_@@@details@wil@@QEAA@XZ @ 0x180017F18 (--1-$ScopeExitFn@V_lambda_4f55c2e724ac41d2405a8113165a6bcc_@@@details@wil@@QEAA@XZ.c)
 * Callees:
 *     _TlgWrite @ 0x180001008 (_TlgWrite.c)
 *     __security_check_cookie @ 0x1800DD4C0 (__security_check_cookie.c)
 */

void __fastcall lambda_4f55c2e724ac41d2405a8113165a6bcc_::operator()(__int64 a1)
{
  const GUID *v1; // r8
  const GUID *v2; // rdx
  const GUID *v3; // rcx
  __int64 v4; // rax
  _BYTE pData[32]; // [rsp+30h] [rbp-58h] BYREF
  const GUID *v6; // [rsp+50h] [rbp-38h]
  int v7; // [rsp+58h] [rbp-30h]
  int v8; // [rsp+5Ch] [rbp-2Ch]
  const GUID *v9; // [rsp+60h] [rbp-28h]
  __int64 v10; // [rsp+68h] [rbp-20h]

  v1 = *(const GUID **)a1;
  if ( **(int **)a1 < 0
    && (unsigned int)dword_180143610 > 2
    && (qword_180143620 & 0x100000) != 0
    && (TraceLoggingHProvider)((unsigned __int64)hProvider & 0x100000) == hProvider )
  {
    v2 = &psz;
    v3 = **(const GUID ***)(a1 + 8);
    LODWORD(v4) = 0;
    if ( v3 )
    {
      v2 = v3;
      v4 = -1LL;
      do
        ++v4;
      while ( *((_WORD *)&v3->Data1 + v4) );
    }
    v6 = v2;
    v7 = 2 * v4 + 2;
    v10 = 4LL;
    v8 = 0;
    v9 = v1;
    TlgWrite((TraceLoggingHProvider)4, &unk_180110D32, v1, 0LL, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
}
