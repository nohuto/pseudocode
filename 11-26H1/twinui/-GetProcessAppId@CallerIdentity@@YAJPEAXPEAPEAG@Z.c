/*
 * XREFs of ?GetProcessAppId@CallerIdentity@@YAJPEAXPEAPEAG@Z @ 0x1800B30B0
 * Callers:
 *     ?GetImmersiveAppIdFromWindow@CallerIdentity@@YAJPEAUHWND__@@PEAPEAG@Z @ 0x180050FB8 (-GetImmersiveAppIdFromWindow@CallerIdentity@@YAJPEAUHWND__@@PEAPEAG@Z.c)
 *     ?GetCallingProcessAppId@CallerIdentity@@YAJPEAPEAG@Z @ 0x1800B2FEC (-GetCallingProcessAppId@CallerIdentity@@YAJPEAPEAG@Z.c)
 *     ?GetAppIdFromProcessId@CallerIdentity@@YAJKPEAPEAG@Z @ 0x18038FFB4 (-GetAppIdFromProcessId@CallerIdentity@@YAJKPEAPEAG@Z.c)
 *     ?GetProcessAppIdWithAppResolverFallback@CallerIdentity@@YAJPEAXPEAPEAG@Z @ 0x180392508 (-GetProcessAppIdWithAppResolverFallback@CallerIdentity@@YAJPEAXPEAPEAG@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002DD6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18006C314 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?Free@ARI@@YAXPEAX@Z @ 0x1800B446C (-Free@ARI@@YAXPEAX@Z.c)
 *     ?Close@AutoSysAppId@ProcessToken@ARI@@QEAAJXZ @ 0x1800C3B38 (-Close@AutoSysAppId@ProcessToken@ARI@@QEAAJXZ.c)
 *     ?OpenProcess@AutoSysAppId@ProcessToken@ARI@@QEAAJPEAX@Z @ 0x1800F3D14 (-OpenProcess@AutoSysAppId@ProcessToken@ARI@@QEAAJPEAX@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x180101B5C (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?GetAppUserModelId@SysAppId@ProcessToken@ARI@@YAJPEBU_TOKEN_SECURITY_ATTRIBUTE_V1@@IPEAIPEAG@Z @ 0x18039002C (-GetAppUserModelId@SysAppId@ProcessToken@ARI@@YAJPEBU_TOKEN_SECURITY_ATTRIBUTE_V1@@IPEAIPEAG@Z.c)
 */

__int64 __fastcall CallerIdentity::GetProcessAppId(HANDLE ProcessHandle, _QWORD *a2, unsigned __int16 **a3)
{
  int v4; // eax
  void *v5; // rdx
  unsigned int v6; // edi
  __int64 v7; // rdx
  __int64 v8; // rdx
  __int64 v9; // rcx
  int v10; // eax
  void *v11; // rcx
  LPVOID v12; // rbx
  unsigned int AppUserModelId; // eax
  unsigned __int16 *v15; // [rsp+20h] [rbp-20h]
  __int64 v16; // [rsp+20h] [rbp-20h]
  unsigned __int16 *v17; // [rsp+20h] [rbp-20h]
  unsigned int v18; // [rsp+20h] [rbp-20h]
  PVOID P[2]; // [rsp+30h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+18h]
  struct _TOKEN_SECURITY_ATTRIBUTE_V1 *v21; // [rsp+68h] [rbp+28h] BYREF
  LPVOID pv; // [rsp+70h] [rbp+30h] BYREF

  *a2 = 0LL;
  *(_OWORD *)P = 0LL;
  v4 = ARI::ProcessToken::AutoSysAppId::OpenProcess((ARI::ProcessToken::AutoSysAppId *)P, ProcessHandle);
  v6 = v4;
  if ( v4 > 0 )
    v6 = (unsigned __int16)v4 | 0x80070000;
  if ( v6 != -2147023728 && v6 != -2147024891 )
  {
    if ( (v6 & 0x80000000) == 0 )
    {
      LODWORD(v21) = 0;
      if ( (unsigned int)ARI::ProcessToken::SysAppId::GetAppUserModelId(
                           (ARI::ProcessToken::SysAppId *)P[1],
                           0LL,
                           (unsigned int)&v21,
                           0LL,
                           v15) == 122 )
      {
        pv = 0LL;
        CoTaskMemFree(0LL);
        v10 = _AllocStringWorker<CTCoAllocPolicy>(v9, v8, 0LL, (unsigned int)v21, v16, &pv);
        v6 = v10;
        if ( v10 >= 0 )
        {
          v12 = pv;
          AppUserModelId = ARI::ProcessToken::SysAppId::GetAppUserModelId(
                             (ARI::ProcessToken::SysAppId *)P[1],
                             (const struct _TOKEN_SECURITY_ATTRIBUTE_V1 *)(unsigned int)v21,
                             (unsigned int)&v21,
                             (unsigned int *)pv,
                             v17);
          if ( !AppUserModelId )
          {
            *a2 = v12;
            CoTaskMemFree(0LL);
            v6 = 0;
            goto LABEL_16;
          }
          v6 = wil::details::in1diag3::Return_Win32(
                 retaddr,
                 (void *)0xAC,
                 (unsigned int)"onecore\\shell\\lib\\calleridentity\\calleridentity.cpp",
                 (const char *)AppUserModelId,
                 v18);
          v11 = v12;
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0xAB,
            (int)"onecore\\shell\\lib\\calleridentity\\calleridentity.cpp",
            (const char *)(unsigned int)v10);
          v11 = pv;
        }
        CoTaskMemFree(v11);
LABEL_16:
        ARI::ProcessToken::AutoSysAppId::Close((ARI::ProcessToken::AutoSysAppId *)P);
        return v6;
      }
      v6 = -2147418113;
      v7 = 168LL;
    }
    else
    {
      v7 = 165LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v7,
      (int)"onecore\\shell\\lib\\calleridentity\\calleridentity.cpp",
      (const char *)v6);
    goto LABEL_16;
  }
  if ( P[0] )
    ARI::Free(P[0], v5);
  return v6;
}
