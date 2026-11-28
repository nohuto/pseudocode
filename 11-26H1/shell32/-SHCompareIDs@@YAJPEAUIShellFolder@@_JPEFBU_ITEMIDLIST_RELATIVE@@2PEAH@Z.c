/*
 * XREFs of ?SHCompareIDs@@YAJPEAUIShellFolder@@_JPEFBU_ITEMIDLIST_RELATIVE@@2PEAH@Z @ 0x1800D015C
 * Callers:
 *     ?_NewItemsEqualToCurrent@CItemThumbnail@@AEAAHPEAUIShellFolder@@PEAV?$CDSA@UCHILDID_AND_ITEM@CItemThumbnail@@@@@Z @ 0x1800CEAB8 (-_NewItemsEqualToCurrent@CItemThumbnail@@AEAAHPEAUIShellFolder@@PEAV-$CDSA@UCHILDID_AND_ITEM@CIt.c)
 *     ?_GetKid@CIDLNode@@IEAAPEAU?$CLinkedNode@VCIDLNode@@@@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x180327630 (-_GetKid@CIDLNode@@IEAAPEAU-$CLinkedNode@VCIDLNode@@@@PEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ?_BFSFTreeCompare@@YAH_J00@Z @ 0x18032A8D0 (-_BFSFTreeCompare@@YAH_J00@Z.c)
 *     ?CompareIDs@CMyDocsFolder@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z @ 0x1803EC3F0 (-CompareIDs@CMyDocsFolder@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memcmp_0 @ 0x1802ABB38 (memcmp_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall SHCompareIDs(
        struct IShellFolder *a1,
        __int64 a2,
        const struct _ITEMIDLIST_RELATIVE *a3,
        const struct _ITEMIDLIST_RELATIVE *a4,
        int *a5)
{
  const struct _ITEMIDLIST_RELATIVE *v6; // rbp
  int v9; // ecx
  int v10; // r10d
  unsigned int v11; // edx
  __int64 v12; // r9
  const struct _ITEMIDLIST_RELATIVE *v13; // r8
  __int64 result; // rax
  struct IShellFolderVtbl *lpVtbl; // rax
  __int64 v16; // [rsp+30h] [rbp-48h] BYREF

  v6 = a3;
  if ( a3 == a4 )
    goto LABEL_17;
  v9 = 2;
  v10 = 0;
  if ( a3 )
  {
    v11 = 2;
    do
    {
      if ( !*(_WORD *)a3 )
        break;
      ++v10;
      v11 += *(unsigned __int16 *)a3;
      a3 = (const struct _ITEMIDLIST_RELATIVE *)((char *)a3 + *(unsigned __int16 *)a3);
    }
    while ( a3 );
  }
  else
  {
    v11 = 0;
  }
  v12 = 0LL;
  if ( a4 )
  {
    v13 = a4;
    do
    {
      if ( !*(_WORD *)v13 )
        break;
      v12 = (unsigned int)(v12 + 1);
      v9 += *(unsigned __int16 *)v13;
      v13 = (const struct _ITEMIDLIST_RELATIVE *)((char *)v13 + *(unsigned __int16 *)v13);
    }
    while ( v13 );
  }
  else
  {
    v9 = 0;
  }
  if ( v11 == v9 && v10 == (_DWORD)v12 && !memcmp_0(v6, a4, v11) )
  {
LABEL_17:
    result = 0LL;
  }
  else
  {
    if ( (a2 & 0xFFFF0000) != 0 )
    {
      lpVtbl = a1->lpVtbl;
      v16 = 0LL;
      if ( ((__int64 (__fastcall *)(struct IShellFolder *, GUID *, __int64 *, __int64))lpVtbl->QueryInterface)(
             a1,
             &GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1,
             &v16,
             v12) < 0 )
        a2 = (unsigned __int16)a2;
      else
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
    }
    result = ((__int64 (__fastcall *)(struct IShellFolder *, __int64, const struct _ITEMIDLIST_RELATIVE *, const struct _ITEMIDLIST_RELATIVE *))a1->lpVtbl->CompareIDs)(
               a1,
               a2,
               v6,
               a4);
  }
  if ( a5 )
  {
    if ( (int)result < 0 )
      *a5 = -1;
    else
      *a5 = (__int16)result;
  }
  return result;
}
