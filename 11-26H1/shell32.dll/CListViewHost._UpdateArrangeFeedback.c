/*
 * XREFs of ?_UpdateArrangeFeedback@CListViewHost@@AEAAXXZ
 * Callers:
 *     ?_AddColumnToListView@CListViewHost@@AEAAXAEBU_tagpropertykey@@II@Z
 *     ?_OnCollectionChanged@CListViewHost@@AEAAXXZ
 *     ?_OnFolderFlagsChanged@CListViewHost@@AEAAXW4FOLDERFLAGS@@@Z
 *     ?_SwitchToViewModeAndIconSizeWorker@CListViewHost@@AEAAXW4FOLDERVIEWMODE@@0I@Z
 *     ?_ViewSubclassWndProc@CListViewHost@@AEAA_JPEAUHWND__@@I_K_J@Z
 *     ?OnSettingsChanged@CListViewHost@@UEAAJK@Z
 *     ?SetItemPosition@CListViewHost@@UEAAJAEBUtagLCITEM@@PEBUtagPOINT@@@Z
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ?_ClearArrangeFeedback@CListViewHost@@AEAAXXZ
 *     ?_ColumnOrderToIndex@CListViewHost@@AEAAHH@Z
 *     ?_GetHost@CListViewHost@@AEAAJPEAPEAUIListControlHost@@@Z
 *     ?_SetRedraw@CListViewHost@@AEAAXH@Z
 *     ?SetHeaderFlags@@YAXPEAUHWND__@@III@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
void __fastcall CListViewHost::_UpdateArrangeFeedback(CListViewHost *this)
{
  int v2; // edi
  unsigned int v3; // esi
  HWND hWnd; // [rsp+30h] [rbp-48h] BYREF
  int v5; // [rsp+38h] [rbp-40h] BYREF
  struct IListControlHost *v6; // [rsp+40h] [rbp-38h] BYREF
  __int128 v7; // [rsp+48h] [rbp-30h] BYREF
  __int64 v8; // [rsp+58h] [rbp-20h]

  if ( *((_QWORD *)this + 114)
    && *((_QWORD *)this + 19)
    && *((_QWORD *)this + 131)
    && (*((_BYTE *)this + 1032) & 0x20) == 0
    && (*((_DWORD *)this + 222) & 0x100) == 0 )
  {
    CListViewHost::_SetRedraw(this, 0);
    CListViewHost::_ClearArrangeFeedback(this);
    v2 = 512;
    if ( *((_DWORD *)this + 259) == 4 || (*((_BYTE *)this + 1032) & 1) != 0 || (*((_DWORD *)this + 222) & 0x200) != 0 )
    {
      v6 = 0LL;
      if ( (int)CListViewHost::_GetHost(this, &v6) >= 0 )
      {
        v7 = 0LL;
        v8 = 0LL;
        if ( (*(int (__fastcall **)(struct IListControlHost *, __int64, __int128 *))(*(_QWORD *)v6 + 120LL))(
               v6,
               1LL,
               &v7) >= 0 )
        {
          v5 = 0;
          if ( (*(int (__fastcall **)(_QWORD, __int64, __int128 *, int *))(**((_QWORD **)this + 131) + 216LL))(
                 *((_QWORD *)this + 131),
                 1LL,
                 &v7,
                 &v5) >= 0 )
          {
            v3 = CListViewHost::_ColumnOrderToIndex((HWND *)this, v5);
            if ( v3 != -1 )
            {
              (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 114) + 224LL))(*((_QWORD *)this + 114), v3);
              hWnd = 0LL;
              if ( (*(int (__fastcall **)(_QWORD, HWND *))(**((_QWORD **)this + 114) + 520LL))(
                     *((_QWORD *)this + 114),
                     &hWnd) >= 0 )
              {
                if ( HIDWORD(v8) == 1 )
                {
                  v2 = 1024;
                }
                SetHeaderFlags(hWnd, v3, v2);
              }
            }
          }
        }
      }
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v6);
    }
    CListViewHost::_SetRedraw(this, 1);
  }
}
