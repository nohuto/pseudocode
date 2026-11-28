/*
 * XREFs of ?_OnCollectionCreated@CDefView@@AEAAJXZ @ 0x180084A30
 * Callers:
 *     ?_StopCollection@CDefView@@AEAAXXZ @ 0x18007F3B4 (-_StopCollection@CDefView@@AEAAXXZ.c)
 *     ?_OnItemCountDone@CDefView@@AEAAXXZ @ 0x180083BC8 (-_OnItemCountDone@CDefView@@AEAAXXZ.c)
 *     ?WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x180083C80 (-WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?InvalidateTryHarder@CListViewHost@@UEAAJXZ @ 0x18003DC80 (-InvalidateTryHarder@CListViewHost@@UEAAJXZ.c)
 *     ?MessageSFVCB@CBaseShellFolderViewCB@@UEAAJI_K_J@Z @ 0x180063190 (-MessageSFVCB@CBaseShellFolderViewCB@@UEAAJI_K_J@Z.c)
 *     ?_CreateNewCollection@CDefView@@AEAAJW4UPDATE_FLAGS@@HW4FILTER_OPERATION_FLAGS@@@Z @ 0x18007F17C (-_CreateNewCollection@CDefView@@AEAAJW4UPDATE_FLAGS@@HW4FILTER_OPERATION_FLAGS@@@Z.c)
 *     ?_SetUpMenus@CDefView@@AEAAXI@Z @ 0x180082404 (-_SetUpMenus@CDefView@@AEAAXI@Z.c)
 *     ?_SetBusyState@CDefView@@AEAAJH@Z @ 0x180083770 (-_SetBusyState@CDefView@@AEAAJH@Z.c)
 *     ?_FillDone@CDefView@@AEAAXXZ @ 0x180084CBC (-_FillDone@CDefView@@AEAAXXZ.c)
 *     ?_OnContentsChanged@CDefView@@AEAAXW4CONTENTS_CHANGED_FLAGS@@@Z @ 0x180085408 (-_OnContentsChanged@CDefView@@AEAAXW4CONTENTS_CHANGED_FLAGS@@@Z.c)
 *     GIT_UnregisterProgress @ 0x1800A5098 (GIT_UnregisterProgress.c)
 *     ?IListControl_GetItemCount@@YAIPEAUIListControl@@W4tagLC_ITEM_SET_TYPE@@@Z @ 0x1800BB898 (-IListControl_GetItemCount@@YAIPEAUIListControl@@W4tagLC_ITEM_SET_TYPE@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?InvalidateEmptyText@CListViewHost@@UEAAJXZ @ 0x18012D280 (-InvalidateEmptyText@CListViewHost@@UEAAJXZ.c)
 */

__int64 __fastcall CDefView::_OnCollectionCreated(CDefView *this)
{
  int v2; // ebx
  __int64 v3; // rbx
  __int64 (__fastcall *v4)(CListViewHost *__hidden); // rsi
  __int64 (__fastcall *v5)(CListViewHost *); // rsi
  __int64 v6; // rbx
  __int64 (__fastcall *v7)(IUnknown **, unsigned int, _QWORD *, struct _GUID *); // rsi

  *((_DWORD *)this + 314) = 0;
  if ( !(unsigned int)IListControl_GetItemCount(*((_QWORD *)this + 151), 0LL) )
    CDefView::_OnContentsChanged(this, 0LL);
  CDefView::_SetBusyState(this, 0);
  GIT_UnregisterProgress(*((unsigned int *)this + 279), &TOID_FolderEnumeration, *((unsigned int *)this + 201));
  *((_DWORD *)this + 201) = 0;
  if ( (*((_DWORD *)this + 198) & 0x20000) == 0 )
  {
    v2 = *((_DWORD *)this + 162);
    *((_DWORD *)this + 217) = 0;
    CDefView::_SetUpMenus(this, v2);
    *((_DWORD *)this + 256) = 0;
    *((_DWORD *)this + 162) = v2;
    v3 = *((_QWORD *)this + 151);
    if ( v3 )
    {
      v4 = *(__int64 (__fastcall **)(CListViewHost *__hidden))(*(_QWORD *)v3 + 320LL);
      if ( v4 == CListViewHost::InvalidateEmptyText )
        CListViewHost::InvalidateEmptyText(*((CListViewHost **)this + 151));
      else
        v4(*((CListViewHost **)this + 151));
      v5 = *(__int64 (__fastcall **)(CListViewHost *))(**((_QWORD **)this + 151) + 328LL);
      if ( v5 == CListViewHost::InvalidateTryHarder )
        CListViewHost::InvalidateTryHarder(*((CListViewHost **)this + 151));
      else
        v5(*((CListViewHost **)this + 151));
    }
    CDefView::_FillDone(this);
    v6 = *((_QWORD *)this + 104);
    if ( v6 )
    {
      v7 = *(__int64 (__fastcall **)(IUnknown **, unsigned int, _QWORD *, struct _GUID *))(*(_QWORD *)v6 + 24LL);
      if ( v7 == CBaseShellFolderViewCB::MessageSFVCB )
        CBaseShellFolderViewCB::MessageSFVCB(*((IUnknown ***)this + 104), 0x30u, 0LL, 0LL);
      else
        ((void (__fastcall *)(_QWORD, __int64, _QWORD))v7)(*((_QWORD *)this + 104), 48LL, 0LL);
    }
    if ( *((_DWORD *)this + 323) )
    {
      *((_DWORD *)this + 323) = 0;
      CDefView::_CreateNewCollection((__int64)this, 0x11u, 0, 6u);
    }
  }
  return 0LL;
}
