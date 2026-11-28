/*
 * XREFs of ?s_RegisterIdleTask@CTileCacheManager@@SAJ_N@Z @ 0x180320FDC
 * Callers:
 *     ?s_EnableIdleTask@CTileCacheManager@@SAJ_N@Z @ 0x180320C1C (-s_EnableIdleTask@CTileCacheManager@@SAJ_N@Z.c)
 * Callees:
 *     TemplateEventDescriptor @ 0x18002B604 (TemplateEventDescriptor.c)
 *     Template_q @ 0x18002B618 (Template_q.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180051058 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B8D4 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?s_GetIdleTaskName@CTileCacheManager@@SAJPEBG_KPEAPEAG@Z @ 0x180320DE0 (-s_GetIdleTaskName@CTileCacheManager@@SAJPEBG_KPEAPEAG@Z.c)
 *     ?s_GetPersonalizedTaskXML@CTileCacheManager@@SAJPEBG_KPEAPEAG@Z @ 0x180320EB0 (-s_GetPersonalizedTaskXML@CTileCacheManager@@SAJPEBG_KPEAPEAG@Z.c)
 *     ?s_GetTaskSDDL@CTileCacheManager@@SAJPEBG_KPEAPEAG@Z @ 0x180320F48 (-s_GetTaskSDDL@CTileCacheManager@@SAJPEBG_KPEAPEAG@Z.c)
 */

__int64 __fastcall CTileCacheManager::s_RegisterIdleTask(char a1)
{
  PSID *v2; // r15
  HANDLE CurrentProcess; // rax
  int Error; // r14d
  const unsigned __int16 *v5; // rcx
  __int64 v6; // rbx
  signed int v7; // eax
  unsigned __int16 *v8; // rsi
  OLECHAR *v9; // rdi
  HRESULT v10; // eax
  __int64 v11; // rax
  __int64 (__fastcall *v12)(LPVOID, VARIANTARG *, __int128 *, __int128 *, __int128 *); // rdi
  LPVOID v13; // r14
  OLECHAR *v14; // rbx
  unsigned int v15; // r12d
  HRESULT v16; // eax
  LONG lVal; // ecx
  __int64 v18; // rax
  __int64 (__fastcall *v19)(__int64 *, unsigned __int16 *, BSTR, _QWORD, __int128 *, __int128 *, int, VARIANTARG *, _QWORD); // r14
  VARIANTARG pvarg; // [rsp+50h] [rbp-B0h] BYREF
  VARIANTARG v22; // [rsp+68h] [rbp-98h] BYREF
  LPVOID ppv; // [rsp+80h] [rbp-80h] BYREF
  VARIANTARG v24; // [rsp+88h] [rbp-78h] BYREF
  __int64 *v25; // [rsp+A0h] [rbp-60h] BYREF
  BSTR bstrString; // [rsp+A8h] [rbp-58h] BYREF
  unsigned __int16 *v27; // [rsp+B0h] [rbp-50h] BYREF
  OLECHAR *psz; // [rsp+B8h] [rbp-48h] BYREF
  VARIANTARG v29; // [rsp+C0h] [rbp-40h] BYREF
  __int128 v30; // [rsp+E0h] [rbp-20h] BYREF
  __int64 v31; // [rsp+F0h] [rbp-10h]
  __int128 v32; // [rsp+100h] [rbp+0h] BYREF
  __int64 v33; // [rsp+110h] [rbp+10h]
  VARIANTARG v34; // [rsp+120h] [rbp+20h] BYREF
  __int128 v35; // [rsp+140h] [rbp+40h] BYREF
  __int64 v36; // [rsp+150h] [rbp+50h]
  DWORD TokenInformationLength; // [rsp+1A8h] [rbp+A8h] BYREF
  LPWSTR StringSid; // [rsp+1B0h] [rbp+B0h] BYREF
  HANDLE TokenHandle; // [rsp+1B8h] [rbp+B8h] BYREF

  TokenHandle = 0LL;
  v2 = 0LL;
  CurrentProcess = GetCurrentProcess();
  if ( OpenProcessToken(CurrentProcess, 8u, &TokenHandle) )
  {
    TokenInformationLength = 0;
    if ( GetTokenInformation(TokenHandle, TokenUser, 0LL, 0, &TokenInformationLength)
      || GetLastError() == 122
      || (Error = ResultFromKnownLastError(), Error >= 0) )
    {
      v2 = (PSID *)operator new[](TokenInformationLength, (const struct std::nothrow_t *)&std::nothrow);
      if ( v2 )
      {
        Error = 0;
        if ( !GetTokenInformation(TokenHandle, TokenUser, v2, TokenInformationLength, &TokenInformationLength) )
          Error = ResultFromKnownLastError();
      }
      else
      {
        Error = -2147024882;
      }
    }
    CloseHandle(TokenHandle);
    TokenHandle = 0LL;
  }
  else
  {
    Error = ResultFromKnownLastError();
  }
  v5 = 0LL;
  v6 = 0LL;
  StringSid = 0LL;
  if ( Error >= 0 )
  {
    LocalFree(0LL);
    if ( ConvertSidToStringSidW(*v2, &StringSid) )
    {
      v5 = (const unsigned __int16 *)StringSid;
      v6 = -1LL;
      do
        ++v6;
      while ( StringSid[v6] );
    }
    else
    {
      v7 = ResultFromKnownLastError();
      v5 = (const unsigned __int16 *)StringSid;
      Error = v7;
    }
  }
  v27 = 0LL;
  v8 = 0LL;
  if ( Error >= 0 )
  {
    Error = CTileCacheManager::s_GetIdleTaskName(v5, v6, &v27);
    if ( Error < 0 )
    {
      v8 = v27;
    }
    else
    {
      if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
        TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &Tiles_Cache_IdleTaskCreate_Start);
      ppv = 0LL;
      v25 = 0LL;
      v9 = 0LL;
      bstrString = 0LL;
      psz = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
      v10 = CoCreateInstance(&CLSID_TaskScheduler, 0LL, 1u, &GUID_2faba4c7_4da9_4013_9697_20cc3fd40f85, &ppv);
      v8 = v27;
      Error = v10;
      if ( v10 >= 0 )
      {
        Error = CTileCacheManager::s_GetPersonalizedTaskXML(
                  (const unsigned __int16 *)StringSid,
                  v6,
                  (unsigned __int16 **)&bstrString);
        if ( Error >= 0 )
        {
          Error = CTileCacheManager::s_GetTaskSDDL((const unsigned __int16 *)StringSid, v6, (unsigned __int16 **)&psz);
          if ( Error < 0 )
            goto LABEL_43;
          v36 = 0LL;
          v31 = 0LL;
          memset(&v22, 0, sizeof(v22));
          memset(&v24, 0, sizeof(v24));
          memset(&v29, 0, sizeof(v29));
          v35 = 0u;
          memset(&pvarg, 0, sizeof(pvarg));
          v11 = *(_QWORD *)ppv;
          v30 = 0u;
          v12 = *(__int64 (__fastcall **)(LPVOID, VARIANTARG *, __int128 *, __int128 *, __int128 *))(v11 + 80);
          v32 = 0u;
          v33 = 0LL;
          memset(&v34, 0, sizeof(v34));
          Error = v12(ppv, &v34, &v32, &v30, &v35);
          VariantClear(&pvarg);
          if ( v29.vt == 4095 )
            v29.vt = 8;
          VariantClear(&v29);
          if ( v24.vt == 4095 )
            v24.vt = 8;
          VariantClear(&v24);
          if ( v22.vt == 4095 )
            v22.vt = 8;
          VariantClear(&v22);
          if ( Error < 0
            || (v13 = ppv,
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v25),
                v14 = SysAllocString(L"\\"),
                Error = (*(__int64 (__fastcall **)(LPVOID, OLECHAR *, __int64 **))(*(_QWORD *)v13 + 56LL))(
                          v13,
                          v14,
                          &v25),
                SysFreeString(v14),
                Error < 0) )
          {
LABEL_43:
            v9 = psz;
          }
          else
          {
            pvarg.vt = 0;
            v15 = a1 != 0 ? 0xFFFFFFF8 : 0;
            v16 = VariantClear(&pvarg);
            lVal = pvarg.lVal;
            v9 = psz;
            if ( v16 < 0 )
              lVal = v16;
            pvarg.lVal = lVal;
            pvarg.vt = 8;
            pvarg.llVal = (LONGLONG)SysAllocString(psz);
            if ( !pvarg.llVal && v9 )
            {
              pvarg.lVal = -2147024882;
              pvarg.vt = 10;
            }
            v34 = pvarg;
            memset(&v24, 0, sizeof(v24));
            memset(&v22, 0, sizeof(v22));
            v18 = *v25;
            v32 = 0u;
            v19 = *(__int64 (__fastcall **)(__int64 *, unsigned __int16 *, BSTR, _QWORD, __int128 *, __int128 *, int, VARIANTARG *, _QWORD))(v18 + 128);
            v33 = 0LL;
            v30 = 0u;
            v31 = 0LL;
            Error = v19(v25, v8, bstrString, v15 + 14, &v30, &v32, 3, &v34, 0LL);
            if ( v22.vt == 4095 )
              v22.vt = 8;
            VariantClear(&v22);
            if ( v24.vt == 4095 )
              v24.vt = 8;
            VariantClear(&v24);
            if ( pvarg.vt == 4095 )
              pvarg.vt = 8;
            VariantClear(&pvarg);
          }
        }
      }
      if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
        Template_q(Microsoft_Windows_Immersive_ShellHandle, &Tiles_Cache_IdleTaskCreate_Stop, Error);
      SysFreeString(v9);
      SysFreeString(bstrString);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v25);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
    }
  }
  if ( v2 )
    operator delete[](v2);
  SysFreeString((BSTR)v8);
  LocalFree(StringSid);
  return (unsigned int)Error;
}
