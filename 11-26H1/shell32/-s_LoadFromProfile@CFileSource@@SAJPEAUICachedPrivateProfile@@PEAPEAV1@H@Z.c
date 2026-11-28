/*
 * XREFs of ?s_LoadFromProfile@CFileSource@@SAJPEAUICachedPrivateProfile@@PEAPEAV1@H@Z @ 0x180105BB4
 * Callers:
 *     ?Load@CSlideshowSettings@@QEAAJ_N@Z @ 0x180105564 (-Load@CSlideshowSettings@@QEAAJ_N@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180014970 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?AppendPtr@?$CDPA_Base@UICondition@@V?$CTContainer_PolicyRelease@UICondition@@@@@@QEAAJPEAUICondition@@PEAH@Z @ 0x180103E80 (-AppendPtr@-$CDPA_Base@UICondition@@V-$CTContainer_PolicyRelease@UICondition@@@@@@QEAAJPEAUICond.c)
 *     ?Release@?$CRefCountedDPA@V?$CDPAItemIdList@U_ITEMIDLIST_ABSOLUTE@@@@@@QEAAKXZ @ 0x180104464 (-Release@-$CRefCountedDPA@V-$CDPAItemIdList@U_ITEMIDLIST_ABSOLUTE@@@@@@QEAAKXZ.c)
 *     ?s_CreateInstance@?$CRefCountedDPA@V?$CDPAItemIdList@U_ITEMIDLIST_ABSOLUTE@@@@@@SAJKPEAPEAV1@@Z @ 0x180104A4C (-s_CreateInstance@-$CRefCountedDPA@V-$CDPAItemIdList@U_ITEMIDLIST_ABSOLUTE@@@@@@SAJKPEAPEAV1@@Z.c)
 *     ?s_CreateFromShellItems@CFileSource@@SAJPEFBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellItemArray@@PEAPEAV1@@Z @ 0x180105EB0 (-s_CreateFromShellItems@CFileSource@@SAJPEFBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellItemArray@@PEAPEAV1.c)
 *     ?s_LoadPIDL@CFileSource@@CAJPEAUICachedPrivateProfile@@PEBG1_NPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU3@PEA_NH@Z @ 0x1801061B0 (-s_LoadPIDL@CFileSource@@CAJPEAUICachedPrivateProfile@@PEBG1_NPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU3.c)
 *     ?s_LoadPIDLFromPath@CFileSource@@CAJPEAUICachedPrivateProfile@@PEBG1_NPEAPEAU_ITEMIDLIST_ABSOLUTE@@PEA_NH@Z @ 0x1801062C8 (-s_LoadPIDLFromPath@CFileSource@@CAJPEAUICachedPrivateProfile@@PEBG1_NPEAPEAU_ITEMIDLIST_ABSOLUT.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CFileSource::s_LoadFromProfile(struct ICachedPrivateProfile *a1, struct CFileSource **a2)
{
  int v4; // edi
  volatile signed __int32 *v5; // rbx
  int v6; // r14d
  bool v7; // di
  int v8; // esi
  HRESULT v9; // eax
  __int64 v10; // rax
  int (__fastcall *v11)(struct ICachedPrivateProfile *, unsigned __int16 *, unsigned __int16 *, __int64, _DWORD, PROPVARIANT *); // rax
  HRESULT v12; // r15d
  int v13; // eax
  LPITEMIDLIST *ppidl; // [rsp+20h] [rbp-89h]
  int v16; // [rsp+30h] [rbp-79h]
  int v17; // [rsp+38h] [rbp-71h]
  int v18; // [rsp+38h] [rbp-71h]
  bool v19; // [rsp+40h] [rbp-69h] BYREF
  LPITEMIDLIST v20; // [rsp+48h] [rbp-61h] BYREF
  LPITEMIDLIST v21; // [rsp+50h] [rbp-59h] BYREF
  LPITEMIDLIST pidl; // [rsp+58h] [rbp-51h] BYREF
  volatile signed __int32 *v23; // [rsp+60h] [rbp-49h] BYREF
  LPCITEMIDLIST pidl1; // [rsp+68h] [rbp-41h]
  PROPVARIANT pstm; // [rsp+70h] [rbp-39h] BYREF
  unsigned __int16 v26[16]; // [rsp+88h] [rbp-21h] BYREF
  unsigned __int16 v27[16]; // [rsp+A8h] [rbp-1h] BYREF

  *a2 = 0LL;
  v21 = 0LL;
  if ( (int)CFileSource::s_LoadPIDL(a1, L"Slideshow", L"ImagesRootPIDL", 1, 0LL, (LPITEMIDLIST)&v21, 0LL, v17) < 0 )
  {
    v4 = CFileSource::s_LoadPIDL(a1, L"Slideshow", L"ImagesRoot", 1, 0LL, (LPITEMIDLIST)&v21, 0LL, v18);
    if ( v4 < 0 )
      return (unsigned int)v4;
  }
  v5 = 0LL;
  v6 = 0;
  v23 = 0LL;
LABEL_4:
  v7 = 1;
  v8 = 0;
  v19 = 1;
  do
  {
    LODWORD(ppidl) = v8;
    if ( (int)StringCchPrintfW(v26, 0x10uLL, L"%s%u", L"Item", ppidl) < 0 )
    {
      v7 = 0;
      v19 = 0;
      goto LABEL_21;
    }
    v20 = 0LL;
    if ( v6 )
    {
      LODWORD(ppidl) = v6;
      if ( (int)StringCchPrintfW(v27, 0x10uLL, L"%s%u", L"Slideshow", ppidl) < 0 )
        goto LABEL_21;
      pidl1 = v21;
      v10 = *(_QWORD *)a1;
      v7 = 1;
      v20 = 0LL;
      v19 = 1;
      LOWORD(ppidl) = 66;
      v11 = *(int (__fastcall **)(struct ICachedPrivateProfile *, unsigned __int16 *, unsigned __int16 *, __int64, _DWORD, PROPVARIANT *))(v10 + 40);
      memset(&pstm, 0, sizeof(pstm));
      if ( v11(a1, v27, v26, 1LL, (_DWORD)ppidl, &pstm) >= 0 )
      {
        pidl = 0LL;
        v12 = ILLoadFromStreamEx(pstm.pStream, &pidl);
        if ( v12 >= 0 )
        {
          v20 = ILCombine(pidl1, pidl);
          ILFree(pidl);
        }
        PropVariantClear(&pstm);
        goto LABEL_15;
      }
      v9 = CFileSource::s_LoadPIDLFromPath(a1, v27, v26, 0, &v20, &v19, v16);
    }
    else
    {
      v9 = CFileSource::s_LoadPIDL(a1, L"Slideshow", v26, 0, v21, (LPITEMIDLIST)&v20, &v19, v18);
    }
    v7 = v19;
    v12 = v9;
LABEL_15:
    if ( v12 >= 0 )
    {
      if ( !v5
        && (v13 = CRefCountedDPA<CDPAItemIdList<_ITEMIDLIST_ABSOLUTE>>::s_CreateInstance(64, &v23), v5 = v23, v13 < 0)
        || (int)CDPA_Base<ICondition,CTContainer_PolicyRelease<ICondition>>::AppendPtr((__int64 *)v5, (__int64)v20) < 0 )
      {
        ILFree(v20);
      }
    }
LABEL_21:
    if ( !v7 && (!v6 || v8) )
    {
      ++v6;
      goto LABEL_4;
    }
    ++v8;
  }
  while ( v7 );
  v4 = CFileSource::s_CreateFromShellItems(v21, 0LL, a2);
  if ( v4 < 0 )
  {
LABEL_29:
    if ( v5 )
      CRefCountedDPA<CDPAItemIdList<_ITEMIDLIST_ABSOLUTE>>::Release(v5);
  }
  else if ( v5 )
  {
    *((_QWORD *)*a2 + 2) = v5;
    _InterlockedIncrement(v5 + 2);
    goto LABEL_29;
  }
  ILFree(v21);
  return (unsigned int)v4;
}
