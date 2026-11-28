/*
 * XREFs of SHCompareIDs @ 0x1800C90D0
 * Callers:
 *     _ILIsParent @ 0x1800C871C (_ILIsParent.c)
 *     ?TranslateAliasWithEvent@@YAPEAU_ITEMIDLIST_ABSOLUTE@@JPEBU1@00@Z @ 0x1800C8AF0 (-TranslateAliasWithEvent@@YAPEAU_ITEMIDLIST_ABSOLUTE@@JPEBU1@00@Z.c)
 *     ILIsEqual @ 0x1800C9020 (ILIsEqual.c)
 *     ?_AddEvent@CCollapsingClient@@AEAAJPEAVCNotifyEvent@@H@Z @ 0x1800CB28C (-_AddEvent@CCollapsingClient@@AEAAJPEAVCNotifyEvent@@H@Z.c)
 *     ?_FindAlias@CChangeNotify@@AEAAPEAVCAnyAlias@@PEBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x1800D2054 (-_FindAlias@CChangeNotify@@AEAAPEAVCAnyAlias@@PEBU_ITEMIDLIST_ABSOLUTE@@0@Z.c)
 *     SHCompareIDsFull @ 0x18024AA00 (SHCompareIDsFull.c)
 *     ?_BFSFTreeCompare@@YAH_J00@Z @ 0x18025AEE0 (-_BFSFTreeCompare@@YAH_J00@Z.c)
 *     ?_NewItemsEqualToCurrent@CItemThumbnail@@AEAAHPEAUIShellFolder@@PEAV?$CDSA@UCHILDID_AND_ITEM@CItemThumbnail@@@@@Z @ 0x1802AF95C (-_NewItemsEqualToCurrent@CItemThumbnail@@AEAAHPEAUIShellFolder@@PEAV-$CDSA@UCHILDID_AND_ITEM@CIt.c)
 *     ?FindItemKey@CItemStore@@UEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@PEAUtagITEMKEY@@@Z @ 0x1802CAB90 (-FindItemKey@CItemStore@@UEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@PEAUtagITEMKEY@@@Z.c)
 *     ?CompareIDs@CMyDocsFolder@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z @ 0x18039C5E0 (-CompareIDs@CMyDocsFolder@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     memcmp_0 @ 0x18016592A (memcmp_0.c)
 */

__int64 __fastcall SHCompareIDs(__int64 a1, __int64 a2, unsigned __int16 *a3, unsigned __int16 *a4, _DWORD *a5)
{
  int v5; // ebx
  unsigned __int16 *v10; // rdx
  int v11; // r11d
  unsigned int v12; // r10d
  unsigned __int16 v13; // ax
  unsigned __int16 *v14; // rdx
  int v15; // r9d
  int v16; // r8d
  unsigned __int16 v17; // cx
  __int64 v19; // [rsp+50h] [rbp+18h] BYREF

  v5 = 0;
  if ( a3 == a4 )
    goto LABEL_17;
  v10 = a3;
  v11 = 0;
  v12 = 0;
  if ( a3 )
  {
    v12 = 2;
    do
    {
      v13 = *v10;
      if ( !*v10 )
        break;
      ++v11;
      v12 += v13;
      v10 = (unsigned __int16 *)((char *)v10 + v13);
    }
    while ( v10 );
  }
  v14 = a4;
  v15 = 0;
  v16 = 0;
  if ( a4 )
  {
    v16 = 2;
    do
    {
      v17 = *v14;
      if ( !*v14 )
        break;
      ++v15;
      v16 += v17;
      v14 = (unsigned __int16 *)((char *)v14 + v17);
    }
    while ( v14 );
  }
  if ( v11 == v15 && v12 == v16 && !memcmp_0(a3, a4, v12) )
    goto LABEL_17;
  if ( (a2 & 0xFFFF0000) != 0 )
  {
    if ( (**(int (__fastcall ***)(__int64, GUID *, __int64 *))a1)(a1, &GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1, &v19) < 0 )
      a2 = (unsigned __int16)a2;
    else
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
  }
  v5 = (*(__int64 (__fastcall **)(__int64, __int64, unsigned __int16 *, unsigned __int16 *))(*(_QWORD *)a1 + 56LL))(
         a1,
         a2,
         a3,
         a4);
  if ( v5 >= 0 )
  {
LABEL_17:
    if ( a5 )
      *a5 = (__int16)v5;
  }
  else if ( a5 )
  {
    *a5 = -1;
  }
  return (unsigned int)v5;
}
