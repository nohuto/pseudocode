/*
 * XREFs of ??0HostedAppContext@CPlaybackManager@@QEAA@XZ
 * Callers:
 *     ??$_Create@V?$shared_ptr@UHostedAppContext@CPlaybackManager@@@utl@@$$V@?$_SharedAlloc@UHostedAppContext@CPlaybackManager@@V?$allocator@H@utl@@$0A@@utl@@QEAA?AV?$shared_ptr@UHostedAppContext@CPlaybackManager@@@1@XZ
 * Callees:
 *     ??0?$unordered_set@PEAUHWND__@@U?$hash@PEAUHWND__@@@utl@@U?$equal_to@PEAUHWND__@@@3@V?$allocator@PEAUHWND__@@@3@@utl@@QEAA@XZ
 */

__int64 __fastcall CPlaybackManager::HostedAppContext::HostedAppContext(CPlaybackManager::HostedAppContext *this)
{
  __int64 v1; // rdx
  __int64 v2; // rdx
  __int64 result; // rax

  *(_QWORD *)this = 0LL;
  utl::unordered_set<HWND__ *,utl::hash<HWND__ *>,utl::equal_to<HWND__ *>,utl::allocator<HWND__ *>>::unordered_set<HWND__ *,utl::hash<HWND__ *>,utl::equal_to<HWND__ *>,utl::allocator<HWND__ *>>((__int64)this + 16);
  utl::unordered_set<HWND__ *,utl::hash<HWND__ *>,utl::equal_to<HWND__ *>,utl::allocator<HWND__ *>>::unordered_set<HWND__ *,utl::hash<HWND__ *>,utl::equal_to<HWND__ *>,utl::allocator<HWND__ *>>(v1 + 56);
  result = v2;
  *(_DWORD *)(v2 + 96) = 1;
  return result;
}
