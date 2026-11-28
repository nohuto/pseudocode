/*
 * XREFs of ?CopyDirectory@Utils@Diagnostics@Microsoft@@SAJPEBG0PEAU_SECURITY_ATTRIBUTES@@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18000F8A4
 * Callers:
 *     ?CopyOutputDirectory@CEscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEBV?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@5@@Z @ 0x18005AAD8 (-CopyOutputDirectory@CEscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEBV-$shared_ptr@VIScenario.c)
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800054C4 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z @ 0x180005CC0 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z.c)
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@_KG@Z @ 0x1800076F0 (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@_KG@Z.c)
 *     ?Return_GetLastErrorPreRelease@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18000AD94 (-Return_GetLastErrorPreRelease@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?RecursivelyDeleteDirectory@Utils@Diagnostics@Microsoft@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18000F2D0 (-RecursivelyDeleteDirectory@Utils@Diagnostics@Microsoft@@SAJAEBV-$basic_string@GU-$char_traits@G.c)
 *     ?CopyFiles@Utils@Diagnostics@Microsoft@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV45@1PEAVCWideStringStream@23@_N@Z @ 0x18000FF18 (-CopyFiles@Utils@Diagnostics@Microsoft@@SAJAEBV-$basic_string@GU-$char_traits@G@std@@V-$allocato.c)
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z @ 0x180017698 (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z.c)
 *     ?CreateDirectoryAndGetHandle@@YAHPEBGPEAU_SECURITY_ATTRIBUTES@@PEAPEAXKK@Z @ 0x18001E42C (-CreateDirectoryAndGetHandle@@YAHPEBGPEAU_SECURITY_ATTRIBUTES@@PEAPEAXKK@Z.c)
 *     __security_check_cookie @ 0x1800DD4C0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::Utils::CopyDirectory(
        char *Src,
        PCWSTR Name,
        struct _SECURITY_ATTRIBUTES *a3,
        void **a4)
{
  const char *v8; // r9
  unsigned int v9; // ebx
  wil *v10; // rcx
  __int64 result; // rax
  char *v12; // rbx
  unsigned int v13; // edi
  void **v14; // rax
  WCHAR *v15; // rdx
  DWORD FinalPathNameByHandleW; // eax
  const char *v17; // r9
  __int64 v18; // rsi
  unsigned int v19; // edi
  void **v20; // rax
  WCHAR *v21; // rdx
  const char *v22; // r9
  unsigned int LastErrorPreRelease; // edi
  void **v24; // rax
  unsigned __int64 v25; // rsi
  unsigned __int64 v26; // r8
  int v27; // esi
  unsigned int v28; // [rsp+20h] [rbp-A8h]
  int v29; // [rsp+20h] [rbp-A8h]
  HANDLE hObject[2]; // [rsp+30h] [rbp-98h] BYREF
  void *v31[2]; // [rsp+40h] [rbp-88h] BYREF
  __int64 v32; // [rsp+50h] [rbp-78h]
  unsigned __int64 v33; // [rsp+58h] [rbp-70h]
  void *Srca[2]; // [rsp+60h] [rbp-68h] BYREF
  __int64 v35; // [rsp+70h] [rbp-58h]
  unsigned __int64 v36; // [rsp+78h] [rbp-50h]
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+0h]

  hObject[1] = (HANDLE)-2LL;
  try
  {
    std::wstring::assign(a4, (char *)&psz, 0LL);
    hObject[0] = 0LL;
    if ( (unsigned int)CreateDirectoryAndGetHandle(Name, a3, hObject, 0, v28) )
    {
      v12 = (char *)hObject[0];
      if ( (((unsigned __int64)hObject[0] + 1) & 0xFFFFFFFFFFFFFFFEuLL) != 0 )
      {
        if ( (unsigned __int64)a4[2] < 0x104 )
        {
          std::wstring::append((_WORD **)a4, 260LL - (_QWORD)a4[2], 0);
        }
        else
        {
          a4[2] = (void *)260;
          if ( (unsigned __int64)a4[3] < 8 )
            v14 = a4;
          else
            v14 = (void **)*a4;
          *((_WORD *)v14 + 260) = 0;
        }
        if ( (unsigned __int64)a4[3] < 8 )
          v15 = (WCHAR *)a4;
        else
          v15 = (WCHAR *)*a4;
        FinalPathNameByHandleW = GetFinalPathNameByHandleW(v12, v15, 0x104u, 0);
        v18 = FinalPathNameByHandleW;
        if ( FinalPathNameByHandleW )
        {
          if ( FinalPathNameByHandleW < 0x104 )
            goto LABEL_33;
          if ( FinalPathNameByHandleW > (unsigned __int64)a4[2] )
          {
            std::wstring::append((_WORD **)a4, FinalPathNameByHandleW - (_QWORD)a4[2], 0);
          }
          else
          {
            a4[2] = (void *)FinalPathNameByHandleW;
            v20 = (unsigned __int64)a4[3] < 8 ? a4 : (void **)*a4;
            *((_WORD *)v20 + v18) = 0;
          }
          v21 = (unsigned __int64)a4[3] < 8 ? (WCHAR *)a4 : (WCHAR *)*a4;
          LODWORD(v18) = GetFinalPathNameByHandleW(v12, v21, v18, 0);
          if ( (_DWORD)v18 )
          {
LABEL_33:
            if ( (unsigned int)v18 > (unsigned __int64)a4[2] )
            {
              std::wstring::append((_WORD **)a4, (unsigned int)v18 - (_QWORD)a4[2], 0);
            }
            else
            {
              a4[2] = (void *)(unsigned int)v18;
              if ( (unsigned __int64)a4[3] < 8 )
                v24 = a4;
              else
                v24 = (void **)*a4;
              *((_WORD *)v24 + (unsigned int)v18) = 0;
            }
            std::wstring::append(a4, (void *)L"\\");
            v36 = 7LL;
            v35 = 0LL;
            LOWORD(Srca[0]) = 0;
            v25 = -1LL;
            if ( *(_WORD *)Src )
            {
              v26 = -1LL;
              do
                ++v26;
              while ( *(_WORD *)&Src[2 * v26] );
            }
            else
            {
              v26 = 0LL;
            }
            std::wstring::assign(Srca, Src, v26);
            std::wstring::append(Srca, L"\\*");
            v33 = 7LL;
            v32 = 0LL;
            LOWORD(v31[0]) = 0;
            if ( *(_WORD *)Src )
            {
              do
                ++v25;
              while ( *(_WORD *)&Src[2 * v25] );
            }
            else
            {
              v25 = 0LL;
            }
            std::wstring::assign(v31, Src, v25);
            std::wstring::append(v31, (void *)L"\\");
            LOBYTE(v29) = 0;
            v27 = Microsoft::Diagnostics::Utils::CopyFiles((unsigned int)Srca, (unsigned int)v31, (_DWORD)a4, 0, v29);
            if ( v27 >= 0 )
            {
              if ( v33 >= 8 )
                operator delete(v31[0]);
              v33 = 7LL;
              v32 = 0LL;
              LOWORD(v31[0]) = 0;
              if ( v36 >= 8 )
                operator delete(Srca[0]);
              v36 = 7LL;
              v35 = 0LL;
              LOWORD(Srca[0]) = 0;
              CloseHandle(v12);
              result = 0LL;
            }
            else
            {
              Microsoft::Diagnostics::Utils::RecursivelyDeleteDirectory(a4);
              wil::details::in1diag3::Return_HrPreRelease(
                retaddr,
                (void *)0x922,
                (__int64)"base\\diagnosis\\diagtrack\\common\\utils.cpp",
                (const char *)(unsigned int)v27);
              if ( v33 >= 8 )
                operator delete(v31[0]);
              v33 = 7LL;
              v32 = 0LL;
              LOWORD(v31[0]) = 0;
              if ( v36 >= 8 )
                operator delete(Srca[0]);
              v36 = 7LL;
              v35 = 0LL;
              LOWORD(Srca[0]) = 0;
              CloseHandle(v12);
              result = (unsigned int)v27;
            }
          }
          else
          {
            LastErrorPreRelease = wil::details::in1diag3::Return_GetLastErrorPreRelease(
                                    retaddr,
                                    (void *)0x908,
                                    (__int64)"base\\diagnosis\\diagtrack\\common\\utils.cpp",
                                    v22);
            CloseHandle(v12);
            result = LastErrorPreRelease;
          }
        }
        else
        {
          v19 = wil::details::in1diag3::Return_GetLastErrorPreRelease(
                  retaddr,
                  (void *)0x8FC,
                  (__int64)"base\\diagnosis\\diagtrack\\common\\utils.cpp",
                  v17);
          CloseHandle(v12);
          result = v19;
        }
      }
      else
      {
        v13 = wil::details::in1diag3::Return_GetLastErrorPreRelease(
                retaddr,
                (void *)0x8F2,
                (__int64)"base\\diagnosis\\diagtrack\\common\\utils.cpp",
                v8);
        v10 = (wil *)(v12 - 1);
        if ( (unsigned __int64)(v12 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
          CloseHandle(v12);
        result = v13;
      }
    }
    else
    {
      v9 = wil::details::in1diag3::Return_GetLastErrorPreRelease(
             retaddr,
             (void *)0x8ED,
             (__int64)"base\\diagnosis\\diagtrack\\common\\utils.cpp",
             v8);
      v10 = (wil *)hObject[0];
      if ( (unsigned __int64)hObject[0] - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
        CloseHandle(hObject[0]);
      result = v9;
    }
  }
  catch ( ... )
  {
    LODWORD(hObject[0]) = wil::ResultFromCaughtException(v10);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x927,
      (__int64)"base\\diagnosis\\diagtrack\\common\\utils.cpp",
      (const char *)LODWORD(hObject[0]));
    return LODWORD(hObject[0]);
  }
  return result;
}
