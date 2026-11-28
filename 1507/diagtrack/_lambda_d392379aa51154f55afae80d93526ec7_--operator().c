/*
 * XREFs of _lambda_d392379aa51154f55afae80d93526ec7_::operator() @ 0x180013F00
 * Callers:
 *     ?GetRegistryKeyString@Utils@Diagnostics@Microsoft@@SAJPEBG0AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180013C3C (-GetRegistryKeyString@Utils@Diagnostics@Microsoft@@SAJPEBG0AEAV-$basic_string@GU-$char_traits@G@.c)
 *     ??1?$ScopeExitFn@V_lambda_d392379aa51154f55afae80d93526ec7_@@@details@wil@@QEAA@XZ @ 0x1800180A0 (--1-$ScopeExitFn@V_lambda_d392379aa51154f55afae80d93526ec7_@@@details@wil@@QEAA@XZ.c)
 * Callees:
 *     _TlgWrite @ 0x180001008 (_TlgWrite.c)
 *     __security_check_cookie @ 0x1800DD4C0 (__security_check_cookie.c)
 */

void __fastcall lambda_d392379aa51154f55afae80d93526ec7_::operator()(LPCGUID pActivityId)
{
  const GUID *v2; // r9
  const GUID *v3; // rdx
  const GUID *v4; // rcx
  __int64 v5; // rax
  const GUID *v6; // rdx
  const GUID *v7; // rcx
  __int64 v8; // rax
  const GUID *v9; // rax
  __int64 v10; // rcx
  _BYTE pData[32]; // [rsp+30h] [rbp-29h] BYREF
  __int64 v12; // [rsp+50h] [rbp-9h]
  __int64 v13; // [rsp+58h] [rbp-1h]
  const GUID *v14; // [rsp+60h] [rbp+7h]
  int v15; // [rsp+68h] [rbp+Fh]
  int v16; // [rsp+6Ch] [rbp+13h]
  const GUID *v17; // [rsp+70h] [rbp+17h]
  int v18; // [rsp+78h] [rbp+1Fh]
  int v19; // [rsp+7Ch] [rbp+23h]
  const GUID *v20; // [rsp+80h] [rbp+27h]
  int v21; // [rsp+88h] [rbp+2Fh]
  int v22; // [rsp+8Ch] [rbp+33h]
  __int64 v23; // [rsp+90h] [rbp+37h]
  __int64 v24; // [rsp+98h] [rbp+3Fh]

  if ( (unsigned int)dword_180143610 > 4
    && (qword_180143620 & 0x100000) != 0
    && (TraceLoggingHProvider)((unsigned __int64)hProvider & 0x100000) == hProvider )
  {
    v2 = &psz;
    v12 = *(_QWORD *)&pActivityId->Data1;
    v5 = *(_QWORD *)pActivityId->Data4;
    v13 = 4LL;
    v3 = &psz;
    v4 = *(const GUID **)v5;
    LODWORD(v5) = 0;
    if ( v4 )
    {
      v3 = v4;
      v5 = -1LL;
      do
        ++v5;
      while ( *((_WORD *)&v4->Data1 + v5) );
    }
    v14 = v3;
    v15 = 2 * v5 + 2;
    v6 = &psz;
    v8 = *(_QWORD *)&pActivityId[1].Data1;
    v16 = 0;
    v7 = *(const GUID **)v8;
    LODWORD(v8) = 0;
    if ( v7 )
    {
      v6 = v7;
      v8 = -1LL;
      do
        ++v8;
      while ( *((_WORD *)&v7->Data1 + v8) );
    }
    v17 = v6;
    v18 = 2 * v8 + 2;
    v9 = *(const GUID **)pActivityId[1].Data4;
    v19 = 0;
    if ( *(_QWORD *)v9[1].Data4 >= 8uLL )
      v9 = *(const GUID **)&v9->Data1;
    v10 = 0LL;
    if ( v9 )
    {
      v2 = v9;
      v10 = -1LL;
      do
        ++v10;
      while ( *((_WORD *)&v9->Data1 + v10) );
    }
    v20 = v2;
    v21 = 2 * v10 + 2;
    v23 = *(_QWORD *)&pActivityId[2].Data1;
    v22 = 0;
    v24 = 4LL;
    TlgWrite((TraceLoggingHProvider)v10, &unk_180110AE8, pActivityId, v2, 7u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
}
