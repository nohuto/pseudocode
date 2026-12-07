/*
 * XREFs of ?_CompareSingleLevelIDs@CMergedFolder@@IEAAJ_JPEFBU_ITEMID_CHILD@@1@Z
 * Callers:
 *     ?CompareIDs@CMergedFolder@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z
 * Callees:
 *     ?_CompareArbitraryPidls@CMergedFolder@@KAHPEFBU_ITEMID_CHILD@@0@Z
 *     ?_GetSubPidl@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@IPEAIPEAGPEAPEAU2@PEAPEAVCMergedFldrNamespace@@@Z
 *     ?_GetWhichFolderColumn@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@PEAGH@Z
 *     ?_GetWrappedPidlAtOffset@CMergedFolder@@KAJPEFBU_ITEMID_CHILD@@IPEAPEFBUWRAPPED_IDLIST@@@Z
 *     ?_IsSimple@CMergedFolder@@IEAAHPEFBU_ITEMIDLIST_RELATIVE@@@Z
 *     ?_Namespace@CMergedFolder@@IEAAJHPEAPEAVCMergedFldrNamespace@@@Z
 *     ?_ShouldMergeNamespaces@CMergedFolder@@IEAAHPEBVCMergedFldrNamespace@@0@Z
 *     ?SHGetAttributesWithBindCtx@@YAKPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@K@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     DisplayNameOfW
 *     SHCompareResultFromInt
 */

__int64 __fastcall CMergedFolder::_CompareSingleLevelIDs(
        CMergedFolder *this,
        __int64 a2,
        const struct _ITEMID_CHILD *a3,
        const struct _ITEMID_CHILD *a4)
{
  bool v4; // zf
  unsigned int i; // r14d
  struct IShellFolder *v9; // rbx
  int lpVtbl; // edx
  __int16 v11; // r12
  ITEMIDLIST *v12; // rsi
  struct IShellFolder **v13; // rax
  unsigned int v14; // edx
  struct WRAPPED_IDLIST *v15; // rbx
  int v16; // edx
  __int16 v17; // r12
  struct IShellFolder *v18; // rax
  struct IBindCtx *v19; // r8
  ITEMIDLIST *v20; // r14
  struct CMergedFldrNamespace *v21; // r12
  int SubPidl; // ebx
  struct IShellFolder *v23; // r10
  int v24; // eax
  int v25; // ebx
  BOOL v26; // edi
  struct IBindCtx *v27; // r8
  int v28; // eax
  int v29; // ecx
  int v30; // eax
  int v32; // eax
  int v33; // eax
  CMergedFolder *v34; // rcx
  CMergedFolder *v35; // rcx
  struct IShellFolder *v36; // r10
  struct IBindCtx *v37; // r8
  int v38; // eax
  int v39; // ebx
  BOOL v40; // edi
  struct IBindCtx *v41; // r8
  int v42; // eax
  struct CMergedFldrNamespace *v43; // r15
  int v44; // ecx
  int v45; // eax
  struct IShellFolder *v46; // rdi
  int v47; // ebx
  int v48; // eax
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
    || (int)CMergedFolder::_GetWhichFolderColumn((struct _DPA **)this, a3, psz1) < 0
    || (int)CMergedFolder::_GetWhichFolderColumn((struct _DPA **)this, a4, psz2) < 0
    || (v32 = StrCmpIW(psz1, psz2), (SubPidl = SHCompareResultFromInt(v32)) == 0) )
  {
    for ( i = 0; ; ++i )
    {
      v50 = 0LL;
      v49 = 0LL;
      v51 = 0LL;
      if ( (int)CMergedFolder::_GetWrappedPidlAtOffset((char *)a3, i, (const struct WRAPPED_IDLIST **)&v51) < 0 )
      {
        break;
      }
      v9 = v51;
      if ( *((_DWORD *)a3 + 2) < 4u )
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
      {
        break;
      }
      v50 = (struct CMergedFldrNamespace *)ILCloneFirst((LPCITEMIDLIST)((char *)&v9->lpVtbl + 4));
      v12 = (ITEMIDLIST *)v50;
      if ( !v50 )
      {
        break;
      }
      if ( (v11 & 1) == 0 )
      {
        v13 = (struct IShellFolder **)v49;
        if ( (*((_DWORD *)v49 + 8) & 0x1000) != 0 )
        {
          goto LABEL_10;
        }
      }
      ILFree((LPITEMIDLIST)v50);
    }
    SubPidl = CMergedFolder::_GetSubPidl(this, a3, 0, 0LL, 0LL, &v50, &v49);
    if ( SubPidl >= 0 )
    {
      v12 = (ITEMIDLIST *)v50;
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
        if ( (int)CMergedFolder::_GetWrappedPidlAtOffset((char *)a4, v14, &v54) < 0 )
        {
          break;
        }
        v15 = v54;
        if ( *((_DWORD *)a4 + 2) < 4u )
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
        {
          break;
        }
        v18 = (struct IShellFolder *)ILCloneFirst((LPCITEMIDLIST)((char *)v15 + 4));
        v52 = v18;
        v20 = (ITEMIDLIST *)v18;
        if ( !v18 )
        {
          break;
        }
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
      SubPidl = CMergedFolder::_GetSubPidl(this, a4, 0, 0LL, 0LL, (struct _ITEMID_CHILD **)&v52, &v50);
      if ( SubPidl >= 0 )
      {
        v21 = v50;
        v20 = (ITEMIDLIST *)v52;
LABEL_19:
        v23 = v51;
        v52 = *(struct IShellFolder **)v21;
        if ( v51 == v52 )
        {
          if ( (*(_WORD *)a3 < 0x10u
             || *((_DWORD *)a3 + 1) != 1298625857
             || *((_DWORD *)a3 + 2) < 3u
             || (*((_BYTE *)a3 + 2) & 1) == 0)
            && (*(_WORD *)a4 < 0x10u
             || *((_DWORD *)a4 + 1) != 1298625857
             || *((_DWORD *)a4 + 2) < 3u
             || (*((_BYTE *)a4 + 2) & 1) == 0) )
          {
            v24 = SHGetAttributesWithBindCtx(v51, v12, v19, 0x20000000);
            v25 = -(v24 != 0);
            v26 = v24 != 0;
            v28 = SHGetAttributesWithBindCtx(v52, v20, v27, 0x20000000);
            v29 = v28 != 0;
            if ( (*((_BYTE *)v49 + 32) & 8) != 0 )
            {
              v26 = v25;
            }
            if ( (*((_BYTE *)v21 + 32) & 8) != 0 )
            {
              v29 = -(v28 != 0);
            }
            v30 = SHCompareResultFromInt(v29 - v26, (unsigned int)-(v28 != 0));
            v23 = v51;
            SubPidl = v30;
          }
          if ( SubPidl )
          {
            goto LABEL_34;
          }
          v33 = ((__int64 (__fastcall *)(struct IShellFolder *, __int64, ITEMIDLIST *, ITEMIDLIST *))v23->lpVtbl->CompareIDs)(
                  v23,
                  v55,
                  v12,
                  v20);
        }
        else
        {
          v34 = (CMergedFolder *)*((unsigned int *)v49 + 8);
          if ( ((*((_BYTE *)v21 + 32) ^ *((_BYTE *)v49 + 32)) & 1) != 0 )
          {
            SubPidl = (unsigned __int16)(2 * ((unsigned __int8)v34 & 1) - 1);
LABEL_34:
            ILFree(v20);
            goto LABEL_35;
          }
          if ( (unsigned int)CMergedFolder::_IsSimple(v34, a3) || (unsigned int)CMergedFolder::_IsSimple(v35, a4) )
          {
            v43 = v49;
            SubPidl = 0;
          }
          else
          {
            v38 = SHGetAttributesWithBindCtx(v36, v12, v37, 0x20000000);
            v39 = -(v38 != 0);
            v40 = v38 != 0;
            v42 = SHGetAttributesWithBindCtx(v52, v20, v41, 0x20000000);
            v43 = v49;
            v44 = v42 != 0;
            if ( (*((_BYTE *)v49 + 32) & 8) != 0 )
            {
              v40 = v39;
            }
            if ( (*((_BYTE *)v21 + 32) & 8) != 0 )
            {
              v44 = -(v42 != 0);
            }
            v45 = SHCompareResultFromInt(v44 - v40, (unsigned int)-(v42 != 0));
            v36 = v51;
            SubPidl = v45;
          }
          if ( SubPidl )
          {
            goto LABEL_34;
          }
          if ( DisplayNameOfW((__int64)v36, v12, 1u, psz2, 0x104u) < 0 )
          {
            goto LABEL_34;
          }
          v46 = v52;
          if ( DisplayNameOfW((__int64)v52, v20, 1u, psz1, 0x104u) < 0 )
          {
            goto LABEL_34;
          }
          v47 = StrCmpW(psz2, psz1);
          if ( !v47
            && DisplayNameOfW((__int64)v51, v12, 0x8001u, psz2, 0x104u) >= 0
            && DisplayNameOfW((__int64)v46, v20, 0x8001u, psz1, 0x104u) >= 0 )
          {
            v47 = lstrcmpW(psz2, psz1);
            if ( !v47 )
            {
              LOBYTE(v48) = CMergedFolder::_ShouldMergeNamespaces(this, v43, v21);
              if ( !v48 )
              {
                v47 = CMergedFolder::_CompareArbitraryPidls(v12, v20);
              }
            }
          }
          v33 = SHCompareResultFromInt(v47);
        }
        SubPidl = v33;
        goto LABEL_34;
      }
LABEL_35:
      ILFree(v12);
    }
  }
  return (unsigned int)SubPidl;
}
