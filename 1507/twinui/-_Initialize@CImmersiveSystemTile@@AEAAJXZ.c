/*
 * XREFs of ?_Initialize@CImmersiveSystemTile@@AEAAJXZ @ 0x1801099D8
 * Callers:
 *     ?CreateInstance@CImmersiveSystemTile@@SAJAEBU_GUID@@PEAPEAX@Z @ 0x180109610 (-CreateInstance@CImmersiveSystemTile@@SAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?IsStartMenuEnabled@@YA_NXZ @ 0x1800DC6EC (-IsStartMenuEnabled@@YA_NXZ.c)
 *     ??$IsSubclassOf@VUserTile@@@@YAHPEAVElement@DirectUI@@@Z @ 0x1801096D0 (--$IsSubclassOf@VUserTile@@@@YAHPEAVElement@DirectUI@@@Z.c)
 *     ?_TraverseTree@@YAJPEAVElement@DirectUI@@PEAUIClassInfo@2@P6AJ0_J@Z2@Z @ 0x180109B60 (-_TraverseTree@@YAJPEAVElement@DirectUI@@PEAUIClassInfo@2@P6AJ0_J@Z2@Z.c)
 *     ??$element_cast@VElement@DirectUI@@@@YAPEAVElement@DirectUI@@PEAV01@@Z @ 0x180109CA4 (--$element_cast@VElement@DirectUI@@@@YAPEAVElement@DirectUI@@PEAV01@@Z.c)
 *     ?SetStaticMode@UserTile@@QEAAJ_N@Z @ 0x18010AAF0 (-SetStaticMode@UserTile@@QEAAJ_N@Z.c)
 *     ?CreateElement@CDUIResourceManager@@QEBAJPEBGPEAVElement@DirectUI@@1PEAKPEAPEAV23@@Z @ 0x18010F830 (-CreateElement@CDUIResourceManager@@QEBAJPEBGPEAVElement@DirectUI@@1PEAKPEAPEAV23@@Z.c)
 *     ?ShouldStartUseReducedGroupHeaderSize@LauncherUIHelpers@@YA_NXZ @ 0x180135BA4 (-ShouldStartUseReducedGroupHeaderSize@LauncherUIHelpers@@YA_NXZ.c)
 *     ??$CreateAndInit@VCSystemTileElement@@H@DirectUI@@YAJHPEAVElement@0@PEAKPEAPEAV10@@Z @ 0x18013677C (--$CreateAndInit@VCSystemTileElement@@H@DirectUI@@YAJHPEAVElement@0@PEAKPEAPEAV10@@Z.c)
 */

__int64 __fastcall CImmersiveSystemTile::_Initialize(CImmersiveSystemTile *this)
{
  struct DirectUI::Element **v1; // rdi
  int v2; // ebx
  unsigned __int16 v3; // ax
  UserTile *Descendent; // rax
  UserTile *v5; // rbx
  UserTile *v6; // rsi
  LauncherUIHelpers *v7; // rcx
  struct DirectUI::Element *v8; // rbx
  struct DirectUI::IClassInfo *ClassInfoPtr; // rax
  unsigned __int16 v11; // ax
  DirectUI::Element *v12; // rax
  unsigned __int16 v13; // ax
  DirectUI::Element *v14; // rax
  struct DirectUI::Element *v15; // [rsp+40h] [rbp+8h] BYREF

  v1 = (struct DirectUI::Element **)((char *)this + 32);
  DirectUI::CreateAndInit<CSystemTileElement,int>(this, 0LL, 0LL, (char *)this + 32);
  if ( *v1 )
  {
    v2 = CDUIResourceManager::CreateElement(
           (CDUIResourceManager *)&g_DUIresmgrLauncherUserTile,
           L"main",
           *v1,
           0LL,
           0LL,
           &v15);
    if ( v2 >= 0 )
    {
      v3 = StrToID(L"idUserTile");
      Descendent = DirectUI::Element::FindDescendent(*v1, v3);
      v5 = 0LL;
      v6 = Descendent;
      if ( Descendent && (unsigned int)IsSubclassOf<UserTile>(Descendent) )
        v5 = v6;
      v2 = UserTile::SetStaticMode(v5, 1);
      if ( v2 >= 0 )
      {
        if ( IsStartMenuEnabled() )
        {
          v8 = (struct DirectUI::Element *)element_cast<DirectUI::Element>(*v1);
          ClassInfoPtr = (struct DirectUI::IClassInfo *)DirectUI::Element::GetClassInfoPtr();
          return (unsigned int)_TraverseTree(
                                 v8,
                                 ClassInfoPtr,
                                 lambda_0f2617bc5a838ad1d3e8a33ac5a76264_::_helper_func_cdecl_,
                                 0LL);
        }
        else if ( LauncherUIHelpers::ShouldStartUseReducedGroupHeaderSize(v7) )
        {
          v11 = StrToID(L"idDisplayName");
          v12 = DirectUI::Element::FindDescendent(*v1, v11);
          if ( v12 )
            DirectUI::Element::SetClass(v12, L"ReduceSize");
          v13 = StrToID(L"idFirstName");
          v14 = DirectUI::Element::FindDescendent(*v1, v13);
          if ( v14 )
            DirectUI::Element::SetClass(v14, L"ReduceSize");
        }
      }
    }
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v2;
}
