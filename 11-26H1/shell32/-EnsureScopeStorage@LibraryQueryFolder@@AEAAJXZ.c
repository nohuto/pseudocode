/*
 * XREFs of ?EnsureScopeStorage@LibraryQueryFolder@@AEAAJXZ @ 0x18047D06C
 * Callers:
 *     ?Commit@LibraryQueryFolder@@UEAAJK@Z @ 0x18047CAA0 (-Commit@LibraryQueryFolder@@UEAAJK@Z.c)
 *     ?CopyTo@LibraryQueryFolder@@UEAAJKPEBU_GUID@@PEAPEAGPEAUIStorage@@@Z @ 0x18047CB20 (-CopyTo@LibraryQueryFolder@@UEAAJKPEBU_GUID@@PEAPEAGPEAUIStorage@@@Z.c)
 *     ?CreateStorage@LibraryQueryFolder@@UEAAJPEBGKKKPEAPEAUIStorage@@@Z @ 0x18047CDF0 (-CreateStorage@LibraryQueryFolder@@UEAAJPEBGKKKPEAPEAUIStorage@@@Z.c)
 *     ?CreateStream@LibraryQueryFolder@@UEAAJPEBGKKKPEAPEAUIStream@@@Z @ 0x18047CE90 (-CreateStream@LibraryQueryFolder@@UEAAJPEBGKKKPEAPEAUIStream@@@Z.c)
 *     ?DestroyElement@LibraryQueryFolder@@UEAAJPEBG@Z @ 0x18047CFF0 (-DestroyElement@LibraryQueryFolder@@UEAAJPEBG@Z.c)
 *     ?EnumElements@LibraryQueryFolder@@UEAAJKPEAXKPEAPEAUIEnumSTATSTG@@@Z @ 0x18047D100 (-EnumElements@LibraryQueryFolder@@UEAAJKPEAXKPEAPEAUIEnumSTATSTG@@@Z.c)
 *     ?MoveElementTo@LibraryQueryFolder@@UEAAJPEBGPEAUIStorage@@0K@Z @ 0x18047F090 (-MoveElementTo@LibraryQueryFolder@@UEAAJPEBGPEAUIStorage@@0K@Z.c)
 *     ?OpenStorage@LibraryQueryFolder@@UEAAJPEBGPEAUIStorage@@KPEAPEAGKPEAPEAU2@@Z @ 0x18047F120 (-OpenStorage@LibraryQueryFolder@@UEAAJPEBGPEAUIStorage@@KPEAPEAGKPEAPEAU2@@Z.c)
 *     ?OpenStream@LibraryQueryFolder@@UEAAJPEBGPEAXKKPEAPEAUIStream@@@Z @ 0x18047F1D0 (-OpenStream@LibraryQueryFolder@@UEAAJPEBGPEAXKKPEAPEAUIStream@@@Z.c)
 *     ?RenameElement@LibraryQueryFolder@@UEAAJPEBG0@Z @ 0x18047F750 (-RenameElement@LibraryQueryFolder@@UEAAJPEBG0@Z.c)
 *     ?Revert@LibraryQueryFolder@@UEAAJXZ @ 0x18047FFC0 (-Revert@LibraryQueryFolder@@UEAAJXZ.c)
 *     ?SetClass@LibraryQueryFolder@@UEAAJAEBU_GUID@@@Z @ 0x180480360 (-SetClass@LibraryQueryFolder@@UEAAJAEBU_GUID@@@Z.c)
 *     ?SetElementTimes@LibraryQueryFolder@@UEAAJPEBGPEBU_FILETIME@@11@Z @ 0x1804803E0 (-SetElementTimes@LibraryQueryFolder@@UEAAJPEBGPEBU_FILETIME@@11@Z.c)
 *     ?SetStateBits@LibraryQueryFolder@@UEAAJKK@Z @ 0x180480470 (-SetStateBits@LibraryQueryFolder@@UEAAJKK@Z.c)
 *     ?Stat@LibraryQueryFolder@@UEAAJPEAUtagSTATSTG@@K@Z @ 0x1804808E0 (-Stat@LibraryQueryFolder@@UEAAJPEAUtagSTATSTG@@K@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013754 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_58933348@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1801F9F7C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_58933348@@@details@wil@@QEAA_NW4R.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall LibraryQueryFolder::EnsureScopeStorage(LibraryQueryFolder *this)
{
  __int64 (__fastcall ***v2)(_QWORD, GUID *); // rcx
  int v3; // ebx
  __int64 v4; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_58933348>::__private_IsEnabled((__int64)&`wil::Feature<__WilFeatureTraits_Feature_58933348>::GetImpl'::`2'::impl);
  if ( !*((_QWORD *)this + 30) )
  {
    v2 = (__int64 (__fastcall ***)(_QWORD, GUID *))*((_QWORD *)this + 29);
    if ( !v2 )
    {
      v3 = -2147023728;
      v4 = 1066LL;
LABEL_4:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v4,
        (int)"shell\\shell32\\libraryqueryfolder.cpp",
        (const char *)(unsigned int)v3);
      return (unsigned int)v3;
    }
    *((_QWORD *)this + 30) = 0LL;
    v3 = (**v2)(v2, &GUID_0000000b_0000_0000_c000_000000000046);
    if ( v3 < 0 )
    {
      v4 = 1069LL;
      goto LABEL_4;
    }
  }
  return 0LL;
}
