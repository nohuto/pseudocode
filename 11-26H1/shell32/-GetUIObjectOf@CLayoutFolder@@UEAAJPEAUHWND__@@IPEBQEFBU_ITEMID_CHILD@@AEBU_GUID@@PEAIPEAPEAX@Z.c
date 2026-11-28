/*
 * XREFs of ?GetUIObjectOf@CLayoutFolder@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z @ 0x18044D430
 * Callers:
 *     <none>
 * Callees:
 *     SHCreateDefaultContextMenu @ 0x180081580 (SHCreateDefaultContextMenu.c)
 *     __ @ 0x1800B8840 (__.c)
 *     ?GetStringProperty@@YAJPEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@AEBU_tagpropertykey@@PEAGI@Z @ 0x1800E7884 (-GetStringProperty@@YAJPEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@AEBU_tagpropertykey@@PEAGI@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CLayoutFolder::GetUIObjectOf(
        CLayoutFolder *this,
        HWND a2,
        __int64 a3,
        LPCITEMIDLIST *a4,
        struct _GUID *riid,
        unsigned int *a6,
        void **ppv)
{
  __int64 v8; // r10
  UINT v9; // r11d
  int StringProperty; // ebx
  _QWORD *v12; // rdx
  ULONG v13; // r11d
  IID *v14; // rdx
  HWND v15; // r8
  __int64 v16; // r10
  __int64 v17; // r10
  unsigned int v18; // r14d
  DEFCONTEXTMENU pdcm; // [rsp+30h] [rbp-D0h] BYREF
  void *v21; // [rsp+80h] [rbp-80h] BYREF
  ASSOCIATIONELEMENT rgClasses; // [rsp+88h] [rbp-78h] BYREF
  WCHAR pszIconFile[264]; // [rsp+A0h] [rbp-60h] BYREF

  *ppv = 0LL;
  if ( _(riid, &IID_IDataObject) )
    return (unsigned int)SHCreateDataObject(*(LPCITEMIDLIST *)(v8 + 64), v9, a4, 0LL, riid, ppv);
  StringProperty = -2147467263;
  if ( v9 == 1 )
  {
    if ( _(&IID_IQueryAssociations, riid) )
    {
      rgClasses.ac = ASSOCCLASS_FOLDER;
      *(_OWORD *)&rgClasses.hkClass = 0LL;
      return (unsigned int)AssocCreateForClasses(&rgClasses, v13, riid, ppv);
    }
    if ( _(&IID_IContextMenu, v12) )
    {
      pdcm.pidlFolder = *(LPCITEMIDLIST *)(v16 + 64);
      pdcm.hwnd = v15;
      pdcm.pcmcb = 0LL;
      *(_QWORD *)&pdcm.cidl = 1LL;
      pdcm.apidl = a4;
      pdcm.psf = (IShellFolder *)(v16 & -(__int64)(v16 != 40));
      memset(&pdcm.punkAssociationInfo, 0, 24);
      return (unsigned int)SHCreateDefaultContextMenu(&pdcm, v14, ppv);
    }
    if ( _(&IID_IExtractIconW, v14) )
    {
      StringProperty = GetStringProperty(
                         (struct IShellFolder2 *)(v17 & -(__int64)(v17 != 40)),
                         (const struct _ITEMID_CHILD *)*a4,
                         &PKEY_IconPath,
                         pszIconFile,
                         0x104u);
      if ( StringProperty >= 0 )
      {
        v21 = 0LL;
        v18 = PathParseIconLocationW(pszIconFile);
        StringProperty = SHCreateDefaultExtractIcon(&GUID_41ded17d_d6b3_4261_997d_88c60e4b1d58, &v21);
        if ( StringProperty >= 0 )
        {
          StringProperty = (*(__int64 (__fastcall **)(void *, WCHAR *, _QWORD))(*(_QWORD *)v21 + 40LL))(
                             v21,
                             pszIconFile,
                             v18);
          if ( StringProperty >= 0 )
            StringProperty = (**(__int64 (__fastcall ***)(void *, struct _GUID *, void **))v21)(v21, riid, ppv);
          (*(void (__fastcall **)(void *))(*(_QWORD *)v21 + 16LL))(v21);
        }
      }
    }
    else
    {
      return (unsigned int)-2147024809;
    }
  }
  return (unsigned int)StringProperty;
}
