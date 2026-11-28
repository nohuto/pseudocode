/*
 * XREFs of ?OnDrop@CProperTreeHost@@UEAAJPEAUIShellItem@@PEAUIShellItemArray@@HKPEAK@Z @ 0x1803B2730
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013754 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180026C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?EnsureNeededFolders@CProperTreeHost@@AEAAJXZ @ 0x180119D40 (-EnsureNeededFolders@CProperTreeHost@@AEAAJXZ.c)
 *     ?NotifyHomeFolderUpdated@@YAXW4HomeUpdateDirReason@@@Z @ 0x18021A008 (-NotifyHomeFolderUpdated@@YAXW4HomeUpdateDirReason@@@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?_Throw_bad_optional_access@std@@YAXXZ @ 0x180316F5C (-_Throw_bad_optional_access@std@@YAXXZ.c)
 *     ?GetInitializedDestinationList@@YAJW4DestListItemType@@PEAPEAUIAutomaticDestinationList@@PEAUIStream@@@Z @ 0x1803B162C (-GetInitializedDestinationList@@YAJW4DestListItemType@@PEAPEAUIAutomaticDestinationList@@PEAUISt.c)
 *     ?GetPinnedSection@CProperTreeHost@@AEAA?AV?$optional@UPinnedSectionRange@CProperTreeHost@@@std@@XZ @ 0x1803B18B8 (-GetPinnedSection@CProperTreeHost@@AEAA-AV-$optional@UPinnedSectionRange@CProperTreeHost@@@std@@.c)
 *     ?IsValidDropPosition@CProperTreeHost@@AEAA_NHH@Z @ 0x1803B1C70 (-IsValidDropPosition@CProperTreeHost@@AEAA_NHH@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CProperTreeHost::OnDrop(
        CProperTreeHost *this,
        struct IShellItem *a2,
        struct IShellItemArray *a3,
        unsigned int a4)
{
  CProperTreeHost *v8; // r15
  int v9; // eax
  unsigned int v10; // ebx
  int InitializedDestinationList; // eax
  __int64 v13; // rdx
  unsigned int i; // edi
  HRESULT (__stdcall *GetItemAt)(IShellItemArray *, DWORD, IShellItem **); // rbx
  int v16; // eax
  __int64 PinnedSection; // rax
  __int64 v18; // rdx
  __int64 v19; // [rsp+30h] [rbp-30h] BYREF
  _BYTE v20[16]; // [rsp+38h] [rbp-28h] BYREF
  __int64 v21; // [rsp+48h] [rbp-18h] BYREF
  unsigned int v22; // [rsp+50h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+38h]

  v8 = (CProperTreeHost *)((char *)this - 360);
  v9 = CProperTreeHost::EnsureNeededFolders((CProperTreeHost *)((char *)this - 360));
  v10 = v9;
  if ( v9 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xCEC,
      (int)"shell\\SrcPkg\\FileExplorer\\ProperTreeHost\\src\\ProperTreeHost.cpp",
      (const char *)(unsigned int)v9);
    return v10;
  }
  if ( !a2
    || (LODWORD(v21) = 0,
        !(*(unsigned int (__fastcall **)(_QWORD, struct IShellItem *, __int64, __int64 *))(**((_QWORD **)this + 20)
                                                                                         + 56LL))(
           *((_QWORD *)this + 20),
           a2,
           0x10000000LL,
           &v21)) )
  {
    if ( a4 != -1 )
    {
      if ( !CProperTreeHost::IsValidDropPosition(v8, a4, -1) )
        return 2147942487LL;
      v19 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
      InitializedDestinationList = GetInitializedDestinationList(0, &v19);
      v10 = InitializedDestinationList;
      if ( InitializedDestinationList < 0 )
      {
        v13 = 3324LL;
        goto LABEL_13;
      }
      v22 = 0;
      InitializedDestinationList = ((__int64 (__fastcall *)(struct IShellItemArray *, unsigned int *))a3->lpVtbl->GetCount)(
                                     a3,
                                     &v22);
      v10 = InitializedDestinationList;
      if ( InitializedDestinationList < 0 )
      {
        v13 = 3326LL;
LABEL_13:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v13,
          (int)"shell\\SrcPkg\\FileExplorer\\ProperTreeHost\\src\\ProperTreeHost.cpp",
          (const char *)(unsigned int)InitializedDestinationList);
LABEL_24:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
        return v10;
      }
      for ( i = 0; i < v22; ++i )
      {
        v21 = 0LL;
        GetItemAt = a3->lpVtbl->GetItemAt;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v21);
        v16 = ((__int64 (__fastcall *)(struct IShellItemArray *, _QWORD, __int64 *))GetItemAt)(a3, i, &v21);
        v10 = v16;
        if ( v16 < 0 )
        {
          v18 = 3331LL;
          goto LABEL_23;
        }
        PinnedSection = CProperTreeHost::GetPinnedSection(v8, (__int64)v20);
        if ( !*(_BYTE *)(PinnedSection + 8) )
          std::_Throw_bad_optional_access();
        a4 -= *(_DWORD *)PinnedSection;
        v16 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v19 + 56LL))(v19, v21, a4);
        v10 = v16;
        if ( v16 < 0 )
        {
          v18 = 3335LL;
LABEL_23:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)v18,
            (int)"shell\\SrcPkg\\FileExplorer\\ProperTreeHost\\src\\ProperTreeHost.cpp",
            (const char *)(unsigned int)v16);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v21);
          goto LABEL_24;
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v21);
      }
      if ( v22 )
        NotifyHomeFolderUpdated(0);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
    }
  }
  return 0LL;
}
