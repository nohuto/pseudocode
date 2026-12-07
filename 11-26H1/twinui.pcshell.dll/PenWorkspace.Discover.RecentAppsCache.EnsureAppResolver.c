/*
 * XREFs of ?EnsureAppResolver@RecentAppsCache@Discover@PenWorkspace@@AEAAJXZ
 * Callers:
 *     ?ProcessQueueThreadProc@RecentAppsCache@Discover@PenWorkspace@@AEAAKXZ
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIWICBitmapEncoder@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall PenWorkspace::Discover::RecentAppsCache::EnsureAppResolver(
        PenWorkspace::Discover::RecentAppsCache *this)
{
  LPVOID *ppv; // rbx
  HRESULT Instance; // eax
  unsigned __int32 v3; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  ppv = (LPVOID *)((char *)this + 184);
  if ( *((_QWORD *)this + 23) )
  {
    return 0LL;
  }
  Microsoft::WRL::ComPtr<IWICBitmapEncoder>::InternalRelease((__int64 *)this + 23);
  Instance = CoCreateInstance(
               &GUID_660b90c8_73a9_4b58_8cae_355b7f55341b,
               0LL,
               3u,
               &GUID_de25675a_72de_44b4_9373_05170450c140,
               ppv);
  v3 = Instance;
  if ( Instance >= 0 )
  {
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    417LL,
    (__int64)"pcshell\\twinui\\penworkspace\\broker\\lib\\recentappscache.cpp",
    (const char *)(unsigned int)Instance);
  return v3;
}
