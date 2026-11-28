/*
 * XREFs of ?s_LoadIconSync@CWinRTAppIconLoader@@SAJPEAUIWinRTApplicationView@@AEBUtagSIZE@@11IPEAVCAsyncLoadResult@1@@Z @ 0x18039FD80
 * Callers:
 *     ?Run@?$CTaskWrapper@V_lambda_687c2eb5d28efcfd08586b6d5b953f62_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x18039FB90 (-Run@-$CTaskWrapper@V_lambda_687c2eb5d28efcfd08586b6d5b953f62_@@@ComTaskPool@Internal@Windows@@U.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?LoadImmersiveIcon@ImmersiveIcons@@YAJUtagSIZE@@00I_NPEBGPEAPEAUHBITMAP__@@@Z @ 0x18052D754 (-LoadImmersiveIcon@ImmersiveIcons@@YAJUtagSIZE@@00I_NPEBGPEAPEAUHBITMAP__@@@Z.c)
 */

__int64 __fastcall CWinRTAppIconLoader::s_LoadIconSync(
        struct IWinRTApplicationView *a1,
        const struct tagSIZE *a2,
        const struct tagSIZE *a3,
        const struct tagSIZE *a4,
        struct tagSIZE a5,
        struct CWinRTAppIconLoader::CAsyncLoadResult *a6)
{
  int v10; // eax
  unsigned int v11; // ebx
  __int64 v12; // rdi
  int ImmersiveIcon; // eax
  __int64 v14; // rdx
  unsigned int v16; // [rsp+20h] [rbp-40h]
  HBITMAP *v17; // [rsp+38h] [rbp-28h]
  ImmersiveIcons *v18; // [rsp+40h] [rbp-20h] BYREF
  __int64 v19; // [rsp+48h] [rbp-18h]
  __int64 v20; // [rsp+50h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+18h]
  __int64 v22; // [rsp+80h] [rbp+20h] BYREF

  v22 = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v22);
  v10 = (*(__int64 (__fastcall **)(struct IWinRTApplicationView *, __int64 *))(*(_QWORD *)a1 + 24LL))(a1, &v22);
  v11 = v10;
  if ( v10 >= 0 )
  {
    v18 = 0LL;
    v19 = 0LL;
    v20 = 0LL;
    v12 = v22;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v18);
    v19 = -1LL;
    v20 = -1LL;
    ImmersiveIcon = (*(__int64 (__fastcall **)(__int64, ImmersiveIcons **))(*(_QWORD *)v12 + 32LL))(v12, &v18);
    v11 = ImmersiveIcon;
    if ( ImmersiveIcon >= 0 )
    {
      ImmersiveIcon = ImmersiveIcons::LoadImmersiveIcon(
                        *(ImmersiveIcons **)a2,
                        *a3,
                        *a4,
                        (struct tagSIZE)(unsigned int)a5.cx,
                        v16,
                        v18,
                        (const unsigned __int16 *)a6 + 8,
                        v17);
      v11 = ImmersiveIcon;
      if ( ImmersiveIcon >= 0 )
      {
LABEL_8:
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v18);
        goto LABEL_9;
      }
      v14 = 77LL;
    }
    else
    {
      v14 = 76LL;
    }
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v14,
      (__int64)"shell\\twinui\\multitaskingview\\lib\\immersiveappiconloader.cpp",
      (const char *)(unsigned int)ImmersiveIcon);
    goto LABEL_8;
  }
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)0x4A,
    (__int64)"shell\\twinui\\multitaskingview\\lib\\immersiveappiconloader.cpp",
    (const char *)(unsigned int)v10);
LABEL_9:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v22);
  return v11;
}
