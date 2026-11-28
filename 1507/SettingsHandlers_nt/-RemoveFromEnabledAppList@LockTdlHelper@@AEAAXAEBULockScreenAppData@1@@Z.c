/*
 * XREFs of ?RemoveFromEnabledAppList@LockTdlHelper@@AEAAXAEBULockScreenAppData@1@@Z @ 0x18024E664
 * Callers:
 *     ?SavePinnedToLockAppsInTDL@LockTdlHelper@@AEAAJPEAUITileDataLayerProvider@@PEAUIVisualElementEnumerator@@@Z @ 0x18024E70C (-SavePinnedToLockAppsInTDL@LockTdlHelper@@AEAAJPEAUITileDataLayerProvider@@PEAUIVisualElementEnu.c)
 * Callees:
 *     ?FindIndexOfUniqueId@LockTdlHelper@@CAHPEBV?$vector@ULockScreenAppData@LockTdlHelper@@V?$allocator@ULockScreenAppData@LockTdlHelper@@@std@@@std@@U_GUID@@_N@Z @ 0x18024D404 (-FindIndexOfUniqueId@LockTdlHelper@@CAHPEBV-$vector@ULockScreenAppData@LockTdlHelper@@V-$allocat.c)
 *     ?erase@?$vector@ULockScreenAppData@LockTdlHelper@@V?$allocator@ULockScreenAppData@LockTdlHelper@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@ULockScreenAppData@LockTdlHelper@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@ULockScreenAppData@LockTdlHelper@@@std@@@std@@@2@@Z @ 0x18024F370 (-erase@-$vector@ULockScreenAppData@LockTdlHelper@@V-$allocator@ULockScreenAppData@L_ea_18024F370.c)
 */

void __fastcall LockTdlHelper::RemoveFromEnabledAppList(
        LockTdlHelper *this,
        const struct LockTdlHelper::LockScreenAppData *a2)
{
  __int128 v3; // xmm6
  _QWORD *v4; // rdi
  int IndexOfUniqueId; // eax
  int v6; // eax
  __int128 v7; // [rsp+20h] [rbp-28h] BYREF
  char v8; // [rsp+50h] [rbp+8h] BYREF

  if ( *((_BYTE *)a2 + 169) )
    a2 = (const struct LockTdlHelper::LockScreenAppData *)((char *)a2 + 16);
  v3 = *(_OWORD *)a2;
  v4 = (_QWORD *)((char *)this + 56);
  v7 = *(_OWORD *)a2;
  IndexOfUniqueId = LockTdlHelper::FindIndexOfUniqueId((_QWORD *)this + 7, &v7, 1);
  if ( IndexOfUniqueId >= 0 )
    std::vector<LockTdlHelper::LockScreenAppData>::erase(v4, &v8, *v4 + 176LL * IndexOfUniqueId);
  v7 = v3;
  v6 = LockTdlHelper::FindIndexOfUniqueId((_QWORD *)this + 4, &v7, 1);
  if ( v6 >= 0 )
    std::vector<LockTdlHelper::LockScreenAppData>::erase((char *)this + 32, &v8, *((_QWORD *)this + 4) + 176LL * v6);
}
