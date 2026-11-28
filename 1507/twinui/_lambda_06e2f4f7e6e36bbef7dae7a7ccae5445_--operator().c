/*
 * XREFs of _lambda_06e2f4f7e6e36bbef7dae7a7ccae5445_::operator() @ 0x18056BD28
 * Callers:
 *     ?Run@?$CTaskWrapper@V_lambda_06e2f4f7e6e36bbef7dae7a7ccae5445_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x18056C550 (-Run@-$CTaskWrapper@V_lambda_06e2f4f7e6e36bbef7dae7a7ccae5445_@@@ComTaskPool@Internal@Windows@@U.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_Xbad_function_call@std@@YAXXZ @ 0x18013B6A0 (-_Xbad_function_call@std@@YAXXZ.c)
 *     ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801E9348 (-_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?LoadBitmapByPath@CDCompVisualImageLoader@ImageLoaders@@QEAAJPEBGPEAUtagSIZE@@PEAPEAUID2D1Bitmap1@@@Z @ 0x18056D9AC (-LoadBitmapByPath@CDCompVisualImageLoader@ImageLoaders@@QEAAJPEBGPEAUtagSIZE@@PEAPEAUID2D1Bitmap.c)
 */

__int64 __fastcall lambda_06e2f4f7e6e36bbef7dae7a7ccae5445_::operator()(__int64 a1)
{
  __int64 v2; // rax
  __int64 v3; // rdi
  struct ID2D1Bitmap1 **v4; // r14
  struct tagSIZE *v5; // rsi
  const unsigned __int16 *v6; // rax
  int BitmapByPath; // eax
  __int64 v8; // rdi
  __int64 result; // rax
  wil *v10; // rcx
  unsigned int v11; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  try
  {
    v2 = *(_QWORD *)(a1 + 32);
    v3 = *(_QWORD *)(v2 + 88);
    v4 = (struct ID2D1Bitmap1 **)(v2 + 80);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(v2 + 80));
    v5 = *(struct tagSIZE **)(a1 + 32);
    v6 = (const unsigned __int16 *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v3 + 8LL))(v3);
    BitmapByPath = ImageLoaders::CDCompVisualImageLoader::LoadBitmapByPath(
                     (ImageLoaders::CDCompVisualImageLoader *)(*(_QWORD *)(a1 + 32) + 120LL),
                     v6,
                     v5 + 18,
                     v4);
    if ( BitmapByPath < 0 )
      wil::details::in1diag3::_Throw_Hr(
        retaddr,
        101LL,
        (__int64)"shell\\onecore\\splashscreen\\lib\\splashscreendcompvisual.cpp",
        (const char *)(unsigned int)BitmapByPath);
    v8 = *(_QWORD *)(a1 + 24);
    if ( !v8 )
      std::_Xbad_function_call();
    result = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)v8 + 16LL))(*(_QWORD *)(a1 + 24));
  }
  catch ( ... )
  {
    v11 = wil::ResultFromCaughtException(v10);
    return wil::details::in1diag3::Log_Hr(
             retaddr,
             101LL,
             (__int64)"shell\\onecore\\splashscreen\\lib\\splashscreendcompvisual.cpp",
             (const char *)v11);
  }
  return result;
}
