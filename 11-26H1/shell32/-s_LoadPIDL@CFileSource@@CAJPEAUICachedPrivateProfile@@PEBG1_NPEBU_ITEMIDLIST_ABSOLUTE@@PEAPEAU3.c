/*
 * XREFs of ?s_LoadPIDL@CFileSource@@CAJPEAUICachedPrivateProfile@@PEBG1_NPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU3@PEA_NH@Z @ 0x1801061B0
 * Callers:
 *     ?s_LoadFromProfile@CFileSource@@SAJPEAUICachedPrivateProfile@@PEAPEAV1@H@Z @ 0x180105BB4 (-s_LoadFromProfile@CFileSource@@SAJPEAUICachedPrivateProfile@@PEAPEAV1@H@Z.c)
 * Callees:
 *     ?s_LoadPIDLFromPath@CFileSource@@CAJPEAUICachedPrivateProfile@@PEBG1_NPEAPEAU_ITEMIDLIST_ABSOLUTE@@PEA_NH@Z @ 0x1801062C8 (-s_LoadPIDLFromPath@CFileSource@@CAJPEAUICachedPrivateProfile@@PEBG1_NPEAPEAU_ITEMIDLIST_ABSOLUT.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CFileSource::s_LoadPIDL(
        struct ICachedPrivateProfile *a1,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        bool a4,
        LPCITEMIDLIST pidl1,
        const ITEMIDLIST *pidl,
        bool *a7)
{
  LPITEMIDLIST *v7; // rdi
  bool *v8; // rbx
  HRESULT v13; // ebx
  LPITEMIDLIST v15; // rax
  ITEMIDLIST *v16; // rcx
  __int16 ppidl; // [rsp+20h] [rbp-78h]
  int v18; // [rsp+30h] [rbp-68h]
  PROPVARIANT pstm[3]; // [rsp+40h] [rbp-58h] BYREF

  v7 = (LPITEMIDLIST *)pidl;
  v8 = a7;
  pstm[0].bstrblobVal.pData = 0LL;
  *(_QWORD *)&pidl->mkid.cb = 0LL;
  *(_OWORD *)&pstm[0].vt = 0LL;
  if ( v8 )
    *v8 = 1;
  ppidl = 66;
  if ( (*(int (__fastcall **)(struct ICachedPrivateProfile *, const unsigned __int16 *, const unsigned __int16 *, __int64, __int16, PROPVARIANT *))(*(_QWORD *)a1 + 40LL))(
         a1,
         a2,
         a3,
         1LL,
         ppidl,
         pstm) >= 0 )
  {
    pidl = 0LL;
    v13 = ILLoadFromStreamEx(pstm[0].pStream, (LPITEMIDLIST *)&pidl);
    if ( v13 >= 0 )
    {
      v15 = ILCombine(pidl1, pidl);
      v16 = (ITEMIDLIST *)pidl;
      *v7 = v15;
      ILFree(v16);
    }
    PropVariantClear(pstm);
  }
  else
  {
    return (unsigned int)CFileSource::s_LoadPIDLFromPath(a1, a2, a3, a4, v7, v8, v18);
  }
  return (unsigned int)v13;
}
