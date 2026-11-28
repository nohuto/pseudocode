/*
 * XREFs of ?QueryRunningProcessInfo@CAppIdMetadata@Diagnostics@Microsoft@@CA_NAEBUProcessKey@123@AEAUProcessInfo@123@AEAVCAppIdKey@23@@Z @ 0x180095DCC
 * Callers:
 *     ?QueryRunningSessionUserSid@CAppIdMetadata@Diagnostics@Microsoft@@CA?AV?$shared_ptr@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@IAEBUProcessKey@123@@Z @ 0x1800961C0 (-QueryRunningSessionUserSid@CAppIdMetadata@Diagnostics@Microsoft@@CA-AV-$shared_ptr@$$CBV-$basic.c)
 *     ?GetProcess@CAppIdMetadata@Diagnostics@Microsoft@@AEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBIUProcessInfo@CAppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@AEBUProcessKey@123@@Z @ 0x1800968EC (-GetProcess@CAppIdMetadata@Diagnostics@Microsoft@@AEAA-AV-$_List_iterator@V-$_List_val@U-$_List_.c)
 * Callees:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z @ 0x180005CC0 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z.c)
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z @ 0x180006DA8 (-RaiseException@Details@WRL@Microsoft@@YAXJK@Z.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18001DA5C (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?CalculateCommandLineHash@CAppIdMetadata@Diagnostics@Microsoft@@CAIAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180095C78 (-CalculateCommandLineHash@CAppIdMetadata@Diagnostics@Microsoft@@CAIAEBV-$basic_string@GU-$char_t.c)
 *     ??1CThreadPrivilegeManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800D9DF4 (--1CThreadPrivilegeManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?UpdatePrivilege@CThreadPrivilegeManager@Diagnostics@Microsoft@@QEAAJK_N@Z @ 0x1800D9E88 (-UpdatePrivilege@CThreadPrivilegeManager@Diagnostics@Microsoft@@QEAAJK_N@Z.c)
 *     __security_check_cookie @ 0x1800DD4C0 (__security_check_cookie.c)
 *     ??_U@YAPEAX_K@Z @ 0x1800DDC3C (--_U@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=4
char __fastcall Microsoft::Diagnostics::CAppIdMetadata::QueryRunningProcessInfo(
        DWORD *a1,
        struct Microsoft::Diagnostics::CAppIdMetadata::ProcessInfo *a2,
        struct Microsoft::Diagnostics::CAppIdKey *a3)
{
  char v6; // bl
  void *v7; // r14
  HANDLE v8; // rax
  unsigned int v9; // edx
  bool v10; // r8
  HANDLE v11; // rax
  _BYTE *v12; // rdi
  _BYTE *v13; // rsi
  NTSTATUS InformationProcess; // eax
  _BYTE *v15; // rbx
  __int64 v16; // rax
  unsigned __int64 v17; // r15
  char *v18; // rdx
  unsigned __int64 v19; // r8
  _BYTE *v20; // rcx
  LPWSTR v21; // rbx
  unsigned __int64 v22; // r8
  char *v23; // rdx
  unsigned __int64 v24; // r8
  char *v25; // rdx
  unsigned __int64 v26; // r8
  char *v27; // rdx
  signed int LastError; // eax
  unsigned __int64 v29; // rcx
  ULONG ReturnLength[2]; // [rsp+38h] [rbp-D0h] BYREF
  LPWSTR v32; // [rsp+40h] [rbp-C8h]
  LPWSTR StringSid; // [rsp+48h] [rbp-C0h] BYREF
  void *v34; // [rsp+50h] [rbp-B8h]
  void **v35; // [rsp+58h] [rbp-B0h]
  HANDLE v36; // [rsp+60h] [rbp-A8h]
  __int64 v37; // [rsp+68h] [rbp-A0h]
  void *Src[2]; // [rsp+70h] [rbp-98h] BYREF
  __int64 v39; // [rsp+80h] [rbp-88h]
  unsigned __int64 v40; // [rsp+88h] [rbp-80h]
  _BYTE ProcessInformation[2048]; // [rsp+98h] [rbp-70h] BYREF

  v37 = -2LL;
  v35 = &Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HANDLENullTraits>::`vftable';
  v6 = 0;
  v7 = 0LL;
  v36 = 0LL;
  v8 = OpenProcess(0x1000u, 0, *a1);
  if ( v8 )
  {
    v7 = v8;
    v36 = v8;
LABEL_9:
    v12 = 0LL;
    v34 = 0LL;
    ReturnLength[0] = 0;
    v13 = ProcessInformation;
    InformationProcess = NtQueryInformationProcess(
                           v7,
                           ProcessTelemetryIdInformation,
                           ProcessInformation,
                           0x800u,
                           ReturnLength);
    if ( InformationProcess == -2147483643 )
    {
      v15 = operator new[](ReturnLength[0]);
      if ( v15 )
      {
        operator delete[](0LL);
        v12 = v15;
        v34 = v15;
      }
      v13 = v12;
      InformationProcess = NtQueryInformationProcess(
                             v7,
                             ProcessTelemetryIdInformation,
                             v12,
                             ReturnLength[0],
                             ReturnLength);
      v6 = 0;
    }
    if ( InformationProcess >= 0 )
    {
      v16 = *((_QWORD *)a1 + 1);
      if ( !v16 || v16 == *((_QWORD *)v13 + 1) || v16 == *((_QWORD *)v13 + 2) )
      {
        *(_DWORD *)a2 = *a1;
        *((_DWORD *)a2 + 1) = *((_DWORD *)v13 + 14);
        *((_QWORD *)a2 + 1) = *((_QWORD *)v13 + 6);
        *((_QWORD *)a2 + 2) = *((_QWORD *)v13 + 1);
        *((_QWORD *)a2 + 3) = *((_QWORD *)v13 + 2);
        *((_DWORD *)a2 + 12) = 0;
        v17 = -1LL;
        if ( *((_DWORD *)v13 + 22) )
        {
          v18 = &v13[*((unsigned int *)v13 + 22)];
          v40 = 7LL;
          v39 = 0LL;
          LOWORD(Src[0]) = 0;
          if ( *(_WORD *)v18 )
          {
            v19 = -1LL;
            do
              ++v19;
            while ( *(_WORD *)&v18[2 * v19] );
          }
          else
          {
            v19 = 0LL;
          }
          std::wstring::assign(Src, v18, v19);
          *((_DWORD *)a2 + 12) = Microsoft::Diagnostics::CAppIdMetadata::CalculateCommandLineHash(Src);
          if ( v40 >= 8 )
            operator delete(Src[0]);
        }
        if ( *((_DWORD *)v13 + 18) )
        {
          v20 = &v13[*((unsigned int *)v13 + 18)];
          StringSid = 0LL;
          if ( ConvertSidToStringSidW(v20, &StringSid) )
          {
            v21 = StringSid;
            if ( StringSid )
            {
              v32 = StringSid;
              if ( *StringSid )
              {
                v22 = -1LL;
                do
                  ++v22;
                while ( StringSid[v22] );
              }
              else
              {
                v22 = 0LL;
              }
              std::wstring::assign((void **)a2 + 7, (char *)StringSid, v22);
              if ( v21 )
                LocalFree(v21);
            }
          }
        }
        *((_DWORD *)a3 + 24) = *((_DWORD *)v13 + 16);
        *((_DWORD *)a3 + 25) = *((_DWORD *)v13 + 17);
        if ( *((_DWORD *)v13 + 19) )
        {
          v23 = &v13[*((unsigned int *)v13 + 19)];
          v40 = 7LL;
          v39 = 0LL;
          LOWORD(Src[0]) = 0;
          if ( *(_WORD *)v23 )
          {
            v24 = -1LL;
            do
              ++v24;
            while ( *(_WORD *)&v23[2 * v24] );
          }
          else
          {
            v24 = 0LL;
          }
          std::wstring::assign(Src, v23, v24);
          std::wstring::operator=((void **)a3, Src);
          if ( v40 >= 8 )
            operator delete(Src[0]);
        }
        if ( *((_DWORD *)v13 + 20) )
        {
          v25 = &v13[*((unsigned int *)v13 + 20)];
          v40 = 7LL;
          v39 = 0LL;
          LOWORD(Src[0]) = 0;
          if ( *(_WORD *)v25 )
          {
            v26 = -1LL;
            do
              ++v26;
            while ( *(_WORD *)&v25[2 * v26] );
          }
          else
          {
            v26 = 0LL;
          }
          std::wstring::assign(Src, v25, v26);
          std::wstring::operator=((void **)a3 + 4, Src);
          if ( v40 >= 8 )
            operator delete(Src[0]);
        }
        if ( *((_DWORD *)v13 + 21) )
        {
          v27 = &v13[*((unsigned int *)v13 + 21)];
          v40 = 7LL;
          v39 = 0LL;
          LOWORD(Src[0]) = 0;
          if ( *(_WORD *)v27 )
          {
            do
              ++v17;
            while ( *(_WORD *)&v27[2 * v17] );
          }
          else
          {
            v17 = 0LL;
          }
          std::wstring::assign(Src, v27, v17);
          std::wstring::operator=((void **)a3 + 8, Src);
          if ( v40 >= 8 )
            operator delete(Src[0]);
        }
        v6 = 1;
      }
    }
    operator delete[](v12);
    goto LABEL_55;
  }
  if ( GetLastError() == 5 )
  {
    Src[0] = &Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HANDLENullTraits>::`vftable';
    Src[1] = 0LL;
    LOBYTE(v39) = 0;
    if ( (int)Microsoft::Diagnostics::CThreadPrivilegeManager::UpdatePrivilege(
                (Microsoft::Diagnostics::CThreadPrivilegeManager *)Src,
                v9,
                v10) >= 0 )
    {
      v11 = OpenProcess(0x1000u, 0, *a1);
      if ( v11 )
        v7 = v11;
      v36 = v7;
    }
    Microsoft::Diagnostics::CThreadPrivilegeManager::~CThreadPrivilegeManager((Microsoft::Diagnostics::CThreadPrivilegeManager *)Src);
    if ( v7 )
      goto LABEL_9;
  }
LABEL_55:
  if ( v7 && !CloseHandle(v7) )
  {
    LastError = GetLastError();
    v29 = (unsigned __int16)LastError | 0x80070000;
    if ( LastError <= 0 )
      v29 = (unsigned int)LastError;
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)v29);
    __debugbreak();
  }
  return v6;
}
