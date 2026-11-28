/*
 * XREFs of _lambda_68e98d89119633551dfa3d5f8fbbde60_::operator() @ 0x180014840
 * Callers:
 *     ?GetRegistryKeyDWORD64@Utils@Diagnostics@Microsoft@@SAJPEBG0AEA_K@Z @ 0x180014784 (-GetRegistryKeyDWORD64@Utils@Diagnostics@Microsoft@@SAJPEBG0AEA_K@Z.c)
 * Callees:
 *     _TlgWrite @ 0x180001008 (_TlgWrite.c)
 *     __security_check_cookie @ 0x1800DD4C0 (__security_check_cookie.c)
 */

void __fastcall lambda_68e98d89119633551dfa3d5f8fbbde60_::operator()(__int64 *a1)
{
  const GUID *v1; // r8
  const GUID *v2; // r9
  const GUID *v3; // rdx
  __int64 v4; // rax
  const GUID *v5; // rdx
  __int64 v6; // rax
  int v7; // [rsp+30h] [rbp-39h] BYREF
  char pData[32]; // [rsp+40h] [rbp-29h] BYREF
  int *v9; // [rsp+60h] [rbp-9h]
  __int64 v10; // [rsp+68h] [rbp-1h]
  const GUID *v11; // [rsp+70h] [rbp+7h]
  int v12; // [rsp+78h] [rbp+Fh]
  int v13; // [rsp+7Ch] [rbp+13h]
  const GUID *v14; // [rsp+80h] [rbp+17h]
  int v15; // [rsp+88h] [rbp+1Fh]
  int v16; // [rsp+8Ch] [rbp+23h]
  __int64 v17; // [rsp+90h] [rbp+27h]
  __int64 v18; // [rsp+98h] [rbp+2Fh]
  __int64 v19; // [rsp+A0h] [rbp+37h]
  __int64 v20; // [rsp+A8h] [rbp+3Fh]

  if ( (unsigned int)dword_180143610 > 4
    && (qword_180143620 & 0x100000) != 0
    && (TraceLoggingHProvider)((unsigned __int64)hProvider & 0x100000) == hProvider )
  {
    v7 = 4;
    v9 = &v7;
    v1 = &psz;
    v4 = *a1;
    v10 = 4LL;
    v2 = &psz;
    v3 = *(const GUID **)v4;
    LODWORD(v4) = 0;
    if ( v3 )
    {
      v2 = v3;
      v4 = -1LL;
      do
        ++v4;
      while ( *((_WORD *)&v3->Data1 + v4) );
    }
    v11 = v2;
    v12 = 2 * v4 + 2;
    v6 = a1[1];
    v13 = 0;
    v5 = *(const GUID **)v6;
    LODWORD(v6) = 0;
    if ( v5 )
    {
      v1 = v5;
      v6 = -1LL;
      do
        ++v6;
      while ( *((_WORD *)&v5->Data1 + v6) );
    }
    v14 = v1;
    v15 = 2 * v6 + 2;
    v17 = a1[2];
    v19 = a1[3];
    v16 = 0;
    v18 = 8LL;
    v20 = 4LL;
    TlgWrite((TraceLoggingHProvider)a1, &unk_1801109A0, v1, v2, 7u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
}
