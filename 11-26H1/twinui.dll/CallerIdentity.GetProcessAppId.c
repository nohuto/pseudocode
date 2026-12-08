/*
 * XREFs of ?GetProcessAppId@CallerIdentity@@YAJPEAXPEAPEAG@Z
 * Callers:
 *     ?GetAppIdFromProcessId@CallerIdentity@@YAJKPEAPEAG@Z
 *     ?GetCallingProcessAppId@CallerIdentity@@YAJPEAPEAG@Z
 *     ?GetImmersiveAppIdFromWindow@CallerIdentity@@YAJPEAUHWND__@@PEAPEAG@Z
 *     ?GetProcessAppIdWithAppResolverFallback@CallerIdentity@@YAJPEAXPEAPEAG@Z
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z
 *     ?Close@AutoSysAppId@ProcessToken@ARI@@QEAAJXZ
 *     ?Free@ARI@@YAXPEAX@Z
 *     ?GetAppUserModelId@SysAppId@ProcessToken@ARI@@YAJPEBU_TOKEN_SECURITY_ATTRIBUTE_V1@@IPEAIPEAG@Z
 *     ?OpenProcess@AutoSysAppId@ProcessToken@ARI@@QEAAJPEAX@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z
 */

__int64 __fastcall CallerIdentity::GetProcessAppId(HANDLE ProcessHandle, _QWORD *a2, unsigned __int16 **a3)
{
  int v4; // eax
  void *v5; // rdx
  unsigned int v6; // edi
  __int64 v7; // rdx
  void *v8; // rdx
  __int64 v9; // rdx
  __int64 v10; // rcx
  int v11; // eax
  void *v12; // rcx
  LPVOID v13; // rbx
  unsigned int AppUserModelId; // eax
  int v16; // [rsp+20h] [rbp-20h]
  PVOID P[2]; // [rsp+30h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+18h]
  struct _TOKEN_SECURITY_ATTRIBUTE_V1 *v19; // [rsp+68h] [rbp+28h] BYREF
  LPVOID pv; // [rsp+70h] [rbp+30h] BYREF

  *a2 = 0LL;
  *(_OWORD *)P = 0LL;
  v4 = ARI::ProcessToken::AutoSysAppId::OpenProcess((struct _TOKEN_SECURITY_ATTRIBUTES_INFORMATION **)P, ProcessHandle);
  v6 = v4;
  if ( v4 > 0 )
  {
    v6 = (unsigned __int16)v4 | 0x80070000;
  }
  if ( v6 != -2147023728 && v6 != -2147024891 )
  {
    if ( (v6 & 0x80000000) == 0 )
    {
      LODWORD(v19) = 0;
      if ( (unsigned int)ARI::ProcessToken::SysAppId::GetAppUserModelId(
                           (ARI::ProcessToken::SysAppId *)P[1],
                           0LL,
                           &v19,
                           0LL) == 122 )
      {
        pv = 0LL;
        CoTaskMemFree(0LL);
        v11 = _AllocStringWorker<CTCoAllocPolicy>(
                v10,
                v9,
                0LL,
                (struct _TOKEN_SECURITY_ATTRIBUTE_V1 *)(unsigned int)v19,
                v16,
                &pv);
        v6 = v11;
        if ( v11 >= 0 )
        {
          v13 = pv;
          AppUserModelId = ARI::ProcessToken::SysAppId::GetAppUserModelId(
                             (ARI::ProcessToken::SysAppId *)P[1],
                             (const struct _TOKEN_SECURITY_ATTRIBUTE_V1 *)(unsigned int)v19,
                             &v19,
                             (unsigned int *)pv);
          if ( !AppUserModelId )
          {
            *a2 = v13;
            CoTaskMemFree(0LL);
            v6 = 0;
            goto LABEL_16;
          }
          v6 = wil::details::in1diag3::Return_Win32(
                 retaddr,
                 172LL,
                 (__int64)"onecore\\shell\\lib\\calleridentity\\calleridentity.cpp",
                 (const char *)AppUserModelId);
          v12 = v13;
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            171LL,
            (__int64)"onecore\\shell\\lib\\calleridentity\\calleridentity.cpp",
            (const char *)(unsigned int)v11);
          v12 = pv;
        }
        CoTaskMemFree(v12);
LABEL_16:
        ARI::ProcessToken::AutoSysAppId::Close((ARI::ProcessToken::AutoSysAppId *)P, v8);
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
      v7,
      (__int64)"onecore\\shell\\lib\\calleridentity\\calleridentity.cpp",
      (const char *)v6);
    goto LABEL_16;
  }
  if ( P[0] )
  {
    ARI::Free(P[0], v5);
  }
  return v6;
}
