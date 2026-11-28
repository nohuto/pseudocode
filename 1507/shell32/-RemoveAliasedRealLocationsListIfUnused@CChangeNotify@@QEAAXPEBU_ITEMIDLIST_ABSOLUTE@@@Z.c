/*
 * XREFs of ?RemoveAliasedRealLocationsListIfUnused@CChangeNotify@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1800D164C
 * Callers:
 *     ?Deregister@CAnyAlias@@UEAAHXZ @ 0x1800CAD40 (-Deregister@CAnyAlias@@UEAAHXZ.c)
 *     ?Deregister@CRegisteredClient@@UEAAHXZ @ 0x1800CCB60 (-Deregister@CRegisteredClient@@UEAAHXZ.c)
 *     ?RemoveClient@CChangeNotify@@QEAAJPEBU_ITEMIDLIST_ABSOLUTE@@HPEAVCCollapsingClient@@@Z @ 0x1800D15E4 (-RemoveClient@CChangeNotify@@QEAAJPEBU_ITEMIDLIST_ABSOLUTE@@HPEAVCCollapsingClient@@@Z.c)
 * Callees:
 *     DPA_Destroy @ 0x18004EE00 (DPA_Destroy.c)
 *     ?Next@CIDLMatchMany@@QEAAJPEA_JPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1800AB908 (-Next@CIDLMatchMany@@QEAAJPEA_JPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_MatchNode@CIDLTree@@IEAAPEAVCIDLNode@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAW4IDLDATAF@@@Z @ 0x1800ABCE4 (-_MatchNode@CIDLTree@@IEAAPEAVCIDLNode@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAW4IDLDATAF@@@Z.c)
 *     ?RemoveData@CIDLTree@@QEAAJPEBU_ITEMIDLIST_ABSOLUTE@@_J@Z @ 0x1800ABD34 (-RemoveData@CIDLTree@@QEAAJPEBU_ITEMIDLIST_ABSOLUTE@@_J@Z.c)
 *     DPA_DestroyCallback @ 0x1800C9680 (DPA_DestroyCallback.c)
 *     ?GetNode@CIDLNode@@IEAAJHPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAV1@PEAW4IDLDATAF@@@Z @ 0x1800D2230 (-GetNode@CIDLNode@@IEAAJHPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAV1@PEAW4IDLDATAF@@@Z.c)
 *     ?_GetKid@CIDLNode@@IEAAPEAU?$CLinkedNode@VCIDLNode@@@@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x1800D25D0 (-_GetKid@CIDLNode@@IEAAPEAU-$CLinkedNode@VCIDLNode@@@@PEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

void __fastcall CChangeNotify::RemoveAliasedRealLocationsListIfUnused(
        CChangeNotify *this,
        const struct _ITEMIDLIST_ABSOLUTE *a2,
        struct _ITEMIDLIST_ABSOLUTE **a3)
{
  struct CIDLNode *v3; // rbx
  int v6; // edi
  const struct _ITEMIDLIST_RELATIVE *v7; // r14
  __int64 v8; // rcx
  __int64 Kid; // rax
  int v10; // eax
  int v11; // ebx
  CIDLTree *v12; // rcx
  struct CIDLNode *matched; // rax
  struct _ITEMIDLIST_ABSOLUTE **v14; // r8
  int v15; // ebx
  struct CIDLNode *v16; // rdi
  _WORD *v17; // rax
  BOOL v18; // [rsp+30h] [rbp-30h] BYREF
  struct CIDLNode *v19; // [rsp+38h] [rbp-28h]
  char *v20; // [rsp+40h] [rbp-20h]
  __int64 v21; // [rsp+48h] [rbp-18h]
  HDPA hdpa; // [rsp+50h] [rbp-10h]
  BOOL v23; // [rsp+A0h] [rbp+40h] BYREF
  struct CIDLNode *v24; // [rsp+A8h] [rbp+48h] BYREF
  __int64 v25; // [rsp+B0h] [rbp+50h] BYREF

  v3 = (struct CIDLNode *)*((_QWORD *)this + 5);
  v6 = 1;
  v7 = a2;
  if ( !a2 || !*(_WORD *)a2 )
  {
    v24 = (struct CIDLNode *)*((_QWORD *)this + 5);
    v10 = 15;
LABEL_22:
    v23 = v10;
    goto LABEL_6;
  }
  v8 = *((_QWORD *)this + 5);
  v24 = 0LL;
  Kid = CIDLNode::_GetKid(v8);
  if ( !Kid
    || (++*(_DWORD *)(Kid + 8),
        v7 = (const struct _ITEMIDLIST_ABSOLUTE *)((char *)a2 + *(unsigned __int16 *)v7),
        (int)CIDLNode::GetNode((CIDLNode *)(Kid + 8), 0, v7, &v24, (enum IDLDATAF *)&v23) < 0) )
  {
    v24 = v3;
    v17 = (_WORD *)((char *)v7 + *(unsigned __int16 *)v7);
    if ( v17 && *v17 )
      v10 = 4;
    else
      v10 = 6;
    goto LABEL_22;
  }
  LOBYTE(v10) = v23;
  v3 = v24;
LABEL_6:
  if ( (v10 & 1) != 0 )
  {
    v6 = v10 & 1;
  }
  else
  {
    v3 = 0LL;
    v24 = 0LL;
  }
  if ( !v3 )
    goto LABEL_12;
  v18 = v6;
  v20 = (char *)v3 + 40;
  v19 = v3;
  hdpa = 0LL;
  v21 = 0LL;
  v11 = CIDLMatchMany::Next((CIDLMatchMany *)&v18, &v25, a3);
  if ( hdpa )
  {
    g_pfn_DPA_DestroyCallback(hdpa, (PFNDAENUMCALLBACK)CQueueItem::AppliesTo, 0LL);
    DPA_Destroy(0LL);
  }
  if ( v11 < 0 )
  {
LABEL_12:
    v12 = (CIDLTree *)*((_QWORD *)this + 5);
    v24 = 0LL;
    v23 = 268435457;
    matched = CIDLTree::_MatchNode(v12, a2, (enum IDLDATAF *)&v23);
    if ( matched )
    {
      v19 = matched;
      v18 = v23;
      v20 = (char *)matched + 40;
      hdpa = 0LL;
      v21 = 0LL;
      v15 = CIDLMatchMany::Next((CIDLMatchMany *)&v18, (__int64 *)&v24, v14);
      if ( hdpa )
      {
        g_pfn_DPA_DestroyCallback(hdpa, (PFNDAENUMCALLBACK)CQueueItem::AppliesTo, 0LL);
        DPA_Destroy(0LL);
      }
      if ( v15 >= 0 )
      {
        v16 = v24;
        if ( v24 )
        {
          (*(void (__fastcall **)(struct CIDLNode *))(*(_QWORD *)v24 + 8LL))(v24);
          if ( (int)CIDLTree::RemoveData(*((CIDLTree **)this + 5), a2, (__int64)v16) >= 0 )
            (*(void (__fastcall **)(struct CIDLNode *))(*(_QWORD *)v16 + 16LL))(v16);
          (*(void (__fastcall **)(struct CIDLNode *))(*(_QWORD *)v16 + 16LL))(v16);
        }
      }
    }
  }
}
