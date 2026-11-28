/*
 * XREFs of ?GenerateAppID@@YAJPEBG00PEAPEAG@Z @ 0x18012B58C
 * Callers:
 *     ?GetBestAppIDForAppPath@@YAJPEAUIApplicationResolver@@PEBGPEAPEAG@Z @ 0x1800BE738 (-GetBestAppIDForAppPath@@YAJPEAUIApplicationResolver@@PEBGPEAPEAG@Z.c)
 *     ?GetAppIDForProcess@CAppResolver@@UEAAJKPEAPEAGPEAH11@Z @ 0x1800D8800 (-GetAppIDForProcess@CAppResolver@@UEAAJKPEAPEAGPEAH11@Z.c)
 *     SHELL32_GenerateAppID @ 0x18012B580 (SHELL32_GenerateAppID.c)
 *     ?_GetApplication@CTaskbandPin@@IEAAJPEAUIApplicationResolver@@PEBGPEAPEAUIShellItem@@PEAPEAG3@Z @ 0x1803897A8 (-_GetApplication@CTaskbandPin@@IEAAJPEAUIApplicationResolver@@PEBGPEAPEAUIShellItem@@PEAPEAG3@Z.c)
 *     sub_180463C2C @ 0x180463C2C (sub_180463C2C.c)
 *     ?s_CreateAndPinItemImpl@@YAJAEAVCMarshaledInterface@@0_N@Z @ 0x18059E8F8 (-s_CreateAndPinItemImpl@@YAJAEAVCMarshaledInterface@@0_N@Z.c)
 * Callees:
 *     ?GenerateAppIDWorker@CAppResolverCacheManager@@SAJPEBG00PEAPEAG@Z @ 0x1800A8E50 (-GenerateAppIDWorker@CAppResolverCacheManager@@SAJPEBG00PEAPEAG@Z.c)
 *     EncodeRelativePath @ 0x1800B1A84 (EncodeRelativePath.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180285BC4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall GenerateAppID(
        unsigned __int16 *a1,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        char **a4)
{
  int AppIDWorker; // eax
  unsigned int v8; // ebx
  int v10; // [rsp+20h] [rbp-248h]
  unsigned __int16 v11[2]; // [rsp+30h] [rbp-238h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+268h] [rbp+0h]

  EncodeRelativePath((char *)v11, 0x104uLL, (__int64)stru_180712300, 5LL, a1);
  AppIDWorker = CAppResolverCacheManager::GenerateAppIDWorker((char *)v11, a2, a3, a4);
  v8 = AppIDWorker;
  if ( AppIDWorker < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x4A3,
      (unsigned int)"shell\\shell32\\appresolvercache.cpp",
      (const char *)(unsigned int)AppIDWorker,
      v10);
  return v8;
}
