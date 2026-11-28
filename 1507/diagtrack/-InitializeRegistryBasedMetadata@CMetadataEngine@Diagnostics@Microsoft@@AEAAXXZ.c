/*
 * XREFs of ?InitializeRegistryBasedMetadata@CMetadataEngine@Diagnostics@Microsoft@@AEAAXXZ @ 0x18003AA94
 * Callers:
 *     ??0CMetadataEngine@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003A464 (--0CMetadataEngine@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     _TlgWrite @ 0x180001008 (_TlgWrite.c)
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800053AC (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z @ 0x180006DA8 (-RaiseException@Details@WRL@Microsoft@@YAXJK@Z.c)
 *     ??$ResultFromException@V_lambda_ca6870458970a37a557b9c100425a051_@@@wil@@YAJ$$QEAV_lambda_ca6870458970a37a557b9c100425a051_@@@Z @ 0x18003C8E8 (--$ResultFromException@V_lambda_ca6870458970a37a557b9c100425a051_@@@wil@@YAJ$$QEAV_lambda_ca6870.c)
 *     __security_check_cookie @ 0x1800DD4C0 (__security_check_cookie.c)
 */

void __fastcall Microsoft::Diagnostics::CMetadataEngine::InitializeRegistryBasedMetadata(
        Microsoft::Diagnostics::CMetadataEngine *this)
{
  TraceLoggingHProvider *v1; // rdi
  __int64 v3; // rsi
  const GUID *v4; // r8
  const GUID *v5; // r9
  char v6; // al
  TraceLoggingHProvider v7; // rdx
  __int64 v8; // rax
  HANDLE EventW; // rax
  const char *v10; // r9
  HANDLE v11; // rdi
  HANDLE v12; // rcx
  HANDLE Thread; // rax
  const char *v14; // r9
  HANDLE v15; // rdi
  HANDLE v16; // rcx
  signed int LastError; // eax
  unsigned __int64 v18; // rcx
  signed int v19; // eax
  unsigned __int64 v20; // rcx
  char v21; // [rsp+30h] [rbp-39h] BYREF
  int v22; // [rsp+34h] [rbp-35h] BYREF
  TraceLoggingHProvider hProvider; // [rsp+38h] [rbp-31h] BYREF
  _QWORD v24[4]; // [rsp+40h] [rbp-29h] BYREF
  _BYTE pData[32]; // [rsp+60h] [rbp-9h] BYREF
  TraceLoggingHProvider v26; // [rsp+80h] [rbp+17h]
  int v27; // [rsp+88h] [rbp+1Fh]
  int v28; // [rsp+8Ch] [rbp+23h]
  int *v29; // [rsp+90h] [rbp+27h]
  __int64 v30; // [rsp+98h] [rbp+2Fh]
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+5Fh]

  v1 = (TraceLoggingHProvider *)&Microsoft::Diagnostics::CMetadataEngine::m_registryMetadataNames;
  v21 = 0;
  v3 = 3LL;
  do
  {
    hProvider = *v1;
    v24[0] = &hProvider;
    v24[2] = &v21;
    v24[1] = this;
    v22 = wil::ResultFromException<_lambda_ca6870458970a37a557b9c100425a051_>(v24);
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
        v26 = v7;
        v27 = 2 * v8 + 2;
        v29 = &v22;
        v28 = 0;
        v30 = 4LL;
        TlgWrite(hProvider, &unk_180111259, v4, v5, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
      }
    }
    ++v1;
    --v3;
  }
  while ( v3 );
  if ( v21 )
  {
    EventW = CreateEventW(0LL, 1, 0, 0LL);
    v11 = EventW;
    if ( !EventW )
    {
      wil::details::in1diag3::Throw_GetLastError(
        retaddr,
        (void *)0xB5,
        (__int64)"base\\diagnosis\\diagtrack\\engine\\metadataengine.cpp",
        v10);
      __debugbreak();
    }
    v12 = (HANDLE)*((_QWORD *)this + 1);
    if ( EventW != v12 )
    {
      if ( v12 )
      {
        if ( !CloseHandle(v12) )
        {
          LastError = GetLastError();
          v18 = (unsigned __int16)LastError | 0x80070000;
          if ( LastError <= 0 )
            v18 = (unsigned int)LastError;
          Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)v18);
          __debugbreak();
        }
        *((_QWORD *)this + 1) = 0LL;
      }
      *((_QWORD *)this + 1) = v11;
    }
    Thread = CreateThread(
               0LL,
               0x8000uLL,
               Microsoft::Diagnostics::CMetadataEngine::StaticRegistryUpdateThreadProc,
               this,
               0,
               0LL);
    v15 = Thread;
    if ( !Thread )
    {
      wil::details::in1diag3::Throw_GetLastError(
        retaddr,
        (void *)0xB7,
        (__int64)"base\\diagnosis\\diagtrack\\engine\\metadataengine.cpp",
        v14);
      __debugbreak();
    }
    v16 = (HANDLE)*((_QWORD *)this + 3);
    if ( Thread != v16 )
    {
      if ( v16 )
      {
        if ( !CloseHandle(v16) )
        {
          v19 = GetLastError();
          v20 = (unsigned __int16)v19 | 0x80070000;
          if ( v19 <= 0 )
            v20 = (unsigned int)v19;
          Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)v20);
          JUMPOUT(0x18003ACB8LL);
        }
        *((_QWORD *)this + 3) = 0LL;
      }
      *((_QWORD *)this + 3) = v15;
    }
  }
}
