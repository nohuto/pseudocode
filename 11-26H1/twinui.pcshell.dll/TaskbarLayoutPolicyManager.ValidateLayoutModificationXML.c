/*
 * XREFs of ?ValidateLayoutModificationXML@TaskbarLayoutPolicyManager@@AEAAJPEAUIXMLDOMDocument2@@@Z
 * Callers:
 *     ?CanApplyGroupPolicyLayout@TaskbarLayoutPolicyManager@@AEAAJPEAH0@Z
 *     ?CanApplyTaskbarLayout@TaskbarLayoutPolicyManager@@UEAAJW4TaskbarLayoutType@@PEAH1@Z
 * Callees:
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z
 *     ??$_Emplace_reallocate@U?$pair@PEBGPEBG@std@@@?$vector@U?$pair@PEBGPEBG@std@@V?$allocator@U?$pair@PEBGPEBG@std@@@2@@std@@AEAAPEAU?$pair@PEBGPEBG@1@QEAU21@$$QEAU21@@Z
 *     ??0?$vector@U?$pair@PEBGPEBG@std@@V?$allocator@U?$pair@PEBGPEBG@std@@@2@@std@@QEAA@AEBV01@@Z
 *     ??1?$vector@URect@Foundation@Windows@winrt@@V?$allocator@URect@Foundation@Windows@winrt@@@std@@@std@@QEAA@XZ
 *     ?ValidateLayoutFile@CuratedTileCollections@UnifiedTile@Shell@WindowsInternal@@YAJV?$vector@U?$pair@PEBGPEBG@std@@V?$allocator@U?$pair@PEBGPEBG@std@@@2@@std@@PEAUIXMLDOMDocument@@@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall TaskbarLayoutPolicyManager::ValidateLayoutModificationXML(
        TaskbarLayoutPolicyManager *this,
        struct IXMLDOMDocument2 *a2)
{
  const char *v3; // r9
  const unsigned __int16 *v4; // rax
  __int64 v5; // rdx
  _QWORD *v6; // rdx
  const unsigned __int16 *v7; // rax
  _QWORD *v8; // rdx
  const unsigned __int16 *v9; // rax
  void **v10; // rax
  __int64 v11; // r8
  unsigned int v12; // ebx
  __int128 v14; // [rsp+20h] [rbp-38h] BYREF
  __int128 v15; // [rsp+38h] [rbp-20h] BYREF
  _QWORD *v16; // [rsp+48h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  unsigned int v18; // [rsp+60h] [rbp+8h]

  v15 = 0LL;
  v16 = 0LL;
  *(_QWORD *)&v14 = L"http://schemas.microsoft.com/Start/2014/StartLayout";
  *((_QWORD *)&v14 + 1) = WindowsInternal::Shell::UnifiedTile::CuratedTileCollections::Schemas::StartLayoutSchema;
  try
  {
    std::vector<std::pair<unsigned short const *,unsigned short const *>>::_Emplace_reallocate<std::pair<unsigned short const *,unsigned short const *>>(
      (void **)&v15,
      0LL,
      &v14);
    *(_QWORD *)&v14 = L"http://schemas.microsoft.com/Start/2014/TaskbarLayout";
    v4 = WindowsInternal::Shell::UnifiedTile::CuratedTileCollections::Schemas::TaskbarLayoutSchema;
    *((_QWORD *)&v14 + 1) = WindowsInternal::Shell::UnifiedTile::CuratedTileCollections::Schemas::TaskbarLayoutSchema;
    v5 = *((_QWORD *)&v15 + 1);
    if ( *((_QWORD **)&v15 + 1) == v16 )
    {
      std::vector<std::pair<unsigned short const *,unsigned short const *>>::_Emplace_reallocate<std::pair<unsigned short const *,unsigned short const *>>(
        (void **)&v15,
        *((__int64 *)&v15 + 1),
        &v14);
      v6 = (_QWORD *)*((_QWORD *)&v15 + 1);
    }
    else
    {
      **((_QWORD **)&v15 + 1) = L"http://schemas.microsoft.com/Start/2014/TaskbarLayout";
      *(_QWORD *)(v5 + 8) = v4;
      v6 = (_QWORD *)(*((_QWORD *)&v15 + 1) + 16LL);
      *((_QWORD *)&v15 + 1) += 16LL;
    }
    *(_QWORD *)&v14 = L"http://schemas.microsoft.com/Start/2014/FullDefaultLayout";
    v7 = WindowsInternal::Shell::UnifiedTile::CuratedTileCollections::Schemas::FullDefaultLayoutSchema;
    *((_QWORD *)&v14 + 1) = WindowsInternal::Shell::UnifiedTile::CuratedTileCollections::Schemas::FullDefaultLayoutSchema;
    if ( v6 == v16 )
    {
      std::vector<std::pair<unsigned short const *,unsigned short const *>>::_Emplace_reallocate<std::pair<unsigned short const *,unsigned short const *>>(
        (void **)&v15,
        (__int64)v6,
        &v14);
      v8 = (_QWORD *)*((_QWORD *)&v15 + 1);
    }
    else
    {
      *v6 = L"http://schemas.microsoft.com/Start/2014/FullDefaultLayout";
      v6[1] = v7;
      v8 = (_QWORD *)(*((_QWORD *)&v15 + 1) + 16LL);
      *((_QWORD *)&v15 + 1) += 16LL;
    }
    *(_QWORD *)&v14 = L"http://schemas.microsoft.com/Start/2014/LayoutModification";
    v9 = WindowsInternal::Shell::UnifiedTile::CuratedTileCollections::Schemas::LayoutModificationSchema;
    *((_QWORD *)&v14 + 1) = WindowsInternal::Shell::UnifiedTile::CuratedTileCollections::Schemas::LayoutModificationSchema;
    if ( v8 == v16 )
    {
      std::vector<std::pair<unsigned short const *,unsigned short const *>>::_Emplace_reallocate<std::pair<unsigned short const *,unsigned short const *>>(
        (void **)&v15,
        (__int64)v8,
        &v14);
    }
    else
    {
      *v8 = L"http://schemas.microsoft.com/Start/2014/LayoutModification";
      v8[1] = v9;
      *((_QWORD *)&v15 + 1) += 16LL;
    }
  }
  catch ( ... )
  {
    v18 = wil::details::in1diag3::Return_CaughtException(
            retaddr,
            (void *)0x2D3,
            (__int64)"pcshell\\twinui\\flexibletaskbarlayout\\lib\\taskbarlayoutpolicymanager.cpp",
            v3);
    std::vector<winrt::Windows::Foundation::Rect>::~vector<winrt::Windows::Foundation::Rect>((__int64)&v15);
    return v18;
  }
  v10 = std::vector<std::pair<unsigned short const *,unsigned short const *>>::vector<std::pair<unsigned short const *,unsigned short const *>>(
          (void **)&v14,
          (void **)&v15);
  v12 = WindowsInternal::Shell::UnifiedTile::CuratedTileCollections::ValidateLayoutFile(v10, a2, v11);
  if ( (_QWORD)v15 )
  {
    std::_Deallocate<16>((void *)v15, (struct std::nothrow_t *)(((unsigned __int64)v16 - v15) & 0xFFFFFFFFFFFFFFF0uLL));
  }
  return v12;
}
