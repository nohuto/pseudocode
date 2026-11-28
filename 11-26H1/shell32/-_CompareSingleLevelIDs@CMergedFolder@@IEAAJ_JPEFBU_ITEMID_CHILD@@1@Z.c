/*
 * XREFs of ?_CompareSingleLevelIDs@CMergedFolder@@IEAAJ_JPEFBU_ITEMID_CHILD@@1@Z @ 0x18005F948
 * Callers:
 *     ?CompareIDs@CMergedFolder@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z @ 0x180194F80 (-CompareIDs@CMergedFolder@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z.c)
 * Callees:
 *     ?_GetWrappedPidlAtOffset@CMergedFolder@@KAJPEFBU_ITEMID_CHILD@@IPEAPEFBUWRAPPED_IDLIST@@@Z @ 0x18005FEF0 (-_GetWrappedPidlAtOffset@CMergedFolder@@KAJPEFBU_ITEMID_CHILD@@IPEAPEFBUWRAPPED_IDLIST@@@Z.c)
 *     ?SHGetAttributesWithBindCtx@@YAKPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@K@Z @ 0x1800601A0 (-SHGetAttributesWithBindCtx@@YAKPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@K@Z.c)
 *     ?_GetSubPidl@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@IPEAIPEAGPEAPEAU2@PEAPEAVCMergedFldrNamespace@@@Z @ 0x18007CEB4 (-_GetSubPidl@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@IPEAIPEAGPEAPEAU2@PEAPEAVCMergedFldrNamespa.c)
 *     ?_Namespace@CMergedFolder@@IEAAJHPEAPEAVCMergedFldrNamespace@@@Z @ 0x18007D24C (-_Namespace@CMergedFolder@@IEAAJHPEAPEAVCMergedFldrNamespace@@@Z.c)
 *     DisplayNameOfW @ 0x180083CF0 (DisplayNameOfW.c)
 *     ?_ShouldMergeNamespaces@CMergedFolder@@IEAAHPEBVCMergedFldrNamespace@@0@Z @ 0x1801BAE34 (-_ShouldMergeNamespaces@CMergedFolder@@IEAAHPEBVCMergedFldrNamespace@@0@Z.c)
 *     ?_IsSimple@CMergedFolder@@IEAAHPEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x1801C17E0 (-_IsSimple@CMergedFolder@@IEAAHPEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     SHCompareResultFromInt @ 0x180232DB0 (SHCompareResultFromInt.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?_CompareArbitraryPidls@CMergedFolder@@KAHPEFBU_ITEMID_CHILD@@0@Z @ 0x180417288 (-_CompareArbitraryPidls@CMergedFolder@@KAHPEFBU_ITEMID_CHILD@@0@Z.c)
 *     ?_GetWhichFolderColumn@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@PEAGH@Z @ 0x180417DDC (-_GetWhichFolderColumn@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@PEAGH@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CMergedFolder::_CompareSingleLevelIDs(
        CMergedFolder *this,
        __int64 a2,
        const ITEMIDLIST *a3,
        const ITEMIDLIST *a4)
{
  bool v4; // zf
  unsigned int i; // r14d
  struct IShellFolder *v9; // rbx
  int lpVtbl; // edx
  __int16 v11; // r12
  struct CMergedFldrNamespace *v12; // rsi
  struct IShellFolder **v13; // rax
  unsigned int v14; // edx
  struct WRAPPED_IDLIST *v15; // rbx
  int v16; // edx
  __int16 v17; // r12
  struct IShellFolder *v18; // rax
  struct IBindCtx *v19; // r8
  struct IShellFolder *v20; // r14
  struct CMergedFldrNamespace *v21; // r12
  int SubPidl; // ebx
  struct IShellFolder *v23; // r10
  unsigned int v24; // eax
  int v25; // ebx
  BOOL v26; // edi
  struct IBindCtx *v27; // r8
  unsigned int v28; // eax
  int v29; // ecx
  int v30; // eax
  int v32; // r9d
  unsigned int v33; // eax
  int v34; // eax
  CMergedFolder *v35; // rcx
  CMergedFolder *v36; // rcx
  struct IShellFolder *v37; // r10
  struct IBindCtx *v38; // r8
  unsigned int v39; // eax
  int v40; // ebx
  BOOL v41; // edi
  struct IBindCtx *v42; // r8
  unsigned int v43; // eax
  struct CMergedFldrNamespace *v44; // r15
  int v45; // ecx
  int v46; // eax
  struct IShellFolder *v47; // rdi
  unsigned int v48; // ebx
  struct CMergedFldrNamespace *v49; // [rsp+40h] [rbp-C0h] BYREF
  struct CMergedFldrNamespace *v50; // [rsp+48h] [rbp-B8h] BYREF
  struct IShellFolder *v51; // [rsp+50h] [rbp-B0h] BYREF
  struct IShellFolder *v52; // [rsp+58h] [rbp-A8h] BYREF
  unsigned int v53; // [rsp+60h] [rbp-A0h]
  struct WRAPPED_IDLIST *v54; // [rsp+68h] [rbp-98h] BYREF
  __int64 v55; // [rsp+70h] [rbp-90h]
  WCHAR psz1[264]; // [rsp+80h] [rbp-80h] BYREF
  WCHAR psz2[264]; // [rsp+290h] [rbp+190h] BYREF

  v4 = *((_DWORD *)this + 26) == -1;
  v55 = a2;
  if ( v4
    || (unsigned int)(unsigned __int16)a2 < *((_DWORD *)this + 26)
    || (unsigned __int16)a2 != *((_DWORD *)this + 26)
    || CMergedFolder::_GetWhichFolderColumn(this, (const struct _ITEMID_CHILD *)a3, psz1, (int)a4) < 0
    || CMergedFolder::_GetWhichFolderColumn(this, (const struct _ITEMID_CHILD *)a4, psz2, v32) < 0
    || (v33 = StrCmpIW(psz1, psz2), (SubPidl = SHCompareResultFromInt(v33)) == 0) )
  {
    for ( i = 0; ; ++i )
    {
      v50 = 0LL;
      v49 = 0LL;
      v51 = 0LL;
      if ( (int)CMergedFolder::_GetWrappedPidlAtOffset(a3, i, (const struct WRAPPED_IDLIST **)&v51) < 0 )
        break;
      v9 = v51;
      if ( *(_DWORD *)a3[2].mkid.abID < 4u )
      {
        lpVtbl = (int)v51->lpVtbl;
        LOBYTE(v11) = 0;
      }
      else
      {
        lpVtbl = WORD1(v51->lpVtbl);
        v11 = (__int16)v51->lpVtbl;
      }
      if ( (int)CMergedFolder::_Namespace(this, lpVtbl, &v49) < 0 )
        break;
      v50 = (struct CMergedFldrNamespace *)ILCloneFirst((LPCITEMIDLIST)((char *)&v9->lpVtbl + 4));
      v12 = v50;
      if ( !v50 )
        break;
      if ( (v11 & 1) == 0 )
      {
        v13 = (struct IShellFolder **)v49;
        if ( (*((_DWORD *)v49 + 8) & 0x1000) != 0 )
          goto LABEL_10;
      }
      ILFree((LPITEMIDLIST)v50);
    }
    SubPidl = CMergedFolder::_GetSubPidl(this, (const struct _ITEMID_CHILD *)a3, 0, 0LL, 0LL, &v50, &v49);
    if ( SubPidl >= 0 )
    {
      v12 = v50;
      v13 = (struct IShellFolder **)v49;
LABEL_10:
      v14 = 0;
      v51 = *v13;
      while ( 1 )
      {
        v53 = v14;
        v52 = 0LL;
        v50 = 0LL;
        v54 = 0LL;
        if ( (int)CMergedFolder::_GetWrappedPidlAtOffset(a4, v14, &v54) < 0 )
          break;
        v15 = v54;
        if ( *(_DWORD *)a4[2].mkid.abID < 4u )
        {
          v16 = *(_DWORD *)v54;
          LOBYTE(v17) = 0;
        }
        else
        {
          v16 = *((unsigned __int16 *)v54 + 1);
          v17 = *(_WORD *)v54;
        }
        if ( (int)CMergedFolder::_Namespace(this, v16, &v50) < 0 )
          break;
        v18 = (struct IShellFolder *)ILCloneFirst((LPCITEMIDLIST)((char *)v15 + 4));
        v52 = v18;
        v20 = v18;
        if ( !v18 )
          break;
        if ( (v17 & 1) == 0 )
        {
          v21 = v50;
          if ( (*((_DWORD *)v50 + 8) & 0x1000) != 0 )
          {
            SubPidl = 0;
            goto LABEL_19;
          }
        }
        ILFree((LPITEMIDLIST)v18);
        v14 = v53 + 1;
      }
      SubPidl = CMergedFolder::_GetSubPidl(
                  this,
                  (const struct _ITEMID_CHILD *)a4,
                  0,
                  0LL,
                  0LL,
                  (struct _ITEMID_CHILD **)&v52,
                  &v50);
      if ( SubPidl >= 0 )
      {
        v21 = v50;
        v20 = v52;
LABEL_19:
        v23 = v51;
        v52 = *(struct IShellFolder **)v21;
        if ( v51 == v52 )
        {
          if ( (a3->mkid.cb < 0x10u
             || *(_DWORD *)((char *)&a3[1].mkid.cb + 1) != 1298625857
             || *(_DWORD *)a3[2].mkid.abID < 3u
             || (a3->mkid.abID[0] & 1) == 0)
            && (a4->mkid.cb < 0x10u
             || *(_DWORD *)((char *)&a4[1].mkid.cb + 1) != 1298625857
             || *(_DWORD *)a4[2].mkid.abID < 3u
             || (a4->mkid.abID[0] & 1) == 0) )
          {
            v24 = SHGetAttributesWithBindCtx(v51, v12, v19, 0x20000000u);
            v25 = -(v24 != 0);
            v26 = v24 != 0;
            v28 = SHGetAttributesWithBindCtx(v52, (const struct _ITEMIDLIST_RELATIVE *)v20, v27, 0x20000000u);
            v29 = v28 != 0;
            if ( (*((_BYTE *)v49 + 32) & 8) != 0 )
              v26 = v25;
            if ( (*((_BYTE *)v21 + 32) & 8) != 0 )
              v29 = -(v28 != 0);
            v30 = SHCompareResultFromInt((unsigned int)(v29 - v26));
            v23 = v51;
            SubPidl = v30;
          }
          if ( SubPidl )
            goto LABEL_34;
          v34 = ((__int64 (__fastcall *)(struct IShellFolder *, __int64, struct CMergedFldrNamespace *, struct IShellFolder *))v23->lpVtbl->CompareIDs)(
                  v23,
                  v55,
                  v12,
                  v20);
        }
        else
        {
          v35 = (CMergedFolder *)*((unsigned int *)v49 + 8);
          if ( ((*((_BYTE *)v21 + 32) ^ *((_BYTE *)v49 + 32)) & 1) != 0 )
          {
            SubPidl = (unsigned __int16)(2 * ((unsigned __int8)v35 & 1) - 1);
LABEL_34:
            ILFree((LPITEMIDLIST)v20);
            goto LABEL_35;
          }
          if ( (unsigned int)CMergedFolder::_IsSimple(v35, (const struct _ITEMIDLIST_RELATIVE *)a3)
            || (unsigned int)CMergedFolder::_IsSimple(v36, (const struct _ITEMIDLIST_RELATIVE *)a4) )
          {
            v44 = v49;
            SubPidl = 0;
          }
          else
          {
            v39 = SHGetAttributesWithBindCtx(v37, v12, v38, 0x20000000u);
            v40 = -(v39 != 0);
            v41 = v39 != 0;
            v43 = SHGetAttributesWithBindCtx(v52, (const struct _ITEMIDLIST_RELATIVE *)v20, v42, 0x20000000u);
            v44 = v49;
            v45 = v43 != 0;
            if ( (*((_BYTE *)v49 + 32) & 8) != 0 )
              v41 = v40;
            if ( (*((_BYTE *)v21 + 32) & 8) != 0 )
              v45 = -(v43 != 0);
            v46 = SHCompareResultFromInt((unsigned int)(v45 - v41));
            v37 = v51;
            SubPidl = v46;
          }
          if ( SubPidl )
            goto LABEL_34;
          if ( (int)DisplayNameOfW(v37, v12, 1LL, psz2, 260) < 0 )
            goto LABEL_34;
          v47 = v52;
          if ( (int)DisplayNameOfW(v52, v20, 1LL, psz1, 260) < 0 )
            goto LABEL_34;
          v48 = StrCmpW(psz2, psz1);
          if ( !v48
            && (int)DisplayNameOfW(v51, v12, 32769LL, psz2, 260) >= 0
            && (int)DisplayNameOfW(v47, v20, 32769LL, psz1, 260) >= 0 )
          {
            v48 = lstrcmpW(psz2, psz1);
            if ( !v48 && !(unsigned int)CMergedFolder::_ShouldMergeNamespaces(this, v44, v21) )
              v48 = CMergedFolder::_CompareArbitraryPidls(v12, (const struct _ITEMID_CHILD *)v20);
          }
          v34 = SHCompareResultFromInt(v48);
        }
        SubPidl = v34;
        goto LABEL_34;
      }
LABEL_35:
      ILFree((LPITEMIDLIST)v12);
    }
  }
  return (unsigned int)SubPidl;
}
