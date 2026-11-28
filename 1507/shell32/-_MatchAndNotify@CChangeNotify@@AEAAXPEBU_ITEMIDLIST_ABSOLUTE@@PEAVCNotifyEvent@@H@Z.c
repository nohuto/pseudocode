/*
 * XREFs of ?_MatchAndNotify@CChangeNotify@@AEAAXPEBU_ITEMIDLIST_ABSOLUTE@@PEAVCNotifyEvent@@H@Z @ 0x180122BD4
 * Callers:
 *     ?NotifyEvent@CChangeNotify@@UEAAJJIPEBU_ITEMIDLIST_ABSOLUTE@@0K@Z @ 0x1800CDB70 (-NotifyEvent@CChangeNotify@@UEAAJJIPEBU_ITEMIDLIST_ABSOLUTE@@0K@Z.c)
 * Callees:
 *     ?Next@CIDLMatchMany@@QEAAJPEA_JPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1800AB908 (-Next@CIDLMatchMany@@QEAAJPEA_JPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?MatchMany@CIDLTree@@QEAAJW4IDLDATAF@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAVCIDLMatchMany@@@Z @ 0x1800ABE40 (-MatchMany@CIDLTree@@QEAAJW4IDLDATAF@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAVCIDLMatchMany@@@Z.c)
 *     ??_GCIDLMatchMany@@QEAAPEAXI@Z @ 0x180122C4C (--_GCIDLMatchMany@@QEAAPEAXI@Z.c)
 *     ?Notify@CCollapsingClient@@QEAAXPEAVCNotifyEvent@@H@Z @ 0x18014B01C (-Notify@CCollapsingClient@@QEAAXPEAVCNotifyEvent@@H@Z.c)
 */

void __fastcall CChangeNotify::_MatchAndNotify(
        CChangeNotify *this,
        const struct _ITEMIDLIST_ABSOLUTE *a2,
        struct CNotifyEvent *a3)
{
  struct CIDLNode *v3; // rcx
  int v6; // edx
  struct _ITEMIDLIST_ABSOLUTE **v7; // r8
  unsigned int v8; // edx
  int v9; // r8d
  CCollapsingClient *v10; // [rsp+20h] [rbp-18h] BYREF
  CIDLMatchMany *v11; // [rsp+40h] [rbp+8h] BYREF

  v3 = (struct CIDLNode *)*((_QWORD *)this + 5);
  if ( v3 )
  {
    v6 = 7;
    if ( (*((_DWORD *)a3 + 7) & 0x10000) != 0 )
      v6 = 15;
    if ( (int)CIDLTree::MatchMany(v3, v6, a2, &v11) >= 0 )
    {
      while ( !(unsigned int)CIDLMatchMany::Next(v11, (__int64 *)&v10, v7) )
        CCollapsingClient::Notify(v10, a3, v9);
      if ( v11 )
        CIDLMatchMany::`scalar deleting destructor'(v11, v8);
    }
  }
}
