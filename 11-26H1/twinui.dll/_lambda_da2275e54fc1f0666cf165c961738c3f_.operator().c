/*
 * XREFs of _lambda_da2275e54fc1f0666cf165c961738c3f_::operator()
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_da2275e54fc1f0666cf165c961738c3f___::Run
 * Callees:
 *     ??R?$_Func_class@_N$$V@std@@QEBA_NXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?LoadBitmapByPath@CDCompVisualImageLoader@ImageLoaders@@QEAAJPEBGPEAUtagSIZE@@PEAPEAUID2D1Bitmap1@@@Z
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall lambda_da2275e54fc1f0666cf165c961738c3f_::operator()(__int64 a1)
{
  __int64 v2; // rdi
  __int64 v3; // r14
  const unsigned __int16 *v4; // rax
  int BitmapByPath; // eax
  __int64 result; // rax
  const char *v7; // r9
  int v8; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = *(_QWORD *)(a1 + 64);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(v2 + 80));
  v3 = *(_QWORD *)(a1 + 64);
  try
  {
    v4 = (const unsigned __int16 *)(*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(v3 + 88) + 8LL))(*(_QWORD *)(v3 + 88));
    BitmapByPath = ImageLoaders::CDCompVisualImageLoader::LoadBitmapByPath(
                     (ImageLoaders::CDCompVisualImageLoader *)(v2 + 120),
                     v4,
                     (struct tagSIZE *)(v3 + 144),
                     (struct ID2D1Bitmap1 **)(v2 + 80));
    if ( BitmapByPath < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        100LL,
        (__int64)"shellcommondesktopbase\\splashscreen\\splashscreendcompvisual.cpp",
        (const char *)(unsigned int)BitmapByPath,
        v8);
    }
    result = std::_Func_class<bool,>::operator()(a1);
  }
  catch ( ... )
  {
    return wil::details::in1diag3::Log_CaughtException(
             retaddr,
             (void *)0x67,
             (__int64)"shellcommondesktopbase\\splashscreen\\splashscreendcompvisual.cpp",
             v7);
  }
  return result;
}
