/*
 * XREFs of ?_Merge@CMergedFolder@@CAPEBXIPEBX0_J@Z @ 0x1804181A0
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18007BB10 (--2@YAPEAX_K@Z.c)
 *     ?_GetSubPidl@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@IPEAIPEAGPEAPEAU2@PEAPEAVCMergedFldrNamespace@@@Z @ 0x18007CEB4 (-_GetSubPidl@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@IPEAIPEAGPEAPEAU2@PEAPEAVCMergedFldrNamespa.c)
 *     ?_WrapAddIDList@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@IGPEAPEAU2@@Z @ 0x18007E334 (-_WrapAddIDList@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@IGPEAPEAU2@@Z.c)
 *     Str_SetPtrW @ 0x1800844C0 (Str_SetPtrW.c)
 *     ??_GCMergedFldrItem@@QEAAPEAXI@Z @ 0x180084778 (--_GCMergedFldrItem@@QEAAPEAXI@Z.c)
 */

void *__fastcall CMergedFolder::_Merge(UINT uMsg, void *pvDest, _QWORD *pvSrc, CMergedFolder *lParam)
{
  UINT v6; // ecx
  LPVOID v7; // rsi
  LPITEMIDLIST v8; // rax
  BOOL v9; // eax
  const struct _ITEMID_CHILD *v10; // rdx
  unsigned __int16 v12; // [rsp+60h] [rbp+8h] BYREF
  unsigned int v13; // [rsp+68h] [rbp+10h] BYREF
  LPITEMIDLIST pidl; // [rsp+78h] [rbp+20h] BYREF

  v6 = uMsg - 1;
  if ( v6 )
  {
    if ( v6 == 2 )
    {
      v7 = operator new(0x20uLL);
      if ( v7 )
      {
        *((_DWORD *)v7 + 6) = *((_DWORD *)pvDest + 6);
        v8 = ILCloneFirst(*((LPCITEMIDLIST *)pvDest + 2));
        *((_QWORD *)v7 + 2) = v8;
        if ( v8 )
        {
          v9 = Str_SetPtrW((LPWSTR *)v7 + 1, *((LPCWSTR *)pvDest + 1));
          *(_DWORD *)v7 = *(_DWORD *)pvDest;
          if ( v9 )
            return v7;
        }
        CMergedFldrItem::`scalar deleting destructor'((CMergedFldrItem *)v7);
      }
      return 0LL;
    }
  }
  else
  {
    v10 = (const struct _ITEMID_CHILD *)pvSrc[2];
    v13 = 0;
    pidl = 0LL;
    v12 = 0;
    if ( (int)CMergedFolder::_GetSubPidl(lParam, v10, 0, &v13, &v12, (struct _ITEMID_CHILD **)&pidl, 0LL) >= 0 )
    {
      CMergedFolder::_WrapAddIDList(
        lParam,
        (const struct _ITEMID_CHILD *)pidl,
        v13,
        v12,
        (struct _ITEMID_CHILD **)pvDest + 2);
      ILFree(pidl);
    }
  }
  return pvDest;
}
