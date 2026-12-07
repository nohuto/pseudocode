/*
 * XREFs of ?PropVariantArrayFromDataObject@@YAJPEAUIDataObject@@AEBU_tagpropertykey@@PEAPEAUtagVARIANT@@PEAI@Z
 * Callers:
 *     ?GetFileAttributesW@CFSIDLData@@AEAAJPEAUtagSTGMEDIUM@@@Z
 *     ?GetNetResourceArray@CFSIDLData@@AEAAJPEAUtagSTGMEDIUM@@@Z
 * Callees:
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z
 *     ?FreeVariantArray@@YAXPEAPEAUtagVARIANT@@I@Z
 *     ?IDA_GetIDListPtr@@YAPEFBU_ITEMIDLIST_RELATIVE@@PEBU_IDA@@I@Z
 *     ?ReleaseStgMediumHGLOBAL@@YAXPEBXPEAUtagSTGMEDIUM@@@Z
 *     ?SHGetItemArrayFromDataObj@@YAJPEAUIDataObject@@PEAUtagSTGMEDIUM@@PEAPEAU_IDA@@@Z
 *     ?ULongLongMult@@YAJ_K0PEA_K@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall PropVariantArrayFromDataObject(
        struct IDataObject *a1,
        const struct _tagpropertykey *a2,
        struct tagVARIANT **a3,
        unsigned int *a4)
{
  void *v7; // rcx
  int v8; // ebx
  const struct _IDA *v9; // rdi
  unsigned int lpVtbl; // eax
  __int64 v11; // rsi
  const ITEMIDLIST *IDListPtr; // rax
  IShellFolder *psfRoot; // [rsp+30h] [rbp-40h] BYREF
  void *v15; // [rsp+38h] [rbp-38h] BYREF
  LPCITEMIDLIST ppidlLast; // [rsp+40h] [rbp-30h] BYREF
  struct tagSTGMEDIUM v17; // [rsp+48h] [rbp-28h] BYREF

  *a4 = 0;
  *a3 = 0LL;
  psfRoot = 0LL;
  memset(&v17, 0, sizeof(v17));
  v8 = SHGetItemArrayFromDataObj(a1, &v17, (const struct _IDA **)&psfRoot);
  if ( v8 >= 0 )
  {
    v9 = (const struct _IDA *)psfRoot;
    lpVtbl = (unsigned int)psfRoot->lpVtbl;
    if ( LODWORD(psfRoot->lpVtbl) )
    {
      *a3 = 0LL;
      psfRoot = 0LL;
      v8 = ULongLongMult(lpVtbl, 0x18uLL, (unsigned __int64 *)&psfRoot);
      if ( v8 >= 0 )
      {
        v8 = CTLocalAllocPolicy::Alloc(v7, 64, (SIZE_T)psfRoot, (void **)a3);
        if ( v8 >= 0 )
        {
          psfRoot = 0LL;
          v8 = SHBindToObject(
                 0LL,
                 (LPCITEMIDLIST)((char *)v9 + v9->aoffset[0]),
                 0LL,
                 &GUID_000214e6_0000_0000_c000_000000000046,
                 (void **)&psfRoot);
          if ( v8 < 0 )
          {
            goto LABEL_13;
          }
          v11 = 0LL;
          do
          {
            if ( (unsigned int)v11 >= v9->cidl )
            {
              break;
            }
            v15 = 0LL;
            ppidlLast = 0LL;
            IDListPtr = (const ITEMIDLIST *)IDA_GetIDListPtr(v9, v11);
            v8 = SHBindToFolderIDListParent(
                   psfRoot,
                   IDListPtr,
                   &GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1,
                   &v15,
                   &ppidlLast);
            if ( v8 >= 0 )
            {
              v8 = (*(__int64 (__fastcall **)(void *, LPCITEMIDLIST, const struct _tagpropertykey *, struct tagVARIANT *))(*(_QWORD *)v15 + 136LL))(
                     v15,
                     ppidlLast,
                     a2,
                     &(*a3)[v11]);
              (*(void (__fastcall **)(void *))(*(_QWORD *)v15 + 16LL))(v15);
            }
            v11 = (unsigned int)(v11 + 1);
          }
          while ( v8 >= 0 );
          ((void (__fastcall *)(IShellFolder *))psfRoot->lpVtbl->Release)(psfRoot);
          if ( v8 < 0 )
          {
LABEL_13:
            FreeVariantArray((HLOCAL *)a3, v9->cidl);
            *a3 = 0LL;
          }
          else
          {
            *a4 = v9->cidl;
          }
        }
      }
    }
    else
    {
      v8 = -2147467259;
    }
    ReleaseStgMediumHGLOBAL(v7, &v17);
  }
  return (unsigned int)v8;
}
