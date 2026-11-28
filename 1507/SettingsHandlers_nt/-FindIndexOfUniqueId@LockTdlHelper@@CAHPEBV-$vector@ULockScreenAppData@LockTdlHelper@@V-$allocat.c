/*
 * XREFs of ?FindIndexOfUniqueId@LockTdlHelper@@CAHPEBV?$vector@ULockScreenAppData@LockTdlHelper@@V?$allocator@ULockScreenAppData@LockTdlHelper@@@std@@@std@@U_GUID@@_N@Z @ 0x18024D404
 * Callers:
 *     ?LoadPinnedToLockAppsFromTDL@LockTdlHelper@@AEAAJPEAUIVisualElementEnumerator@@@Z @ 0x18024D7C8 (-LoadPinnedToLockAppsFromTDL@LockTdlHelper@@AEAAJPEAUIVisualElementEnumerator@@@Z.c)
 *     ?PinAppToSlot@LockTdlHelper@@QEAAJU_GUID@@H_N@Z @ 0x18024E540 (-PinAppToSlot@LockTdlHelper@@QEAAJU_GUID@@H_N@Z.c)
 *     ?RemoveFromEnabledAppList@LockTdlHelper@@AEAAXAEBULockScreenAppData@1@@Z @ 0x18024E664 (-RemoveFromEnabledAppList@LockTdlHelper@@AEAAXAEBULockScreenAppData@1@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall LockTdlHelper::FindIndexOfUniqueId(_QWORD *a1, _QWORD *a2, char a3)
{
  unsigned __int64 v4; // r11
  unsigned __int64 v5; // rdx
  __int64 v6; // r10
  _QWORD *v7; // rcx
  __int64 v8; // rax

  v4 = 0LL;
  v5 = (a1[1] - *a1) / 176LL;
  v6 = *a1 + 16LL;
  while ( v4 < v5 )
  {
    if ( !a3 || (v7 = (_QWORD *)v6, !*(_BYTE *)(v6 + 153)) )
      v7 = (_QWORD *)(v6 - 16);
    v8 = *v7 - *a2;
    if ( *v7 == *a2 )
      v8 = v7[1] - a2[1];
    if ( !v8 )
      return (unsigned int)v4;
    ++v4;
    v6 += 176LL;
  }
  return 0xFFFFFFFFLL;
}
