/*
 * XREFs of ?RegistryUpdateThreadProc@CMetadataEngine@Diagnostics@Microsoft@@AEAAKXZ @ 0x18003B934
 * Callers:
 *     ?StaticRegistryUpdateThreadProc@CMetadataEngine@Diagnostics@Microsoft@@CAKPEAX@Z @ 0x18003DB80 (-StaticRegistryUpdateThreadProc@CMetadataEngine@Diagnostics@Microsoft@@CAKPEAX@Z.c)
 * Callees:
 *     _TlgWrite @ 0x180001008 (_TlgWrite.c)
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800053AC (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000573C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180006D74 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??A?$map@PEAXV?$shared_ptr@VCRegistryBasedMetadata@Diagnostics@Microsoft@@@std@@U?$less@PEAX@2@V?$allocator@U?$pair@QEAXV?$shared_ptr@VCRegistryBasedMetadata@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@QEAAAEAV?$shared_ptr@VCRegistryBasedMetadata@Diagnostics@Microsoft@@@1@AEBQEAX@Z @ 0x18003C080 (--A-$map@PEAXV-$shared_ptr@VCRegistryBasedMetadata@Diagnostics@Microsoft@@@std@@U-$less@PEAX@2@V.c)
 *     ??$ResultFromException@V_lambda_90a4bfb17f517e7c8c87ab500d605fea_@@@wil@@YAJ$$QEAV_lambda_90a4bfb17f517e7c8c87ab500d605fea_@@@Z @ 0x18003C938 (--$ResultFromException@V_lambda_90a4bfb17f517e7c8c87ab500d605fea_@@@wil@@YAJ$$QEAV_lambda_90a4bf.c)
 *     __security_check_cookie @ 0x1800DD4C0 (__security_check_cookie.c)
 *     ??_U@YAPEAX_K@Z @ 0x1800DDC3C (--_U@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::CMetadataEngine::RegistryUpdateThreadProc(
        HANDLE *this,
        __int64 a2,
        const GUID *a3,
        const GUID *a4)
{
  HANDLE v5; // r14
  int v6; // r15d
  __int64 *v7; // rdi
  __int64 *v8; // rbx
  LSTATUS v9; // eax
  unsigned __int64 v10; // r9
  __int64 *v11; // rax
  __int64 *i; // rax
  DWORD v13; // eax
  const char *v14; // r9
  int v15; // eax
  void *v16; // r15
  unsigned __int8 v17; // di
  __int64 v18; // rax
  LSTATUS v19; // eax
  unsigned __int64 v20; // r9
  signed int LastError; // eax
  const GUID *v22; // r8
  const GUID *v23; // r9
  unsigned __int64 v24; // rcx
  wil *v25; // rcx
  __int64 result; // rax
  DWORD v27; // [rsp+30h] [rbp-78h] BYREF
  HANDLE *lpHandles; // [rsp+38h] [rbp-70h] BYREF
  unsigned int v29; // [rsp+40h] [rbp-68h] BYREF
  __int64 v30; // [rsp+48h] [rbp-60h]
  _QWORD pData[5]; // [rsp+50h] [rbp-58h] BYREF
  int v32; // [rsp+78h] [rbp-30h]
  int v33; // [rsp+7Ch] [rbp-2Ch]
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+0h]

  v30 = -2LL;
  try
  {
    if ( (unsigned int)dword_180143610 > 4
      && (qword_180143620 & 0x10000) != 0
      && (TraceLoggingHProvider)((unsigned __int64)hProvider & 0x10000) == hProvider )
    {
      TlgWrite((TraceLoggingHProvider)this, &unk_180111227, a3, a4, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
    v5 = this[13];
    lpHandles = (HANDLE *)operator new[](saturated_mul((unsigned int)((_DWORD)v5 + 1), 8uLL));
    *lpHandles = this[1];
    v6 = 1;
    v7 = (__int64 *)this[12];
    v8 = (__int64 *)*v7;
    while ( v8 != v7 )
    {
      lpHandles[v6++] = (HANDLE)v8[4];
      v9 = RegNotifyChangeKeyValue(*(HKEY *)(v8[5] + 40), *(unsigned __int8 *)(v8[5] + 48), 5u, (HANDLE)v8[4], 1);
      v10 = (unsigned __int16)v9 | 0x80070000;
      if ( v9 <= 0 )
        v10 = (unsigned int)v9;
      if ( (v10 & 0x80000000) != 0LL )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          451LL,
          (__int64)"base\\diagnosis\\diagtrack\\engine\\metadataengine.cpp",
          (const char *)v10);
      if ( !*((_BYTE *)v8 + 25) )
      {
        v11 = (__int64 *)v8[2];
        if ( *((_BYTE *)v11 + 25) )
        {
          for ( i = (__int64 *)v8[1]; !*((_BYTE *)i + 25) && v8 == (__int64 *)i[2]; i = (__int64 *)i[1] )
            v8 = i;
          v8 = i;
        }
        else
        {
          do
          {
            v8 = v11;
            v11 = (__int64 *)*v11;
          }
          while ( !*((_BYTE *)v11 + 25) );
        }
      }
    }
    while ( 1 )
    {
      v13 = WaitForMultipleObjects((_DWORD)v5 + 1, lpHandles, 0, 0xFFFFFFFF);
      if ( !v13 )
        break;
      if ( v13 == -1 )
        goto LABEL_29;
      v27 = v13;
      pData[0] = this;
      pData[1] = &lpHandles;
      pData[2] = &v27;
      v15 = wil::ResultFromException<_lambda_90a4bfb17f517e7c8c87ab500d605fea_>(pData);
      if ( v15 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x1E0,
          (__int64)"base\\diagnosis\\diagtrack\\engine\\metadataengine.cpp",
          (const char *)(unsigned int)v15);
      v16 = *(void **)(*(_QWORD *)std::map<void *,std::shared_ptr<Microsoft::Diagnostics::CRegistryBasedMetadata>>::operator[](
                                    this + 12,
                                    &lpHandles[v27])
                     + 24LL);
      v17 = *(_BYTE *)(*(_QWORD *)std::map<void *,std::shared_ptr<Microsoft::Diagnostics::CRegistryBasedMetadata>>::operator[](
                                    this + 12,
                                    &lpHandles[v27])
                     + 48LL);
      v18 = std::map<void *,std::shared_ptr<Microsoft::Diagnostics::CRegistryBasedMetadata>>::operator[](
              this + 12,
              &lpHandles[v27]);
      v19 = RegNotifyChangeKeyValue(*(HKEY *)(*(_QWORD *)v18 + 40LL), v17, 5u, v16, 1);
      v20 = (unsigned __int16)v19 | 0x80070000;
      if ( v19 <= 0 )
        v20 = (unsigned int)v19;
      if ( (v20 & 0x80000000) != 0LL )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          488LL,
          (__int64)"base\\diagnosis\\diagtrack\\engine\\metadataengine.cpp",
          (const char *)v20);
LABEL_29:
        if ( (unsigned int)dword_180143610 > 2
          && (qword_180143620 & 0x100000) != 0
          && (TraceLoggingHProvider)((unsigned __int64)hProvider & 0x100000) == hProvider )
        {
          LastError = GetLastError();
          v24 = (unsigned __int16)LastError | 0x80070000;
          if ( LastError <= 0 )
            v24 = (unsigned int)LastError;
          v29 = v24;
          pData[4] = &v29;
          v32 = 4;
          v33 = 0;
          TlgWrite((TraceLoggingHProvider)v24, &unk_1801111E4, v22, v23, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
        }
        wil::details::in1diag3::Throw_GetLastError(
          retaddr,
          (void *)0x1D6,
          (__int64)"base\\diagnosis\\diagtrack\\engine\\metadataengine.cpp",
          v14);
        break;
      }
    }
    operator delete[](lpHandles);
    result = 0LL;
  }
  catch ( ... )
  {
    v29 = wil::ResultFromCaughtException(v25);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1EC,
      (__int64)"base\\diagnosis\\diagtrack\\engine\\metadataengine.cpp",
      (const char *)v29);
    return v29;
  }
  return result;
}
