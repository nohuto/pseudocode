/*
 * XREFs of ?ValidateDefaultLayoutXML@TaskbarLayoutPolicyManager@@AEAAJPEAUIXMLDOMDocument2@@@Z
 * Callers:
 *     ?CanApplyTaskbarLayout@TaskbarLayoutPolicyManager@@UEAAJW4TaskbarLayoutType@@PEAH1@Z
 * Callees:
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z
 *     ??$_Emplace_reallocate@U?$pair@PEBGPEBG@std@@@?$vector@U?$pair@PEBGPEBG@std@@V?$allocator@U?$pair@PEBGPEBG@std@@@2@@std@@AEAAPEAU?$pair@PEBGPEBG@1@QEAU21@$$QEAU21@@Z
 *     ??0?$vector@U?$pair@PEBGPEBG@std@@V?$allocator@U?$pair@PEBGPEBG@std@@@2@@std@@QEAA@AEBV01@@Z
 *     ??1?$vector@URect@Foundation@Windows@winrt@@V?$allocator@URect@Foundation@Windows@winrt@@@std@@@std@@QEAA@XZ
 *     ?ValidateLayoutFile@CuratedTileCollections@UnifiedTile@Shell@WindowsInternal@@YAJV?$vector@U?$pair@PEBGPEBG@std@@V?$allocator@U?$pair@PEBGPEBG@std@@@2@@std@@PEAUIXMLDOMDocument@@@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall TaskbarLayoutPolicyManager::ValidateDefaultLayoutXML(
        TaskbarLayoutPolicyManager *this,
        struct IXMLDOMDocument2 *a2)
{
  const char *v3; // r9
  const unsigned __int16 *v4; // rax
  __int64 v5; // rdx
  _QWORD *v6; // rdx
  const unsigned __int16 *v7; // rax
  void **v8; // rax
  __int64 v9; // r8
  unsigned int v10; // ebx
  __int128 v12; // [rsp+20h] [rbp-38h] BYREF
  __int128 v13; // [rsp+38h] [rbp-20h] BYREF
  _QWORD *v14; // [rsp+48h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  unsigned int v16; // [rsp+60h] [rbp+8h]

  v13 = 0LL;
  v14 = 0LL;
  *(_QWORD *)&v12 = L"http://schemas.microsoft.com/Start/2014/StartLayout";
  *((_QWORD *)&v12 + 1) = WindowsInternal::Shell::UnifiedTile::CuratedTileCollections::Schemas::StartLayoutSchema;
  try
  {
    std::vector<std::pair<unsigned short const *,unsigned short const *>>::_Emplace_reallocate<std::pair<unsigned short const *,unsigned short const *>>(
      (void **)&v13,
      0LL,
      &v12);
    *(_QWORD *)&v12 = L"http://schemas.microsoft.com/Start/2014/TaskbarLayout";
    v4 = WindowsInternal::Shell::UnifiedTile::CuratedTileCollections::Schemas::TaskbarLayoutSchema;
    *((_QWORD *)&v12 + 1) = WindowsInternal::Shell::UnifiedTile::CuratedTileCollections::Schemas::TaskbarLayoutSchema;
    v5 = *((_QWORD *)&v13 + 1);
    if ( *((_QWORD **)&v13 + 1) == v14 )
    {
      std::vector<std::pair<unsigned short const *,unsigned short const *>>::_Emplace_reallocate<std::pair<unsigned short const *,unsigned short const *>>(
        (void **)&v13,
        *((__int64 *)&v13 + 1),
        &v12);
      v6 = (_QWORD *)*((_QWORD *)&v13 + 1);
    }
    else
    {
      **((_QWORD **)&v13 + 1) = L"http://schemas.microsoft.com/Start/2014/TaskbarLayout";
      *(_QWORD *)(v5 + 8) = v4;
      v6 = (_QWORD *)(*((_QWORD *)&v13 + 1) + 16LL);
      *((_QWORD *)&v13 + 1) += 16LL;
    }
    *(_QWORD *)&v12 = L"http://schemas.microsoft.com/Start/2014/FullDefaultLayout";
    v7 = WindowsInternal::Shell::UnifiedTile::CuratedTileCollections::Schemas::FullDefaultLayoutSchema;
    *((_QWORD *)&v12 + 1) = WindowsInternal::Shell::UnifiedTile::CuratedTileCollections::Schemas::FullDefaultLayoutSchema;
    if ( v6 == v14 )
    {
      std::vector<std::pair<unsigned short const *,unsigned short const *>>::_Emplace_reallocate<std::pair<unsigned short const *,unsigned short const *>>(
        (void **)&v13,
        (__int64)v6,
        &v12);
    }
    else
    {
      *v6 = L"http://schemas.microsoft.com/Start/2014/FullDefaultLayout";
      v6[1] = v7;
      *((_QWORD *)&v13 + 1) += 16LL;
    }
  }
  catch ( ... )
  {
    v16 = wil::details::in1diag3::Return_CaughtException(
            retaddr,
            (void *)0x2C3,
            (__int64)"pcshell\\twinui\\flexibletaskbarlayout\\lib\\taskbarlayoutpolicymanager.cpp",
            v3);
    std::vector<winrt::Windows::Foundation::Rect>::~vector<winrt::Windows::Foundation::Rect>((__int64)&v13);
    return v16;
  }
  v8 = std::vector<std::pair<unsigned short const *,unsigned short const *>>::vector<std::pair<unsigned short const *,unsigned short const *>>(
         (void **)&v12,
         (void **)&v13);
  v10 = WindowsInternal::Shell::UnifiedTile::CuratedTileCollections::ValidateLayoutFile(v8, a2, v9);
  if ( (_QWORD)v13 )
  {
    std::_Deallocate<16>((void *)v13, (struct std::nothrow_t *)(((unsigned __int64)v14 - v13) & 0xFFFFFFFFFFFFFFF0uLL));
  }
  return v10;
}
