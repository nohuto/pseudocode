/*
 * XREFs of ?_IsCommonWrappedIDList@CMergedFldrDropTarget@@AEAAHPEAUIDataObject@@PEAUIAugmentedShellFolder@@@Z @ 0x180418008
 * Callers:
 *     ?DragEnter@CMergedFldrDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x180414C30 (-DragEnter@CMergedFldrDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 * Callees:
 *     ?ReleaseStgMediumHGLOBAL@@YAXPEBXPEAUtagSTGMEDIUM@@@Z @ 0x18019C7E4 (-ReleaseStgMediumHGLOBAL@@YAXPEBXPEAUtagSTGMEDIUM@@@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?_IsCommonIDList@CMergedFldrDropTarget@@AEAAHPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180417EE8 (-_IsCommonIDList@CMergedFldrDropTarget@@AEAAHPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     DataObj_GetHIDA @ 0x180536EE8 (DataObj_GetHIDA.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CMergedFldrDropTarget::_IsCommonWrappedIDList(
        CMergedFldrDropTarget *this,
        struct IDataObject *a2,
        struct IAugmentedShellFolder *a3)
{
  unsigned int v4; // ebx
  __int64 HIDA; // rax
  const void *v6; // rcx
  __int64 v7; // rdx
  __int64 v8; // rax
  int (__fastcall *v9)(struct IAugmentedShellFolder *, __int64, __int64, _OWORD *, LPCITEMIDLIST *, LPCITEMIDLIST *, int *); // rax
  int v10; // r15d
  int v11; // r14d
  int v12; // esi
  const ITEMIDLIST *v13; // rax
  CMergedFldrDropTarget *v14; // rcx
  ITEMIDLIST *v15; // r12
  int v17; // [rsp+40h] [rbp-59h] BYREF
  struct tagSTGMEDIUM v18; // [rsp+48h] [rbp-51h] BYREF
  LPCITEMIDLIST pidl1[2]; // [rsp+60h] [rbp-39h] BYREF
  __int128 v20; // [rsp+70h] [rbp-29h]
  LPCITEMIDLIST pidl2[2]; // [rsp+80h] [rbp-19h] BYREF
  __int128 v22; // [rsp+90h] [rbp-9h]
  _OWORD v23[2]; // [rsp+A0h] [rbp+7h] BYREF

  v4 = 0;
  memset(&v18, 0, sizeof(v18));
  HIDA = DataObj_GetHIDA(a2, &v18);
  if ( HIDA )
  {
    v7 = HIDA + *(unsigned int *)(HIDA + 8);
    if ( v7 )
    {
      v8 = *(_QWORD *)a3;
      v17 = 0;
      v9 = *(int (__fastcall **)(struct IAugmentedShellFolder *, __int64, __int64, _OWORD *, LPCITEMIDLIST *, LPCITEMIDLIST *, int *))(v8 + 136);
      memset(v23, 0, sizeof(v23));
      *(_OWORD *)pidl1 = 0LL;
      v20 = 0LL;
      *(_OWORD *)pidl2 = 0LL;
      v22 = 0LL;
      if ( v9(a3, v7, 4LL, v23, pidl1, pidl2, &v17) >= 0 )
      {
        v10 = 0;
        v11 = 0;
        v12 = 0;
        if ( v17 <= 0 )
          goto LABEL_14;
        v4 = 1;
        do
        {
          v13 = ILCombine(pidl1[v12], pidl2[v12]);
          v15 = (ITEMIDLIST *)v13;
          if ( v13 )
          {
            if ( (unsigned int)CMergedFldrDropTarget::_IsCommonIDList(v14, v13) )
              v10 = 1;
            else
              v11 = 1;
            ILFree(v15);
          }
          (*(void (__fastcall **)(_QWORD))(**((_QWORD **)v23 + v12) + 16LL))(*((_QWORD *)v23 + v12));
          ILFree((LPITEMIDLIST)pidl1[v12]);
          ILFree((LPITEMIDLIST)pidl2[v12++]);
        }
        while ( v12 < v17 );
        if ( !v10 || v11 )
LABEL_14:
          v4 = 0;
      }
    }
    ReleaseStgMediumHGLOBAL(v6, &v18);
  }
  return v4;
}
