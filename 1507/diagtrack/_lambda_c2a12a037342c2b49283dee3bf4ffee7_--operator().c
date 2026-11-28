/*
 * XREFs of _lambda_c2a12a037342c2b49283dee3bf4ffee7_::operator() @ 0x180013AD0
 * Callers:
 *     ?SetRegistryKeyString@Utils@Diagnostics@Microsoft@@SAJPEBG0AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180013950 (-SetRegistryKeyString@Utils@Diagnostics@Microsoft@@SAJPEBG0AEBV-$basic_string@GU-$char_traits@G@.c)
 * Callees:
 *     _TlgWrite @ 0x180001008 (_TlgWrite.c)
 *     __security_check_cookie @ 0x1800DD4C0 (__security_check_cookie.c)
 */

void __fastcall lambda_c2a12a037342c2b49283dee3bf4ffee7_::operator()(LPCGUID pActivityId)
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
  int v11; // [rsp+30h] [rbp-39h] BYREF
  _BYTE pData[32]; // [rsp+40h] [rbp-29h] BYREF
  int *v13; // [rsp+60h] [rbp-9h]
  __int64 v14; // [rsp+68h] [rbp-1h]
  const GUID *v15; // [rsp+70h] [rbp+7h]
  int v16; // [rsp+78h] [rbp+Fh]
  int v17; // [rsp+7Ch] [rbp+13h]
  const GUID *v18; // [rsp+80h] [rbp+17h]
  int v19; // [rsp+88h] [rbp+1Fh]
  int v20; // [rsp+8Ch] [rbp+23h]
  const GUID *v21; // [rsp+90h] [rbp+27h]
  int v22; // [rsp+98h] [rbp+2Fh]
  int v23; // [rsp+9Ch] [rbp+33h]
  __int64 v24; // [rsp+A0h] [rbp+37h]
  __int64 v25; // [rsp+A8h] [rbp+3Fh]

  if ( (unsigned int)dword_180143610 > 4
    && (qword_180143620 & 0x100000) != 0
    && (TraceLoggingHProvider)((unsigned __int64)hProvider & 0x100000) == hProvider )
  {
    v11 = 1;
    v13 = &v11;
    v2 = &psz;
    v5 = *(_QWORD *)&pActivityId->Data1;
    v14 = 4LL;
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
    v15 = v3;
    v16 = 2 * v5 + 2;
    v6 = &psz;
    v8 = *(_QWORD *)pActivityId->Data4;
    v17 = 0;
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
    v18 = v6;
    v19 = 2 * v8 + 2;
    v9 = *(const GUID **)&pActivityId[1].Data1;
    v20 = 0;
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
    v21 = v2;
    v22 = 2 * v10 + 2;
    v24 = *(_QWORD *)pActivityId[1].Data4;
    v23 = 0;
    v25 = 4LL;
    TlgWrite((TraceLoggingHProvider)v10, &unk_180110B3A, pActivityId, v2, 7u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
}
