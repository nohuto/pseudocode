/*
 * XREFs of ?LoggerVPrintf@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBGPEAD@Z @ 0x180011A94
 * Callers:
 *     ?TryAddToInfoStream@CAsimovUploader@Diagnostics@Microsoft@@SAJAEBU_GUID@@0KW4SITE_CODE@@KKQEBGZZ @ 0x180063264 (-TryAddToInfoStream@CAsimovUploader@Diagnostics@Microsoft@@SAJAEBU_GUID@@0KW4SITE_CODE@@KKQEBGZZ.c)
 *     ??$ResultFromException@V_lambda_31fe535f204e05defc3c48676cb48b06_@@@wil@@YAJ$$QEAV_lambda_31fe535f204e05defc3c48676cb48b06_@@@Z @ 0x1800D81C0 (--$ResultFromException@V_lambda_31fe535f204e05defc3c48676cb48b06_@@@wil@@YAJ$$QEAV_lambda_31fe53.c)
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180006D74 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@_KG@Z @ 0x1800076F0 (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@_KG@Z.c)
 *     ?StringCchPrintfExW@@YAJPEAG_KPEAPEAGPEA_KKPEBGZZ @ 0x18001CF78 (-StringCchPrintfExW@@YAJPEAG_KPEAPEAGPEA_KKPEBGZZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::Utils::LoggerVPrintf(wchar_t *Buffer, unsigned __int16 *a2, va_list Args)
{
  unsigned __int64 v5; // r15
  __int64 v6; // r12
  unsigned __int64 v7; // rsi
  wchar_t *v8; // rax
  wchar_t *v9; // r14
  int v10; // edi
  unsigned __int64 v11; // rbp
  int v12; // eax
  wchar_t *v13; // rcx
  unsigned __int64 v14; // rdx
  wchar_t *v15; // rax
  __int64 v16; // [rsp+30h] [rbp-48h]
  __int64 v17; // [rsp+38h] [rbp-40h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]
  va_list v19; // [rsp+90h] [rbp+18h]
  unsigned __int64 v20; // [rsp+98h] [rbp+20h] BYREF

  v19 = Args;
  v17 = -2LL;
  v5 = 0LL;
  v20 = 0LL;
  LODWORD(v6) = 128;
  *((_QWORD *)Buffer + 3) = 7LL;
  *((_QWORD *)Buffer + 2) = 0LL;
  *Buffer = 0;
  LODWORD(v16) = 1;
  do
  {
    if ( (unsigned int)v6 >= 0x7FFFFFFF )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        3176LL,
        (__int64)"base\\diagnosis\\diagtrack\\common\\utils.cpp",
        (const char *)0x80070057LL);
      return;
    }
    v6 = (unsigned int)(2 * v6);
    v7 = (unsigned int)v6;
    if ( (unsigned __int64)(unsigned int)v6 > *((_QWORD *)Buffer + 2) )
    {
      std::wstring::append((_WORD **)Buffer, (unsigned int)v6 - *((_QWORD *)Buffer + 2), 0);
      Args = v19;
    }
    else
    {
      *((_QWORD *)Buffer + 2) = (unsigned int)v6;
      if ( *((_QWORD *)Buffer + 3) < 8uLL )
        v8 = Buffer;
      else
        v8 = *(wchar_t **)Buffer;
      v8[v6] = 0;
    }
    if ( !Args )
    {
      if ( *((_QWORD *)Buffer + 3) < 8uLL )
        v13 = Buffer;
      else
        v13 = *(wchar_t **)Buffer;
      v10 = StringCchPrintfExW(v13, (unsigned int)v6, 0LL, &v20, 0, a2, v16, v17);
      v5 = v20;
      goto LABEL_37;
    }
    if ( *((_QWORD *)Buffer + 3) < 8uLL )
      v9 = Buffer;
    else
      v9 = *(wchar_t **)Buffer;
    v10 = 0;
    if ( (unsigned __int64)(v6 - 1) > 0x7FFFFFFE )
      v10 = -2147024809;
    if ( v10 < 0 )
    {
      if ( (_DWORD)v6 )
        *v9 = 0;
      goto LABEL_37;
    }
    v10 = 0;
    if ( !(_DWORD)v6 )
    {
      if ( *a2 )
      {
        if ( !v9 )
        {
          v10 = -2147024809;
          goto LABEL_37;
        }
        v10 = -2147024774;
      }
LABEL_29:
      v5 = v7;
      v20 = v7;
      goto LABEL_37;
    }
    v11 = v6 - 1;
    v12 = _vsnwprintf(v9, v6 - 1, a2, Args);
    if ( v12 < 0 || v12 > v11 )
    {
      v10 = -2147024774;
LABEL_26:
      v9[v11] = 0;
      goto LABEL_27;
    }
    if ( v12 == v11 )
      goto LABEL_26;
    v11 = v12;
LABEL_27:
    v7 = (unsigned int)v6 - v11;
    if ( (int)(v10 + 0x80000000) < 0 || v10 == -2147024774 )
      goto LABEL_29;
LABEL_37:
    Args = v19;
  }
  while ( v10 == -2147024774 );
  if ( v10 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      3192LL,
      (__int64)"base\\diagnosis\\diagtrack\\common\\utils.cpp",
      (const char *)(unsigned int)v10);
    __debugbreak();
  }
  v14 = (unsigned int)v6 - v5;
  if ( v14 > *((_QWORD *)Buffer + 2) )
  {
    std::wstring::append((_WORD **)Buffer, v14 - *((_QWORD *)Buffer + 2), 0);
  }
  else
  {
    *((_QWORD *)Buffer + 2) = v14;
    if ( *((_QWORD *)Buffer + 3) < 8uLL )
      v15 = Buffer;
    else
      v15 = *(wchar_t **)Buffer;
    v15[v14] = 0;
  }
}
