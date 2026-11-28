/*
 * XREFs of ?InitializeStaticMetadata@CMetadataEngine@Diagnostics@Microsoft@@AEAAXXZ @ 0x18003A95C
 * Callers:
 *     ??0CMetadataEngine@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003A464 (--0CMetadataEngine@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     _TlgWrite @ 0x180001008 (_TlgWrite.c)
 *     ??$ResultFromException@V_lambda_98f8e96c1facaa6a51c8ee63dbdd419c_@@@wil@@YAJ$$QEAV_lambda_98f8e96c1facaa6a51c8ee63dbdd419c_@@@Z @ 0x18003C780 (--$ResultFromException@V_lambda_98f8e96c1facaa6a51c8ee63dbdd419c_@@@wil@@YAJ$$QEAV_lambda_98f8e9.c)
 *     __security_check_cookie @ 0x1800DD4C0 (__security_check_cookie.c)
 */

void __fastcall Microsoft::Diagnostics::CMetadataEngine::InitializeStaticMetadata(
        Microsoft::Diagnostics::CMetadataEngine *this)
{
  TraceLoggingHProvider *v2; // rbx
  __int64 v3; // rdi
  const GUID *v4; // r8
  const GUID *v5; // r9
  char v6; // al
  TraceLoggingHProvider v7; // rdx
  __int64 v8; // rax
  int v9; // [rsp+38h] [rbp-19h] BYREF
  TraceLoggingHProvider hProvider; // [rsp+40h] [rbp-11h] BYREF
  _QWORD v11[2]; // [rsp+48h] [rbp-9h] BYREF
  _BYTE pData[32]; // [rsp+58h] [rbp+7h] BYREF
  TraceLoggingHProvider v13; // [rsp+78h] [rbp+27h]
  int v14; // [rsp+80h] [rbp+2Fh]
  int v15; // [rsp+84h] [rbp+33h]
  int *v16; // [rsp+88h] [rbp+37h]
  __int64 v17; // [rsp+90h] [rbp+3Fh]

  v2 = (TraceLoggingHProvider *)&Microsoft::Diagnostics::CMetadataEngine::m_staticMetadataNames;
  v3 = 7LL;
  do
  {
    hProvider = *v2;
    v11[0] = &hProvider;
    v11[1] = this;
    v9 = wil::ResultFromException<_lambda_98f8e96c1facaa6a51c8ee63dbdd419c_>(v11);
    if ( (unsigned int)dword_180143610 > 4 )
    {
      if ( (qword_180143620 & 0x1000000) == 0
        || (v6 = 1, (TraceLoggingHProvider)((unsigned int)::hProvider & 0x1000000) != ::hProvider) )
      {
        v6 = 0;
      }
      if ( v6 )
      {
        v7 = (TraceLoggingHProvider)&psz;
        LODWORD(v8) = 0;
        if ( hProvider )
        {
          v7 = hProvider;
          v8 = -1LL;
          do
            ++v8;
          while ( *((_WORD *)hProvider + v8) );
        }
        v13 = v7;
        v14 = 2 * v8 + 2;
        v16 = &v9;
        v15 = 0;
        v17 = 4LL;
        TlgWrite(hProvider, &unk_180111259, v4, v5, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
      }
    }
    ++v2;
    --v3;
  }
  while ( v3 );
}
