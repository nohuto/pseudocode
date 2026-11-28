/*
 * XREFs of ?_OnColumnOrderChanged@CListViewHost@@AEAAXXZ @ 0x1804213D0
 * Callers:
 *     ?_ViewSubclassWndProc@CListViewHost@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x18003F030 (-_ViewSubclassWndProc@CListViewHost@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?Destroy@?$CDSA_Base@U_tagpropertykey@@@@QEAAHXZ @ 0x180077E44 (-Destroy@-$CDSA_Base@U_tagpropertykey@@@@QEAAHXZ.c)
 *     ?AppendItem@?$CDSA_Base@UGROUP_ITEM_ENTRY@@@@QEAAJPEBUGROUP_ITEM_ENTRY@@PEAH@Z @ 0x180077E74 (-AppendItem@-$CDSA_Base@UGROUP_ITEM_ENTRY@@@@QEAAJPEBUGROUP_ITEM_ENTRY@@PEAH@Z.c)
 *     DSA_GetItemPtr @ 0x1800A8CB0 (DSA_GetItemPtr.c)
 *     ?Create@?$CDSA_Base@UtagITEM_CHANGE_RECORD@@@@QEAAHH@Z @ 0x1800EEE38 (-Create@-$CDSA_Base@UtagITEM_CHANGE_RECORD@@@@QEAAHH@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_ColumnOrderToIndex@CListViewHost@@AEAAHH@Z @ 0x18012F2C4 (-_ColumnOrderToIndex@CListViewHost@@AEAAHH@Z.c)
 *     ?_GetListViewColumnCount@CListViewHost@@AEAAIXZ @ 0x18012F814 (-_GetListViewColumnCount@CListViewHost@@AEAAIXZ.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_GetKeyForListViewColumn@CListViewHost@@AEAAJHPEAU_tagpropertykey@@@Z @ 0x180420678 (-_GetKeyForListViewColumn@CListViewHost@@AEAAJHPEAU_tagpropertykey@@@Z.c)
 */

void __fastcall CListViewHost::_OnColumnOrderChanged(CListViewHost *this)
{
  unsigned int ListViewColumnCount; // esi
  int KeyForListViewColumn; // eax
  unsigned int v4; // ebx
  unsigned int v5; // eax
  unsigned int v6; // ebx
  PVOID ItemPtr; // rax
  HDSA hdsa; // [rsp+20h] [rbp-38h] BYREF
  __int64 v9; // [rsp+28h] [rbp-30h] BYREF
  struct _tagpropertykey v10; // [rsp+30h] [rbp-28h] BYREF

  hdsa = 0LL;
  ListViewColumnCount = CListViewHost::_GetListViewColumnCount(this);
  if ( CDSA_Base<tagITEM_CHANGE_RECORD>::Create(&hdsa, ListViewColumnCount) )
  {
    KeyForListViewColumn = 0;
    v4 = 0;
    do
    {
      if ( v4 >= ListViewColumnCount )
        break;
      v5 = CListViewHost::_ColumnOrderToIndex((HWND *)this, v4);
      KeyForListViewColumn = CListViewHost::_GetKeyForListViewColumn(this, v5, &v10);
      if ( KeyForListViewColumn >= 0 )
        KeyForListViewColumn = CDSA_Base<GROUP_ITEM_ENTRY>::AppendItem(&hdsa, &v10);
      ++v4;
    }
    while ( KeyForListViewColumn >= 0 );
    if ( KeyForListViewColumn >= 0 )
    {
      if ( hdsa )
        v6 = *(_DWORD *)hdsa;
      else
        v6 = 0;
      ItemPtr = g_pfn_DSA_GetItemPtr(hdsa, 0);
      if ( (int)PSCreatePropertyKeyStore(ItemPtr, v6, &GUID_75bd59aa_f23b_4963_aba4_0b355752a91b, &v9) >= 0 )
      {
        (*(void (__fastcall **)(_QWORD, __int64, __int64))(**((_QWORD **)this + 46) + 128LL))(
          *((_QWORD *)this + 46),
          1LL,
          v9);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
      }
    }
  }
  CDSA_Base<_tagpropertykey>::Destroy(&hdsa);
}
