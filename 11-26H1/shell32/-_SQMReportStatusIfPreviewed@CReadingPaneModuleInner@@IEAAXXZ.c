/*
 * XREFs of ?_SQMReportStatusIfPreviewed@CReadingPaneModuleInner@@IEAAXXZ @ 0x1801DD044
 * Callers:
 *     ?OnSelectionChanged@CReadingPaneModuleInner@@UEAAJXZ @ 0x1800E05E0 (-OnSelectionChanged@CReadingPaneModuleInner@@UEAAJXZ.c)
 *     ?OnEvent@CReadingPaneModuleInner@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x1801A5F90 (-OnEvent@CReadingPaneModuleInner@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 *     ??1CReadingPaneModuleInner@@MEAA@XZ @ 0x1801EE7E8 (--1CReadingPaneModuleInner@@MEAA@XZ.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180014970 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 *     ?WinSqmCreateStringStreamEntry@@YAXPEAU_SQM_STREAM_ENTRY@@PEBG@Z @ 0x180345AE4 (-WinSqmCreateStringStreamEntry@@YAXPEAU_SQM_STREAM_ENTRY@@PEBG@Z.c)
 */

void __fastcall CReadingPaneModuleInner::_SQMReportStatusIfPreviewed(CReadingPaneModuleInner *this)
{
  const unsigned __int16 *v2; // rbx
  __int64 v3; // r9
  OLECHAR *v4; // rcx
  unsigned __int16 *v5; // rax
  __int128 v6; // [rsp+20h] [rbp-69h] BYREF
  __int128 v7; // [rsp+30h] [rbp-59h]
  __int128 v8; // [rsp+40h] [rbp-49h]
  unsigned __int16 v9[16]; // [rsp+50h] [rbp-39h] BYREF
  OLECHAR sz[40]; // [rsp+70h] [rbp-19h] BYREF

  if ( *((_DWORD *)this + 83)
    && *((_DWORD *)this + 84)
    && EtwEventEnabled(Microsoft_Windows_Shell_Core_Provider_Context, &PreviewPane_PreviewStatus) )
  {
    v2 = &pszStart;
    if ( *((_QWORD *)this + 45) )
      v2 = (const unsigned __int16 *)*((_QWORD *)this + 45);
    memset_0(sz, 0, 0x4EuLL);
    StringFromGUID2((const GUID *const)((char *)this + 344), sz, 39);
    v3 = *((unsigned int *)this + 85);
    memset(v9, 0, 22);
    StringCchPrintfW(v9, 0xBuLL, L"0x%08x", v3);
    v6 = 0LL;
    v7 = 0LL;
    v8 = 0LL;
    WinSqmCreateStringStreamEntry((struct _SQM_STREAM_ENTRY *)&v6, v2);
    v4 = sz;
    if ( !sz[0] )
      v4 = L"(null)";
    v5 = v9;
    *((_QWORD *)&v7 + 1) = v4;
    if ( !v9[0] )
      v5 = L"(null)";
    LODWORD(v7) = 2;
    LODWORD(v8) = 2;
    *((_QWORD *)&v8 + 1) = v5;
    WinSqmAddToStream(0LL, 6241LL, 3LL, &v6);
    *((_DWORD *)this + 85) = 0;
    *(GUID *)((char *)this + 344) = GUID_NULL;
    CoTaskMemFree(*((LPVOID *)this + 45));
    *((_QWORD *)this + 45) = 0LL;
    *(_QWORD *)((char *)this + 332) = 0LL;
  }
}
