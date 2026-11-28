/*
 * XREFs of ?LogFailure@details@wil@@YAXPEAXIPEBD110W4FailureType@2@JPEBG_NPEAG_KPEAD6PEAUFailureInfo@2@@Z @ 0x18006C1E8
 * Callers:
 *     ?ReportFailure@details@wil@@YAXPEAXIPEBD110W4FailureType@2@JPEBGW4ReportFailureOptions@12@@Z @ 0x18006C11C (-ReportFailure@details@wil@@YAXPEAXIPEBD110W4FailureType@2@JPEBGW4ReportFailureOptions@12@@Z.c)
 * Callees:
 *     ?RecordLog@details@wil@@YAHJ@Z @ 0x180062F3C (-RecordLog@details@wil@@YAHJ@Z.c)
 *     ?RecordReturnPreRelease@details@wil@@YAHJ@Z @ 0x1800694A0 (-RecordReturnPreRelease@details@wil@@YAHJ@Z.c)
 *     ?ReportFailure_Hr@details@wil@@YAXPEAXIPEBD110W4FailureType@2@J@Z @ 0x18006C0D0 (-ReportFailure_Hr@details@wil@@YAXPEAXIPEBD110W4FailureType@2@J@Z.c)
 *     ?GetContextAndNotifyFailure@ThreadFailureCallbackHolder@details@wil@@SAXPEAUFailureInfo@3@PEAD_K@Z @ 0x18006C404 (-GetContextAndNotifyFailure@ThreadFailureCallbackHolder@details@wil@@SAXPEAUFailureInfo@3@PEAD_K.c)
 *     _lambda_0f86db3cee9c32870e8713de2e991808_::_helper_func_cdecl_ @ 0x18006F690 (_lambda_0f86db3cee9c32870e8713de2e991808_--_helper_func_cdecl_.c)
 *     ?GetCurrentModuleName@details@wil@@YAPEBDXZ @ 0x18006FCE0 (-GetCurrentModuleName@details@wil@@YAPEBDXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?RecordException@details@wil@@YAHJ@Z @ 0x18014A380 (-RecordException@details@wil@@YAHJ@Z.c)
 *     ?RecordFailFast@details@wil@@YAHJ@Z @ 0x18014A3A0 (-RecordFailFast@details@wil@@YAHJ@Z.c)
 *     ?RecordReturn@details@wil@@YAHJ@Z @ 0x18014A3AC (-RecordReturn@details@wil@@YAHJ@Z.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801BF988 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?GetFailureLogString@wil@@YAJPEAG_KAEBUFailureInfo@1@@Z @ 0x1801BF9C0 (-GetFailureLogString@wil@@YAJPEAG_KAEBUFailureInfo@1@@Z.c)
 */

void __fastcall wil::details::LogFailure(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        int a7,
        unsigned int a8,
        _WORD *a9,
        char a10,
        unsigned __int16 *lpOutputString,
        __int64 a12,
        char *a13,
        __int64 a14,
        struct wil::FailureInfo *a15)
{
  unsigned int v17; // edi
  int v18; // ebp
  int v19; // eax
  char v20; // si
  _WORD *v21; // rax
  DWORD CurrentThreadId; // eax
  wil::details *v23; // rcx
  CTileHost *v24; // rdi
  const char *CurrentModuleName; // rax
  const char *v26; // r9
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]
  int v29; // [rsp+88h] [rbp+10h]

  v29 = a2;
  v17 = a8;
  v18 = 0;
  *lpOutputString = 0;
  *a13 = 0;
  if ( a7 )
  {
    switch ( a7 )
    {
      case 1:
        v19 = wil::details::RecordReturn((wil::details *)a8, a2);
        break;
      case 2:
        v19 = wil::details::RecordReturnPreRelease((wil::details *)a8);
        break;
      case 3:
        if ( (a8 & 0x80000000) == 0 )
        {
          v17 = -2147024228;
          wil::details::ReportFailure_Hr(a1, a2, a3, a4, a5, a6, 3, -2147024228);
        }
        v19 = wil::details::RecordLog((wil::details *)v17);
        break;
      case 4:
        v19 = wil::details::RecordFailFast((wil::details *)a8, a2);
        break;
      default:
        goto LABEL_6;
    }
  }
  else
  {
    v19 = wil::details::RecordException((wil::details *)a8, a2);
  }
  v18 = v19;
LABEL_6:
  v20 = 1;
  *(_DWORD *)a15 = a7;
  *((_DWORD *)a15 + 1) = v17;
  *((_DWORD *)a15 + 2) = _InterlockedIncrement(&`wil::details::LogFailure'::`2'::s_failureId);
  v21 = a9;
  if ( !a9 || !*a9 )
    v21 = 0LL;
  *((_QWORD *)a15 + 2) = v21;
  CurrentThreadId = GetCurrentThreadId();
  v24 = wil::details::g_pfnGetModuleName;
  *((_DWORD *)a15 + 6) = CurrentThreadId;
  *((_DWORD *)a15 + 14) = v29;
  *((_QWORD *)a15 + 4) = a5;
  *((_QWORD *)a15 + 16) = a6;
  *((_DWORD *)a15 + 15) = v18;
  *((_QWORD *)a15 + 17) = a1;
  *((_QWORD *)a15 + 6) = a3;
  *((_QWORD *)a15 + 5) = a4;
  *((_QWORD *)a15 + 8) = 0LL;
  *((_DWORD *)a15 + 24) = 0;
  *((_QWORD *)a15 + 13) = 0LL;
  *((_QWORD *)a15 + 14) = 0LL;
  *((_DWORD *)a15 + 18) = 0;
  *((_QWORD *)a15 + 10) = 0LL;
  *((_QWORD *)a15 + 11) = 0LL;
  if ( v24 )
  {
    if ( v24 == (CTileHost *)wil::details::GetCurrentModuleName )
      CurrentModuleName = wil::details::GetCurrentModuleName(v23);
    else
      CurrentModuleName = (const char *)((__int64 (__fastcall *)(CTileHost *))v24)(v24);
  }
  else
  {
    CurrentModuleName = 0LL;
  }
  *((_QWORD *)a15 + 15) = CurrentModuleName;
  wil::details::ThreadFailureCallbackHolder::GetContextAndNotifyFailure(a15, a13, 0x400uLL);
  if ( wil::details::g_pfnLoggingCallback )
    ((void (__stdcall *)(const struct wil::FailureInfo *))wil::details::g_pfnLoggingCallback)(a15);
  if ( *((int *)a15 + 1) >= 0 && a7 != 4 )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0xB46,
      (unsigned int)"internal\\sdk\\inc\\wil\\result.h",
      v26);
    __debugbreak();
  }
  if ( !wil::g_fResultOutputDebugString && (wil::details::g_pfnTelemetryCallback || wil::g_pfnResultLoggingCallback) )
    v20 = 0;
  if ( a10 || v20 )
  {
    if ( wil::g_pfnResultLoggingCallback )
      ((void (__stdcall *)(struct wil::FailureInfo *, unsigned __int16 *, unsigned __int64))wil::g_pfnResultLoggingCallback)(
        a15,
        lpOutputString,
        0x800uLL);
    if ( !*lpOutputString )
      wil::GetFailureLogString(
        (wil *)lpOutputString,
        (unsigned __int16 *)0x800,
        (unsigned __int64)a15,
        (const struct wil::FailureInfo *)v26);
    if ( v20 )
      OutputDebugStringW((LPCWSTR)lpOutputString);
  }
  else if ( wil::g_pfnResultLoggingCallback && !wil::details::g_resultMessageCallbackSet )
  {
    if ( wil::g_pfnResultLoggingCallback == (CTileHost *)lambda_0f86db3cee9c32870e8713de2e991808_::_helper_func_cdecl_ )
      lambda_0f86db3cee9c32870e8713de2e991808_::_helper_func_cdecl_(a15, 0LL, 0LL);
    else
      ((void (__stdcall *)(struct wil::FailureInfo *, unsigned __int16 *, unsigned __int64))wil::g_pfnResultLoggingCallback)(
        a15,
        0LL,
        0LL);
  }
}
