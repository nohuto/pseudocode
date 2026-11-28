/*
 * XREFs of ?QueryRunningSessionUserSid@CAppIdMetadata@Diagnostics@Microsoft@@CA?AV?$shared_ptr@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@IAEBUProcessKey@123@@Z @ 0x1800961C0
 * Callers:
 *     ?AddProcess@CAppIdMetadata@Diagnostics@Microsoft@@AEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBIUProcessInfo@CAppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@AEBUProcessInfo@123@@Z @ 0x180096C14 (-AddProcess@CAppIdMetadata@Diagnostics@Microsoft@@AEAA-AV-$_List_iterator@V-$_List_val@U-$_List_.c)
 * Callees:
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z @ 0x180006DA8 (-RaiseException@Details@WRL@Microsoft@@YAXJK@Z.c)
 *     ??1CAppIdKey@Diagnostics@Microsoft@@QEAA@XZ @ 0x180094018 (--1CAppIdKey@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?QueryRunningProcessInfo@CAppIdMetadata@Diagnostics@Microsoft@@CA_NAEBUProcessKey@123@AEAUProcessInfo@123@AEAVCAppIdKey@23@@Z @ 0x180095DCC (-QueryRunningProcessInfo@CAppIdMetadata@Diagnostics@Microsoft@@CA_NAEBUProcessKey@123@AEAUProces.c)
 *     ??$make_shared@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAG@std@@YA?AV?$shared_ptr@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@0@$$QEAPEAG@Z @ 0x180097BE8 (--$make_shared@$$CBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@PEAG@std@@YA-AV.c)
 *     ??$_Resetp@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@?$shared_ptr@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@AEAAXPEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@@Z @ 0x180098780 (--$_Resetp@$$CBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@-$shared_ptr@$$CBV.c)
 *     ?Dereference@CAppIdCache@Diagnostics@Microsoft@@AEAAXAEAV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUAppIdCacheEntry@CAppIdCache@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@Z @ 0x1800C201C (-Dereference@CAppIdCache@Diagnostics@Microsoft@@AEAAXAEAV-$_List_iterator@V-$_List_val@U-$_List_.c)
 *     __security_check_cookie @ 0x1800DD4C0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=6
_QWORD *__fastcall Microsoft::Diagnostics::CAppIdMetadata::QueryRunningSessionUserSid(_QWORD *a1, ULONG a2, __int64 a3)
{
  HANDLE v6; // rax
  void *v7; // rsi
  signed int LastError; // eax
  unsigned __int64 v9; // rcx
  signed int v10; // eax
  unsigned __int64 v11; // rcx
  LPWSTR v12; // rbx
  signed int v13; // eax
  unsigned __int64 v14; // rcx
  signed int v15; // eax
  unsigned __int64 v16; // rcx
  signed int v17; // eax
  unsigned __int64 v18; // rcx
  signed int v19; // eax
  unsigned __int64 v20; // rcx
  signed int v21; // eax
  unsigned __int64 v22; // rcx
  signed int v23; // eax
  unsigned __int64 v24; // rcx
  signed int v25; // eax
  unsigned __int64 v26; // rcx
  signed int v27; // eax
  unsigned __int64 v28; // rcx
  signed int v29; // eax
  unsigned __int64 v30; // rcx
  signed int v31; // eax
  unsigned __int64 v32; // rcx
  HANDLE phToken; // [rsp+40h] [rbp-C8h] BYREF
  __int64 v35; // [rsp+48h] [rbp-C0h]
  LPWSTR StringSid; // [rsp+50h] [rbp-B8h] BYREF
  DWORD ReturnLength[2]; // [rsp+58h] [rbp-B0h] BYREF
  void **v38; // [rsp+60h] [rbp-A8h]
  HANDLE v39; // [rsp+68h] [rbp-A0h]
  LPWSTR v40; // [rsp+70h] [rbp-98h]
  _QWORD *v41; // [rsp+78h] [rbp-90h]
  __int64 v42; // [rsp+80h] [rbp-88h]
  PSID TokenInformation[12]; // [rsp+88h] [rbp-80h] BYREF
  _QWORD v44[2]; // [rsp+E8h] [rbp-20h] BYREF
  __int64 v45; // [rsp+F8h] [rbp-10h]
  __int64 v46; // [rsp+100h] [rbp-8h]
  __int128 v47; // [rsp+108h] [rbp+0h] BYREF
  int v48; // [rsp+118h] [rbp+10h]
  void *v49; // [rsp+120h] [rbp+18h]
  __int64 v50; // [rsp+130h] [rbp+28h]
  unsigned __int64 v51; // [rsp+138h] [rbp+30h]
  __int64 v52; // [rsp+140h] [rbp+38h]
  char v53; // [rsp+148h] [rbp+40h]
  void *v54[4]; // [rsp+158h] [rbp+50h] BYREF
  __int16 v55; // [rsp+178h] [rbp+70h]
  __int64 v56; // [rsp+188h] [rbp+80h]
  __int64 v57; // [rsp+190h] [rbp+88h]
  __int16 v58; // [rsp+198h] [rbp+90h]
  __int64 v59; // [rsp+1A8h] [rbp+A0h]
  __int64 v60; // [rsp+1B0h] [rbp+A8h]
  __int64 v61; // [rsp+1B8h] [rbp+B0h]

  v42 = -2LL;
  v41 = a1;
  LODWORD(v35) = 0;
  v38 = &Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HANDLENullTraits>::`vftable';
  v39 = 0LL;
  v6 = OpenProcess(0x1000u, 0, *(_DWORD *)a3);
  v7 = v6;
  if ( !v6 )
  {
LABEL_88:
    *a1 = 0LL;
    a1[1] = 0LL;
    std::shared_ptr<std::wstring const>::_Resetp<std::wstring const>(a1);
    return a1;
  }
  v39 = v6;
  phToken = 0LL;
  if ( WTSQueryUserToken(a2, &phToken) && phToken )
  {
    if ( !GetTokenInformation(phToken, TokenUser, TokenInformation, 0x58u, ReturnLength) )
    {
      *a1 = 0LL;
      a1[1] = 0LL;
      std::shared_ptr<std::wstring const>::_Resetp<std::wstring const>(a1);
      if ( phToken )
      {
        if ( !CloseHandle(phToken) )
        {
          LastError = GetLastError();
          v9 = (unsigned __int16)LastError | 0x80070000;
          if ( LastError <= 0 )
            v9 = (unsigned int)LastError;
          Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)v9);
          __debugbreak();
        }
        phToken = 0LL;
      }
      if ( CloseHandle(v7) )
        return a1;
      v10 = GetLastError();
      v11 = (unsigned __int16)v10 | 0x80070000;
      if ( v10 <= 0 )
        v11 = (unsigned int)v10;
      Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)v11);
    }
    StringSid = 0LL;
    if ( ConvertSidToStringSidW(TokenInformation[0], &StringSid) )
    {
      v12 = StringSid;
      if ( StringSid )
      {
        v40 = StringSid;
        v44[0] = 0LL;
        v44[1] = 0LL;
        v45 = 0LL;
        v46 = 0LL;
        v47 = 0LL;
        v48 = 0;
        v51 = 7LL;
        v50 = 0LL;
        LOWORD(v49) = 0;
        v52 = 0LL;
        v53 = 0;
        v54[3] = (void *)7;
        v54[2] = 0LL;
        LOWORD(v54[0]) = 0;
        v57 = 7LL;
        v56 = 0LL;
        v55 = 0;
        v60 = 7LL;
        v59 = 0LL;
        v58 = 0;
        v61 = 0LL;
        if ( !Microsoft::Diagnostics::CAppIdMetadata::QueryRunningProcessInfo(
                (DWORD *)a3,
                (struct Microsoft::Diagnostics::CAppIdMetadata::ProcessInfo *)v44,
                (struct Microsoft::Diagnostics::CAppIdKey *)v54) )
        {
          *a1 = 0LL;
          a1[1] = 0LL;
          std::shared_ptr<std::wstring const>::_Resetp<std::wstring const>(a1);
          LODWORD(v35) = 1;
          Microsoft::Diagnostics::CAppIdKey::~CAppIdKey(v54);
          if ( v51 >= 8 )
            operator delete(v49);
          v51 = 7LL;
          v50 = 0LL;
          LOWORD(v49) = 0;
          if ( (_QWORD)v47 )
          {
            Microsoft::Diagnostics::CAppIdCache::Dereference(v47, (char *)&v47 + 8);
            v47 = 0uLL;
          }
          if ( v12 )
            LocalFree(v12);
          if ( phToken )
          {
            if ( !CloseHandle(phToken) )
            {
              v13 = GetLastError();
              v14 = (unsigned __int16)v13 | 0x80070000;
              if ( v13 <= 0 )
                v14 = (unsigned int)v13;
              Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)v14);
              __debugbreak();
            }
            phToken = 0LL;
          }
          if ( CloseHandle(v7) )
            return a1;
          v15 = GetLastError();
          v16 = (unsigned __int16)v15 | 0x80070000;
          if ( v15 <= 0 )
            v16 = (unsigned int)v15;
          Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)v16);
        }
        if ( v45 == *(_QWORD *)(a3 + 8) && HIDWORD(v44[0]) == a2 )
        {
          std::make_shared<std::wstring const,unsigned short *>(a1, &StringSid);
          LODWORD(v35) = 1;
          Microsoft::Diagnostics::CAppIdKey::~CAppIdKey(v54);
          if ( v51 >= 8 )
            operator delete(v49);
          v51 = 7LL;
          v50 = 0LL;
          LOWORD(v49) = 0;
          if ( (_QWORD)v47 )
          {
            Microsoft::Diagnostics::CAppIdCache::Dereference(v47, (char *)&v47 + 8);
            v47 = 0uLL;
          }
          if ( v12 )
            LocalFree(v12);
          if ( phToken )
          {
            if ( !CloseHandle(phToken) )
            {
              v17 = GetLastError();
              v18 = (unsigned __int16)v17 | 0x80070000;
              if ( v17 <= 0 )
                v18 = (unsigned int)v17;
              Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)v18);
              __debugbreak();
            }
            phToken = 0LL;
          }
          if ( CloseHandle(v7) )
            return a1;
          v19 = GetLastError();
          v20 = (unsigned __int16)v19 | 0x80070000;
          if ( v19 <= 0 )
            v20 = (unsigned int)v19;
          Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)v20);
        }
        *a1 = 0LL;
        a1[1] = 0LL;
        std::shared_ptr<std::wstring const>::_Resetp<std::wstring const>(a1);
        LODWORD(v35) = 1;
        Microsoft::Diagnostics::CAppIdKey::~CAppIdKey(v54);
        if ( v51 >= 8 )
          operator delete(v49);
        v51 = 7LL;
        v50 = 0LL;
        LOWORD(v49) = 0;
        if ( (_QWORD)v47 )
        {
          Microsoft::Diagnostics::CAppIdCache::Dereference(v47, (char *)&v47 + 8);
          v47 = 0uLL;
        }
        if ( v12 )
          LocalFree(v12);
        if ( phToken )
        {
          if ( !CloseHandle(phToken) )
          {
            v21 = GetLastError();
            v22 = (unsigned __int16)v21 | 0x80070000;
            if ( v21 <= 0 )
              v22 = (unsigned int)v21;
            Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)v22);
            __debugbreak();
          }
          phToken = 0LL;
        }
        if ( CloseHandle(v7) )
          return a1;
        v23 = GetLastError();
        v24 = (unsigned __int16)v23 | 0x80070000;
        if ( v23 <= 0 )
          v24 = (unsigned int)v23;
        Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)v24);
      }
    }
    *a1 = 0LL;
    a1[1] = 0LL;
    std::shared_ptr<std::wstring const>::_Resetp<std::wstring const>(a1);
    if ( phToken )
    {
      if ( !CloseHandle(phToken) )
      {
        v25 = GetLastError();
        v26 = (unsigned __int16)v25 | 0x80070000;
        if ( v25 <= 0 )
          v26 = (unsigned int)v25;
        Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)v26);
        __debugbreak();
      }
      phToken = 0LL;
    }
    if ( CloseHandle(v7) )
      return a1;
    v27 = GetLastError();
    v28 = (unsigned __int16)v27 | 0x80070000;
    if ( v27 <= 0 )
      v28 = (unsigned int)v27;
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)v28);
  }
  *a1 = 0LL;
  a1[1] = 0LL;
  std::shared_ptr<std::wstring const>::_Resetp<std::wstring const>(a1);
  if ( phToken )
  {
    if ( !CloseHandle(phToken) )
    {
      v29 = GetLastError();
      v30 = (unsigned __int16)v29 | 0x80070000;
      if ( v29 <= 0 )
        v30 = (unsigned int)v29;
      Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)v30);
      __debugbreak();
    }
    phToken = 0LL;
  }
  if ( !CloseHandle(v7) )
  {
    v31 = GetLastError();
    v32 = (unsigned __int16)v31 | 0x80070000;
    if ( v31 <= 0 )
      v32 = (unsigned int)v31;
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)v32);
    goto LABEL_88;
  }
  return a1;
}
