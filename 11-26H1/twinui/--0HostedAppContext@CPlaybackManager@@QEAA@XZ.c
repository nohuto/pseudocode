/*
 * XREFs of ??0HostedAppContext@CPlaybackManager@@QEAA@XZ @ 0x18005F0B4
 * Callers:
 *     ??$_Create@V?$shared_ptr@UHostedAppContext@CPlaybackManager@@@utl@@$$V@?$_SharedAlloc@UHostedAppContext@CPlaybackManager@@V?$allocator@H@utl@@$0A@@utl@@QEAA?AV?$shared_ptr@UHostedAppContext@CPlaybackManager@@@1@XZ @ 0x18005EBF4 (--$_Create@V-$shared_ptr@UHostedAppContext@CPlaybackManager@@@utl@@$$V@-$_SharedAlloc@UHostedApp.c)
 * Callees:
 *     ??0?$unordered_set@PEAUHWND__@@U?$hash@PEAUHWND__@@@utl@@U?$equal_to@PEAUHWND__@@@3@V?$allocator@PEAUHWND__@@@3@@utl@@QEAA@XZ @ 0x18005F0EC (--0-$unordered_set@PEAUHWND__@@U-$hash@PEAUHWND__@@@utl@@U-$equal_to@PEAUHWND__@@@3@V-$allocator.c)
 */

__int64 __fastcall CPlaybackManager::HostedAppContext::HostedAppContext(CPlaybackManager::HostedAppContext *this)
{
  __int64 v1; // rdx
  __int64 v2; // rdx
  __int64 result; // rax

  *(_QWORD *)this = 0LL;
  utl::unordered_set<HWND__ *,utl::hash<HWND__ *>,utl::equal_to<HWND__ *>,utl::allocator<HWND__ *>>::unordered_set<HWND__ *,utl::hash<HWND__ *>,utl::equal_to<HWND__ *>,utl::allocator<HWND__ *>>(
    (char *)this + 16,
    this);
  utl::unordered_set<HWND__ *,utl::hash<HWND__ *>,utl::equal_to<HWND__ *>,utl::allocator<HWND__ *>>::unordered_set<HWND__ *,utl::hash<HWND__ *>,utl::equal_to<HWND__ *>,utl::allocator<HWND__ *>>(
    v1 + 56,
    v1);
  result = v2;
  *(_DWORD *)(v2 + 96) = 1;
  return result;
}
