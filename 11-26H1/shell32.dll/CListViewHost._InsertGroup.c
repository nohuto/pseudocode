/*
 * XREFs of ?_InsertGroup@CListViewHost@@AEAAJIH@Z
 * Callers:
 *     ?_AddGroupsToListView@CListViewHost@@AEAAJI@Z
 *     ?OnItemsAdded@CListViewHost@@UEAAJIIIW4CHANGE_INDEX_TYPE@@@Z
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ?_AddGroupToListView@CListViewHost@@AEAAJH@Z
 *     ?_CreateGroupEntry@CListViewHost@@AEAAJPEAUIItem@@PEAUGROUP_ITEM_ENTRY@@@Z
 *     ?AppendItem@?$CDSA_Base@UGROUP_ITEM_ENTRY@@@@QEAAJPEBUGROUP_ITEM_ENTRY@@PEAH@Z
 *     ?Create@?$CDSA_Base@UGROUP_ITEM_ENTRY@@@@QEAAHH@Z
 *     ?s_ClearGroupItemEntry@CListViewHost@@CAHPEAUGROUP_ITEM_ENTRY@@PEAX@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     DSA_DeleteItem
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CListViewHost::_InsertGroup(CListViewHost *this, unsigned int a2, unsigned int a3)
{
  HDSA *v6; // rdi
  int GroupEntry; // ebx
  struct IItem *v9; // [rsp+30h] [rbp-58h] BYREF
  __int128 p; // [rsp+38h] [rbp-50h] BYREF
  __int64 v11; // [rsp+48h] [rbp-40h]

  v6 = (HDSA *)((char *)this + 176);
  if ( *((_QWORD *)this + 22) || (GroupEntry = -2147024882, CDSA_Base<GROUP_ITEM_ENTRY>::Create((HDSA *)this + 22, 64)) )
  {
    v9 = 0LL;
    GroupEntry = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, GUID *, struct IItem **))(**((_QWORD **)this + 117)
                                                                                            + 56LL))(
                   *((_QWORD *)this + 117),
                   a2,
                   a3,
                   &GUID_aecc1438_059c_44ad_a2b4_e87f4d3a4987,
                   &v9);
    if ( GroupEntry < 0 )
    {
      goto LABEL_9;
    }
    p = 0LL;
    v11 = 0LL;
    GroupEntry = CListViewHost::_CreateGroupEntry(this, v9, (struct CViewGroup **)&p);
    if ( GroupEntry < 0 )
    {
      goto LABEL_9;
    }
    GroupEntry = CDSA_Base<GROUP_ITEM_ENTRY>::AppendItem(v6, &p);
    if ( GroupEntry >= 0 )
    {
      GroupEntry = CListViewHost::_AddGroupToListView((HDSA *)this, a3);
      if ( GroupEntry >= 0 )
      {
LABEL_9:
        wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v9);
        return (unsigned int)GroupEntry;
      }
      DSA_DeleteItem(*v6, a3);
    }
    CListViewHost::s_ClearGroupItemEntry((CViewGroup **)&p, 0LL);
    goto LABEL_9;
  }
  return (unsigned int)GroupEntry;
}
