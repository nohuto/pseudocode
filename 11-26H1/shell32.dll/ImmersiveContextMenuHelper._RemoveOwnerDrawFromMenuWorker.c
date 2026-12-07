/*
 * XREFs of ?_RemoveOwnerDrawFromMenuWorker@ImmersiveContextMenuHelper@@YAXPEAUHMENU__@@PEAUHWND__@@@Z
 * Callers:
 *     ?_RemoveOwnerDrawFromMenuWorker@ImmersiveContextMenuHelper@@YAXPEAUHMENU__@@PEAUHWND__@@@Z
 *     ?RemoveOwnerDrawFromMenu@ImmersiveContextMenuHelper@@YAXPEAUHMENU__@@PEAUHWND__@@@Z
 * Callees:
 *     ?_RemoveOwnerDrawFromMenuWorker@ImmersiveContextMenuHelper@@YAXPEAUHMENU__@@PEAUHWND__@@@Z
 *     ?GetContextMenuDataForItem@ImmersiveContextMenuHelper@@YAPEAUContextMenuRenderingData@@PEAUHWND__@@_KI@Z
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ
 *     memset_0
 *     ResultFromKnownLastError
 */

// Hidden C++ exception states: #wind=1
void __fastcall ImmersiveContextMenuHelper::_RemoveOwnerDrawFromMenuWorker(
        ImmersiveContextMenuHelper *this,
        HMENU a2,
        HWND a3)
{
  UINT v5; // edi
  signed int Error; // r14d
  struct ContextMenuRenderingData *ContextMenuDataForItem; // rax
  struct ContextMenuRenderingData *v8; // rbx
  HWND v9; // r8
  LPVOID pv[4]; // [rsp+20h] [rbp-99h] BYREF
  tagMENUITEMINFOW mii; // [rsp+40h] [rbp-79h] BYREF
  MENUITEMINFOW v12; // [rsp+90h] [rbp-29h] BYREF

  v5 = 0;
  do
  {
    memset_0(&mii, 0, sizeof(mii));
    mii.cbSize = 80;
    mii.fMask = 422;
    if ( GetMenuItemInfoW((HMENU)this, v5, 1, &mii) )
    {
      Error = 0;
    }
    else
    {
      Error = ResultFromKnownLastError();
      if ( Error < 0 )
      {
        goto LABEL_16;
      }
    }
    memset_0(&v12, 0, sizeof(v12));
    v12.cbSize = 80;
    v12.fMask = 384;
    v12.fType = mii.fType & 0xFFFFFEFF;
    if ( mii.dwItemData )
    {
      ContextMenuDataForItem = ImmersiveContextMenuHelper::GetContextMenuDataForItem(
                                 (HWND)a2,
                                 (HWND)mii.dwItemData,
                                 mii.wID);
      v8 = ContextMenuDataForItem;
      if ( ContextMenuDataForItem )
      {
        if ( ContextMenuDataForItem == (struct ContextMenuRenderingData *)mii.dwItemData )
        {
          v12.dwItemData = 0LL;
          v12.fMask |= 0x20u;
        }
        memset(pv, 0, 24);
        if ( (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                    pv,
                    L"ImmersiveContextMenuArray_%lu-%lu",
                    mii.dwItemData,
                    mii.wID) >= 0 )
        {
          RemovePropW((HWND)a2, (LPCWSTR)pv[0]);
        }
        if ( pv[0] )
        {
          CoTaskMemFree(pv[0]);
        }
        if ( *((_QWORD *)v8 + 4) )
        {
          v12.hbmpItem = (HBITMAP)*((_QWORD *)v8 + 4);
          *((_QWORD *)v8 + 4) = 0LL;
        }
      }
    }
    SetMenuItemInfoW((HMENU)this, v5, 1, &v12);
    if ( mii.hSubMenu )
    {
      ImmersiveContextMenuHelper::_RemoveOwnerDrawFromMenuWorker((ImmersiveContextMenuHelper *)mii.hSubMenu, a2, v9);
    }
LABEL_16:
    ++v5;
  }
  while ( Error >= 0 );
}
