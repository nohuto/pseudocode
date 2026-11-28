/*
 * XREFs of ?Next@CIDLMatchMany@@QEAAJPEA_JPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1800AB908
 * Callers:
 *     ?NotifyEvent@CChangeNotify@@UEAAJJIPEBU_ITEMIDLIST_ABSOLUTE@@0K@Z @ 0x1800CDB70 (-NotifyEvent@CChangeNotify@@UEAAJJIPEBU_ITEMIDLIST_ABSOLUTE@@0K@Z.c)
 *     ?_ResetRelatedInterrupts@CChangeNotify@@AEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1800CE670 (-_ResetRelatedInterrupts@CChangeNotify@@AEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?AddClient@CChangeNotify@@QEAAHW4IDLDATAF@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAHHHPEAVCCollapsingClient@@@Z @ 0x1800CFF30 (-AddClient@CChangeNotify@@QEAAHW4IDLDATAF@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAHHHPEAVCCollapsingClient.c)
 *     ?_RefreshAliasesForLocation@CChangeNotify@@QEAAXPEAUIShellItem@@H@Z @ 0x1800D061C (-_RefreshAliasesForLocation@CChangeNotify@@QEAAXPEAUIShellItem@@H@Z.c)
 *     ?RemoveAliasedRealLocationsListIfUnused@CChangeNotify@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1800D164C (-RemoveAliasedRealLocationsListIfUnused@CChangeNotify@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_MatchAndNotify@CChangeNotify@@AEAAXPEBU_ITEMIDLIST_ABSOLUTE@@PEAVCNotifyEvent@@H@Z @ 0x180122BD4 (-_MatchAndNotify@CChangeNotify@@AEAAXPEBU_ITEMIDLIST_ABSOLUTE@@PEAVCNotifyEvent@@H@Z.c)
 *     ?MatchOne@CIDLTree@@QEAAJW4IDLDATAF@@PEBU_ITEMIDLIST_ABSOLUTE@@PEA_JPEAPEAU3@@Z @ 0x1801E7A98 (-MatchOne@CIDLTree@@QEAAJW4IDLDATAF@@PEBU_ITEMIDLIST_ABSOLUTE@@PEA_JPEAPEAU3@@Z.c)
 * Callees:
 *     ?Next@CIDLTreeTraversor@@QEAAJPEAPEAVCIDLNode@@@Z @ 0x1805010B8 (-Next@CIDLTreeTraversor@@QEAAJPEAPEAVCIDLNode@@@Z.c)
 */

__int64 __fastcall CIDLMatchMany::Next(CIDLMatchMany *this, __int64 *a2, struct _ITEMIDLIST_ABSOLUTE **a3)
{
  struct CIDLNode **v3; // rdi
  unsigned int v6; // esi
  int v7; // ecx
  _QWORD *v8; // rax
  int v9; // ecx
  struct CIDLNode *v10; // rax
  __int64 v11; // rcx
  unsigned int v13; // ecx
  unsigned int v14; // eax
  __int64 v15; // rcx

  v3 = (struct CIDLNode **)((char *)this + 8);
  v6 = -2147467259;
  while ( *v3 )
  {
    v7 = *(_DWORD *)this;
    if ( (*(_DWORD *)this & 0xF) == 0 && (v7 & 0x10000001) != 0x10000001 )
      return v6;
    if ( (v7 & 0x10000001) == 0x10000001 )
    {
      v11 = *((_QWORD *)*v3 + 6);
      *(_DWORD *)this &= 0xEFFFFFFE;
      *a2 = v11;
      return 0;
    }
    v8 = (_QWORD *)*((_QWORD *)this + 3);
    if ( v8 || (v8 = (_QWORD *)*((_QWORD *)this + 2)) != 0LL )
      *((_QWORD *)this + 3) = *v8;
    if ( *((_QWORD *)this + 3) )
    {
      v15 = *((_QWORD *)this + 3);
      if ( v15 )
        v15 += 8LL;
      if ( (*(_DWORD *)v15 & *(_DWORD *)this) != 0 )
      {
        *a2 = *(_QWORD *)(v15 + 8);
        return 0;
      }
      v6 = -2147467259;
    }
    else
    {
      v9 = *(_DWORD *)this;
      if ( (*(_DWORD *)this & 7) == 0 )
      {
        if ( (v9 & 8) == 0 )
          continue;
        if ( (unsigned int)CIDLTreeTraversor::Next((CIDLMatchMany *)((char *)this + 32), v3) )
        {
          *(_DWORD *)this &= ~8u;
          continue;
        }
        goto LABEL_31;
      }
      v10 = (struct CIDLNode *)*((_QWORD *)*v3 + 3);
      *v3 = v10;
      if ( !v10 )
      {
        v13 = v9 & 0xFFFFFFF8;
        *(_DWORD *)this = v13;
        if ( (v13 & 8) == 0 )
          continue;
        if ( (unsigned int)CIDLTreeTraversor::Next((CIDLMatchMany *)((char *)this + 32), v3) )
          continue;
LABEL_31:
        *((_QWORD *)this + 2) = (char *)*v3 + 40;
        *((_QWORD *)this + 3) = 0LL;
        continue;
      }
      *((_QWORD *)this + 3) = 0LL;
      *((_QWORD *)this + 2) = (char *)v10 + 40;
      if ( (v9 & 1) != 0 )
      {
        v14 = v9 & 0xFFFFFFFE;
LABEL_20:
        *(_DWORD *)this = v14;
        continue;
      }
      if ( (v9 & 3) != 0 )
      {
        v14 = v9 & 0xFFFFFFFC;
        goto LABEL_20;
      }
    }
  }
  return v6;
}
