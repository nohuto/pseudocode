/*
 * XREFs of xxxGetSysMenu
 * Callers:
 *     ?xxxDWP_NCMouse@@YAXPEAUtagWND@@II_J@Z
 *     ?xxxDWP_SetCursor@@YAHPEAUtagWND@@PEAUHWND__@@HI@Z
 *     ?xxxGetInitMenuParam@@YAPEAUtagMENU@@PEAUtagWND@@PEAH@Z
 *     xxxGetMenuBarInfo
 *     xxxMNStartMenu
 *     xxxRealDefWindowProc
 * Callees:
 *     ??0?$SmartObjStackRef@UtagMENU@@@@QEAA@XZ
 *     ??1?$SmartObjStackRef@UtagMENU@@@@QEAA@XZ
 *     ??8?$SmartObjStackRef@UtagMENU@@@@QEBA_NH@Z
 *     ?DecrementCountAndTryFree@?$SmartObjStackRefBase@UtagMENU@@@@IEAAXXZ
 *     _GetSubMenu
 *     xxxGetSysMenuPtr
 *     xxxSetSysMenu
 */

__int64 __fastcall xxxGetSysMenu(struct tagWND *a1, __int64 a2)
{
  int v3; // edi
  __int64 v4; // rdx
  __int64 v5; // rdx
  __int64 SysMenuPtr; // rbx
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 SubMenu; // rbx
  __int64 v10; // rbx
  __int64 v12[2]; // [rsp+20h] [rbp-20h] BYREF
  __int64 v13; // [rsp+30h] [rbp-10h]

  v3 = a2;
  SmartObjStackRef<tagMENU>::SmartObjStackRef<tagMENU>(v12, a2);
  xxxSetSysMenu(a1, v4);
  SysMenuPtr = xxxGetSysMenuPtr(a1, v5);
  v13 = 0LL;
  if ( SysMenuPtr != *(_QWORD *)v12[0] )
  {
    SmartObjStackRefBase<tagMENU>::DecrementCountAndTryFree(v12);
    if ( SysMenuPtr )
    {
      v12[0] = *(_QWORD *)(SysMenuPtr + 152);
      ++*(_DWORD *)(v12[0] + 8);
    }
    else
    {
      v12[0] = gSmartObjNullRef;
    }
  }
  if ( !SmartObjStackRef<tagMENU>::operator==((__int64)v12) && v3 )
  {
    v8 = v13;
    if ( !v13 )
    {
      v8 = *(_QWORD *)v12[0];
    }
    SubMenu = GetSubMenu(v8);
    v13 = 0LL;
    if ( SubMenu == *(_QWORD *)v12[0] )
    {
      goto LABEL_12;
    }
    SmartObjStackRefBase<tagMENU>::DecrementCountAndTryFree(v12);
    if ( SubMenu )
    {
      v12[0] = *(_QWORD *)(SubMenu + 152);
      ++*(_DWORD *)(v12[0] + 8);
    }
    else
    {
      v12[0] = gSmartObjNullRef;
    }
  }
  v10 = v13;
  if ( !v13 )
  {
LABEL_12:
    v10 = *(_QWORD *)v12[0];
  }
  SmartObjStackRef<tagMENU>::~SmartObjStackRef<tagMENU>(v12, v7);
  return v10;
}
