/*
 * XREFs of ?GetUIObjectOf@CCommandFolder@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z @ 0x1803DEDB0
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18003DB28 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     SHCreateDefaultContextMenu @ 0x180081580 (SHCreateDefaultContextMenu.c)
 *     __ @ 0x1800B8840 (__.c)
 *     ?_GetCommandFromItemID@CCommandFolder@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z @ 0x1800C5EAC (-_GetCommandFromItemID@CCommandFolder@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CCommandFolder::GetUIObjectOf(
        CCommandFolder *this,
        HWND a2,
        __int64 a3,
        LPCITEMIDLIST *a4,
        struct _GUID *riid,
        unsigned int *a6,
        void **ppv)
{
  __int64 v8; // r10
  UINT v9; // r11d
  const IID *v11; // rdx
  HWND v12; // r8
  __int64 v13; // r10
  UINT v14; // r11d
  int CommandFromItemID; // ebx
  _QWORD *v16; // rcx
  IUnknown **v17; // r10
  LPCITEMIDLIST v18; // rdx
  int v19; // eax
  unsigned int v20; // edi
  __int64 (__fastcall *v21)(void *, LPWSTR, _QWORD); // rbx
  unsigned int v22; // eax
  DEFCONTEXTMENU pdcm; // [rsp+30h] [rbp-61h] BYREF
  void *v25; // [rsp+80h] [rbp-11h] BYREF
  LPWSTR pszIconFile; // [rsp+88h] [rbp-9h] BYREF
  void *v27; // [rsp+90h] [rbp-1h] BYREF
  int v28; // [rsp+98h] [rbp+7h] BYREF

  *ppv = 0LL;
  if ( _(riid, &IID_IDataObject) )
    return (unsigned int)SHCreateDataObject(*(LPCITEMIDLIST *)(v8 + 64), v9, a4, 0LL, riid, ppv);
  if ( _(&IID_IContextMenu, riid) )
  {
    pdcm.hwnd = v12;
    if ( v13 )
      pdcm.pcmcb = (IContextMenuCB *)(v13 + 16);
    else
      pdcm.pcmcb = 0LL;
    pdcm.pidlFolder = 0LL;
    *(&pdcm.cidl + 1) = 0;
    memset(&pdcm.punkAssociationInfo, 0, 24);
    pdcm.psf = (IShellFolder *)v13;
    pdcm.cidl = v14;
    pdcm.apidl = a4;
    return (unsigned int)SHCreateDefaultContextMenu(&pdcm, v11, ppv);
  }
  CommandFromItemID = -2147467263;
  if ( v14 == 1 && (_(riid, &IID_IExtractIconA) || _(v16, &IID_IExtractIconW)) )
  {
    v18 = *a4;
    v27 = 0LL;
    CommandFromItemID = CCommandFolder::_GetCommandFromItemID(
                          v17,
                          (const struct _ITEMID_CHILD *)v18,
                          &GUID_a08ce4d0_fa25_44ab_b57c_c7b1c323e0b9,
                          &v27);
    if ( CommandFromItemID >= 0 )
    {
      pszIconFile = 0LL;
      v19 = (*(__int64 (__fastcall **)(void *, _QWORD, LPWSTR *))(*(_QWORD *)v27 + 32LL))(v27, 0LL, &pszIconFile);
      CommandFromItemID = v19;
      if ( v19 >= 0 )
      {
        if ( v19 )
        {
          CommandFromItemID = -2147467259;
        }
        else
        {
          v28 = 0;
          v20 = 2;
          if ( (*(int (__fastcall **)(void *, int *))(*(_QWORD *)v27 + 72LL))(v27, &v28) >= 0 )
            v20 = (v28 & 0x10) != 0 ? 514 : 1026;
          v25 = 0LL;
          CommandFromItemID = SHCreateDefaultExtractIcon(&GUID_41ded17d_d6b3_4261_997d_88c60e4b1d58, &v25);
          if ( CommandFromItemID >= 0 )
          {
            CommandFromItemID = (*(__int64 (__fastcall **)(void *, _QWORD))(*(_QWORD *)v25 + 24LL))(v25, v20);
            if ( CommandFromItemID >= 0 )
            {
              v21 = *(__int64 (__fastcall **)(void *, LPWSTR, _QWORD))(*(_QWORD *)v25 + 40LL);
              v22 = PathParseIconLocationW(pszIconFile);
              CommandFromItemID = v21(v25, pszIconFile, v22);
              if ( CommandFromItemID >= 0 )
                CommandFromItemID = (**(__int64 (__fastcall ***)(void *, struct _GUID *, void **))v25)(v25, riid, ppv);
            }
          }
          SafeRelease<IUpdatableItemSet>((__int64 *)&v25);
        }
        CoTaskMemFree(pszIconFile);
      }
      (*(void (__fastcall **)(void *))(*(_QWORD *)v27 + 16LL))(v27);
    }
  }
  return (unsigned int)CommandFromItemID;
}
