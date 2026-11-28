/*
 * XREFs of ?Deregister@CRegisteredClient@@UEAAHXZ @ 0x1800CCB60
 * Callers:
 *     ??$_FreshenClients@VCRegisteredClient@@@CChangeNotify@@AEAAKAEAV?$CLinkedList@VCRegisteredClient@@@@@Z @ 0x1800CD1C0 (--$_FreshenClients@VCRegisteredClient@@@CChangeNotify@@AEAAKAEAV-$CLinkedList@VCRegisteredClient.c)
 *     ?_DeregisterClientByID@CChangeNotify@@AEAAHIKK@Z @ 0x1800CEBC0 (-_DeregisterClientByID@CChangeNotify@@AEAAHIKK@Z.c)
 * Callees:
 *     ?ActivateAliases@CChangeNotify@@QEAAXHPEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x1800CF28C (-ActivateAliases@CChangeNotify@@QEAAXHPEBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 *     ?ReleaseInterruptSource@CChangeNotify@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1800CF460 (-ReleaseInterruptSource@CChangeNotify@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?RemoveAliasedRealLocationsListIfUnused@CChangeNotify@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1800D164C (-RemoveAliasedRealLocationsListIfUnused@CChangeNotify@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?GetNode@CIDLNode@@IEAAJHPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAV1@PEAW4IDLDATAF@@@Z @ 0x1800D2230 (-GetNode@CIDLNode@@IEAAJHPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAV1@PEAW4IDLDATAF@@@Z.c)
 *     ?_GetKid@CIDLNode@@IEAAPEAU?$CLinkedNode@VCIDLNode@@@@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x1800D25D0 (-_GetKid@CIDLNode@@IEAAPEAU-$CLinkedNode@VCIDLNode@@@@PEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ?_RemoveData@CIDLNode@@IEAAJ_J@Z @ 0x1800D2DF4 (-_RemoveData@CIDLNode@@IEAAJ_J@Z.c)
 */

__int64 __fastcall CRegisteredClient::Deregister(CRegisteredClient *this)
{
  CIDLNode **v1; // rbp
  int v3; // r15d
  unsigned int v4; // ebx
  const struct _ITEMIDLIST_ABSOLUTE *v5; // rsi
  CIDLNode *v6; // rcx
  __int64 Kid; // rax
  int v8; // r14d
  CIDLNode *v10; // [rsp+50h] [rbp+8h] BYREF

  v1 = (CIDLNode **)*((_QWORD *)this + 6);
  v3 = *((_DWORD *)this + 21);
  v4 = 0;
  v5 = (const struct _ITEMIDLIST_ABSOLUTE *)*((_QWORD *)this + 1);
  v6 = v1[5];
  if ( !v6 )
    goto LABEL_12;
  if ( !v5 || !*(_WORD *)v5 )
  {
    v10 = v1[5];
    goto LABEL_7;
  }
  v10 = 0LL;
  Kid = CIDLNode::_GetKid(v6);
  if ( Kid )
  {
    ++*(_DWORD *)(Kid + 8);
    if ( (int)CIDLNode::GetNode(
                (CIDLNode *)(Kid + 8),
                0,
                (const struct _ITEMIDLIST_ABSOLUTE *)((char *)v5 + *(unsigned __int16 *)v5),
                &v10,
                0LL) >= 0 )
    {
      v6 = v10;
LABEL_7:
      v8 = CIDLNode::_RemoveData(v6, (__int64)this);
      goto LABEL_8;
    }
  }
  v8 = -2147418113;
LABEL_8:
  if ( v3 )
    CChangeNotify::ReleaseInterruptSource((CChangeNotify *)v1, v5);
  if ( v8 >= 0 )
  {
    CChangeNotify::RemoveAliasedRealLocationsListIfUnused((CChangeNotify *)v1, v5);
LABEL_12:
    CChangeNotify::ActivateAliases(
      *((CChangeNotify **)this + 6),
      0,
      *((const struct _ITEMIDLIST_ABSOLUTE **)this + 1),
      *((_DWORD *)this + 9));
    return 1;
  }
  return v4;
}
