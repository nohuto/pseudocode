/*
 * XREFs of ?MoveElementTo@LibraryQueryFolder@@UEAAJPEBGPEAUIStorage@@0K@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_58933348@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?EnsureScopeStorage@LibraryQueryFolder@@AEAAJXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall LibraryQueryFolder::MoveElementTo(
        LibraryQueryFolder *this,
        const unsigned __int16 *a2,
        struct IStorage *a3,
        const unsigned __int16 *a4,
        unsigned int a5)
{
  int v9; // eax
  unsigned int v10; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_58933348>::__private_IsEnabled(`wil::Feature<__WilFeatureTraits_Feature_58933348>::GetImpl'::`2'::impl);
  v9 = LibraryQueryFolder::EnsureScopeStorage((LibraryQueryFolder *)((char *)this - 192));
  v10 = v9;
  if ( v9 >= 0 )
  {
    return (*(__int64 (__fastcall **)(_QWORD, const unsigned __int16 *, struct IStorage *, const unsigned __int16 *, unsigned int))(**((_QWORD **)this + 6) + 64LL))(
             *((_QWORD *)this + 6),
             a2,
             a3,
             a4,
             a5);
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    1113LL,
    (__int64)"shell\\shell32\\libraryqueryfolder.cpp",
    (const char *)(unsigned int)v9);
  return v10;
}
