/*
 * XREFs of ?Parse@CQueryResponseTpCommand@Diagnostics@Microsoft@@UEAAJPEAU_TPCXMLR_STATE@@@Z @ 0x18005D880
 * Callers:
 *     <none>
 * Callees:
 *     ?SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180001A90 (-SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV-$vector@U_GUID@@V-$allocator@U_GUID@.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800054C4 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z @ 0x180005CC0 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z.c)
 *     ?Log_HrMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ @ 0x18005DE3C (-Log_HrMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ.c)
 *     ?XmlrxReadNextNode@@YAJPEAU_TPCXMLR_STATE@@W4XmlNodeType@@@Z @ 0x1800CE4E4 (-XmlrxReadNextNode@@YAJPEAU_TPCXMLR_STATE@@W4XmlNodeType@@@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::CQueryResponseTpCommand::Parse(
        Microsoft::Diagnostics::CQueryResponseTpCommand *this,
        struct _TPCXMLR_STATE *a2)
{
  _QWORD *v2; // r15
  const wchar_t **v4; // r14
  __int64 v5; // rax
  __int64 result; // rax
  char v7; // r12
  unsigned __int64 v8; // r8
  int v9; // eax
  unsigned __int64 v10; // rax
  __int64 v11; // rdx
  wchar_t *v12; // [rsp+30h] [rbp-30h] BYREF
  wchar_t *v13; // [rsp+38h] [rbp-28h] BYREF
  _BYTE v14[8]; // [rsp+40h] [rbp-20h] BYREF
  _QWORD v15[3]; // [rsp+48h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+38h]
  wchar_t *String2; // [rsp+A8h] [rbp+48h] BYREF
  void *Src; // [rsp+B0h] [rbp+50h] BYREF
  wchar_t *String; // [rsp+B8h] [rbp+58h] BYREF

  v2 = *(_QWORD **)a2;
  v4 = (const wchar_t **)*((_QWORD *)a2 + 1);
  v5 = *((_QWORD *)a2 + 2);
  v15[0] = *(_QWORD *)a2;
  v15[1] = v4;
  v15[2] = v5;
  result = XmlrxReadNextNode((struct _TPCXMLR_STATE *)v15, XmlNodeType_Element);
  if ( (_DWORD)result == -2147023547 )
  {
    v7 = 0;
LABEL_3:
    if ( *((_QWORD *)this + 3) && v7 && *((_QWORD *)this + 6) )
    {
      return 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0xAE,
        (__int64)"base\\diagnosis\\diagtrack\\engine\\queryresponsetpcommand.cpp",
        (const char *)0x8007003ALL);
      return 2147942458LL;
    }
  }
  else if ( !(_DWORD)result && *v4 )
  {
    if ( !_wcsicmp(*v4, L"arg") )
    {
      v7 = 0;
      do
      {
        *v4 = 0LL;
        result = (*(__int64 (__fastcall **)(_QWORD, const wchar_t *, _QWORD))(*(_QWORD *)*v2 + 80LL))(*v2, L"nm", 0LL);
        if ( (_DWORD)result )
          return result;
        result = (*(__int64 (__fastcall **)(_QWORD, wchar_t **, _QWORD))(*(_QWORD *)*v2 + 128LL))(*v2, &String2, 0LL);
        if ( (int)result < 0 )
          return result;
        if ( _wcsicmp(L"manifestversion", String2) )
        {
          if ( _wcsicmp(L"ManifestRefreshInterval", String2) )
          {
            if ( _wcsicmp(L"publishedtimestamp", String2) )
            {
              if ( _wcsicmp(L"encoding", String2) )
              {
                if ( _wcsicmp(L"manifest", String2) )
                {
                  wil::details::in1diag3::Log_HrMsg(
                    retaddr,
                    (void *)0xA6,
                    (unsigned int)"base\\diagnosis\\diagtrack\\engine\\queryresponsetpcommand.cpp",
                    (const char *)0x8007003ALL,
                    (int)"Unrecognized argument in 'qryresponse' command: %S",
                    (const char *)String2);
                }
                else
                {
                  result = (*(__int64 (__fastcall **)(_QWORD, const wchar_t *, _QWORD))(*(_QWORD *)*v2 + 80LL))(
                             *v2,
                             L"val",
                             0LL);
                  if ( (_DWORD)result )
                    return result;
                  result = (*(__int64 (__fastcall **)(_QWORD, _BYTE *, _QWORD))(*(_QWORD *)*v2 + 128LL))(*v2, v14, 0LL);
                  if ( (int)result < 0 )
                    return result;
                }
              }
              else
              {
                result = (*(__int64 (__fastcall **)(_QWORD, const wchar_t *, _QWORD))(*(_QWORD *)*v2 + 80LL))(
                           *v2,
                           L"val",
                           0LL);
                if ( (_DWORD)result )
                  return result;
                result = (*(__int64 (__fastcall **)(_QWORD, wchar_t **, _QWORD))(*(_QWORD *)*v2 + 128LL))(
                           *v2,
                           &v13,
                           0LL);
                if ( (int)result < 0 )
                  return result;
                if ( _wcsicmp(L"base64", v13) )
                {
                  v11 = 154LL;
                  goto LABEL_51;
                }
                v7 = 1;
              }
            }
            else
            {
              result = (*(__int64 (__fastcall **)(_QWORD, const wchar_t *, _QWORD))(*(_QWORD *)*v2 + 80LL))(
                         *v2,
                         L"val",
                         0LL);
              if ( (_DWORD)result )
                return result;
              result = (*(__int64 (__fastcall **)(_QWORD, wchar_t **, _QWORD))(*(_QWORD *)*v2 + 128LL))(*v2, &v12, 0LL);
              if ( (int)result < 0 )
                return result;
              v10 = _wcstoui64(v12, 0LL, 0);
              *((_QWORD *)this + 6) = v10;
              if ( !v10 )
              {
                v11 = 148LL;
LABEL_51:
                wil::details::in1diag3::Return_HrPreRelease(
                  retaddr,
                  (void *)v11,
                  (__int64)"base\\diagnosis\\diagtrack\\engine\\queryresponsetpcommand.cpp",
                  (const char *)0x8007003ALL);
                return 2147942458LL;
              }
            }
          }
          else
          {
            result = (*(__int64 (__fastcall **)(_QWORD, const wchar_t *, _QWORD))(*(_QWORD *)*v2 + 80LL))(
                       *v2,
                       L"val",
                       0LL);
            if ( (_DWORD)result )
              return result;
            result = (*(__int64 (__fastcall **)(_QWORD, wchar_t **, _QWORD))(*(_QWORD *)*v2 + 128LL))(*v2, &String, 0LL);
            if ( (int)result < 0 )
              return result;
            v9 = _wcstoui64(String, 0LL, 0);
            *((_DWORD *)this + 10) = v9;
            if ( !v9 )
            {
              v11 = 138LL;
              goto LABEL_51;
            }
            *((_DWORD *)this + 10) = 60000 * v9;
          }
        }
        else
        {
          result = (*(__int64 (__fastcall **)(_QWORD, const wchar_t *, _QWORD))(*(_QWORD *)*v2 + 80LL))(
                     *v2,
                     L"val",
                     0LL);
          if ( (_DWORD)result )
            return result;
          result = (*(__int64 (__fastcall **)(_QWORD, void **, _QWORD))(*(_QWORD *)*v2 + 128LL))(*v2, &Src, 0LL);
          if ( (int)result < 0 )
            return result;
          if ( *(_WORD *)Src )
          {
            v8 = -1LL;
            do
              ++v8;
            while ( *((_WORD *)Src + v8) );
          }
          else
          {
            v8 = 0LL;
          }
          std::wstring::assign((void **)this + 1, (char *)Src, v8);
        }
        result = XmlrxReadNextNode((struct _TPCXMLR_STATE *)v15, XmlNodeType_EndElement);
        if ( (_DWORD)result )
          return result;
        if ( !*v4 || _wcsicmp(*v4, L"arg") )
          return 2147942523LL;
        *v4 = 0LL;
        result = XmlrxReadNextNode((struct _TPCXMLR_STATE *)v15, XmlNodeType_Element);
        if ( (_DWORD)result == -2147023547 )
          goto LABEL_3;
        if ( (_DWORD)result || !*v4 )
          return result;
      }
      while ( !_wcsicmp(*v4, L"arg") );
    }
    return 2147942523LL;
  }
  return result;
}
