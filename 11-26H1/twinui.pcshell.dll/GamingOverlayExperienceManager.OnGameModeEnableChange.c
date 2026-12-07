/*
 * XREFs of ?OnGameModeEnableChange@GamingOverlayExperienceManager@@UEAAJ_KE@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?InternalAddRef@?$ComPtr@VGamingOverlayExperienceManager@@@WRL@Microsoft@@IEBAXXZ
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall GamingOverlayExperienceManager::OnGameModeEnableChange(
        GamingOverlayExperienceManager *this,
        __int64 a2,
        char a3)
{
  volatile int *v6; // rdx
  char *v7; // rbx
  const char *v8; // r9
  __int64 v10; // [rsp+30h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v7 = (char *)operator new(24LL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v7 )
  {
    *(_QWORD *)v7 = (char *)this - 136;
    Microsoft::WRL::ComPtr<GamingOverlayExperienceManager>::InternalAddRef((__int64 *)v7, v6);
    *((_QWORD *)v7 + 1) = a2;
    v7[16] = a3;
    *(_DWORD *)(v7 + 17) = 0;
    LODWORD(v10) = 16;
    *(_WORD *)(v7 + 21) = 0;
    v7[23] = 0;
    if ( (unsigned int)SHQueueUserWorkItem(
                         (__int64)GamingOverlayExperienceManager::StaticNotifyBcastDvrOfGameModeChange,
                         (__int64)v7,
                         0LL,
                         0LL,
                         0LL,
                         0LL,
                         v10) )
    {
      return 0LL;
    }
    else
    {
      return wil::details::in1diag3::Return_GetLastError(
               retaddr,
               (void *)0x5AB,
               (__int64)"pcshell\\twinui\\gamingoverlayexperiencemanager\\lib\\GamingOverlayExperienceManager.cpp",
               v8);
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1442LL,
      (__int64)"pcshell\\twinui\\gamingoverlayexperiencemanager\\lib\\GamingOverlayExperienceManager.cpp",
      (const char *)0x8007000ELL);
    return 2147942414LL;
  }
}
