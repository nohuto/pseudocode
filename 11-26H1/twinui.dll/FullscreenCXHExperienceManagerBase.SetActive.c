/*
 * XREFs of ?SetActive@FullscreenCXHExperienceManagerBase@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??$As@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@?$ComPtr@UINtUserViewWrapper@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@@Details@12@@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall FullscreenCXHExperienceManagerBase::SetActive(FullscreenCXHExperienceManagerBase *this)
{
  unsigned int v2; // ebx
  int v3; // eax
  __int64 v4; // rdx
  __int64 v5; // rcx
  int v6; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v9; // [rsp+30h] [rbp+8h] BYREF

  if ( *((_QWORD *)this + 15) )
  {
    v9 = 0LL;
    v3 = Microsoft::WRL::ComPtr<INtUserViewWrapper>::As<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper>(
           (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 15,
           &v9);
    v2 = v3;
    if ( v3 >= 0 )
    {
      v5 = *((_QWORD *)this + 27);
      if ( v5 )
      {
        v6 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v5 + 24LL))(v5);
        if ( v6 < 0 )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            103LL,
            (__int64)"shell\\twinui\\oobeexperiencemanager\\lib\\fullscreencxhexperiencemanagerbase.cpp",
            (const char *)(unsigned int)v6);
        }
      }
      v3 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v9 + 344LL))(v9, 5LL);
      v2 = v3;
      if ( v3 >= 0 )
      {
        v3 = (*(__int64 (__fastcall **)(char *))(*((_QWORD *)this - 13) + 56LL))((char *)this - 104);
        v2 = v3;
        if ( v3 >= 0 )
        {
          v2 = 0;
          goto LABEL_14;
        }
        v4 = 108LL;
      }
      else
      {
        v4 = 107LL;
      }
    }
    else
    {
      v4 = 97LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v4,
      (__int64)"shell\\twinui\\oobeexperiencemanager\\lib\\fullscreencxhexperiencemanagerbase.cpp",
      (const char *)(unsigned int)v3);
LABEL_14:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v9);
    return v2;
  }
  v2 = -2147418113;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    95LL,
    (__int64)"shell\\twinui\\oobeexperiencemanager\\lib\\fullscreencxhexperiencemanagerbase.cpp",
    (const char *)0x8000FFFFLL);
  return v2;
}
