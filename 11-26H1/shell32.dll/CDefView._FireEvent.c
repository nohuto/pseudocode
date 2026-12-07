/*
 * XREFs of ?_FireEvent@CDefView@@AEAAJJPEAUtagVARIANT@@@Z
 * Callers:
 *     ?_FireFilterInvoked@CDefView@@AEAAXXZ
 *     ?_FireFolderTypeKnownEvent@CDefView@@AEAAJXZ
 *     ?_InvokeContextMenu@CDefView@@AEAAJPEAUIContextMenu@@PEAU_CMINVOKECOMMANDINFOEX@@@Z
 *     ?_InvokeContextMenuVerbOnSelectionWorker@CDefView@@AEAAJPEBDI@Z
 *     ?_MoveItems@CDefView@@AEAAJHPEBHHPEAH@Z
 *     ?_OnDelayedColumnsChanged@CDefView@@AEAAXW4COLUMN_CHANGED_FLAGS@@@Z
 *     ?_OnDelayedContentsChanged@CDefView@@AEAAXXZ
 *     ?_OnDelayedSelectionChange@CDefView@@AEAAXXZ
 *     ?_OnEnumDoneMessage@CDefView@@AEAAXXZ
 *     ?_ReloadView@CDefView@@AEAAJW4UPDATE_FLAGS@@@Z
 *     ?_SetItemCollection@CDefView@@AEAAJPEAUIItemCollection@@IW4UPDATE_FLAGS@@PEAVCEventResult@@@Z
 *     ?_SetTextFilter@CDefView@@AEAAJPEBG0W4SET_TEXT_FILTER_FLAGS@@@Z
 *     ?_SwitchToViewModeAndIconSize@CDefView@@AEAAXW4FOLDERVIEWMODE@@H@Z
 *     ?NotifyDispatchEvent@CDefView@@QEAAJJPEAUtagVARIANT@@@Z
 *     ?OnBeginDrag@CDefView@@UEAAJPEBUtagPOINT@@@Z
 *     ?OnInitialEnumerationDone@CDefView@@UEAAJXZ
 *     ?OnPaintDone@CDefView@@UEAAJXZ
 *     ?OnScrollImageSize@CDefView@@UEAAJF@Z
 *     ?PrepareForDragOperation@CDefView@@UEAAJPEAKPEAPEAUIDataObject@@@Z
 * Callees:
 *     __security_check_cookie
 */

__int64 __fastcall CDefView::_FireEvent(CDefView *this, int a2, struct tagVARIANT *a3)
{
  __int64 v3; // rcx
  unsigned int v4; // ebx
  __int128 v6; // [rsp+20h] [rbp-29h] BYREF
  __int64 v7; // [rsp+30h] [rbp-19h]
  _DWORD v8[2]; // [rsp+38h] [rbp-11h] BYREF
  GUID *v9; // [rsp+40h] [rbp-9h]
  _OWORD v10[3]; // [rsp+48h] [rbp-1h] BYREF
  VARIANTARG pvarg; // [rsp+78h] [rbp+2Fh] BYREF

  v3 = *((_QWORD *)this + 133);
  v4 = 1;
  if ( v3 )
  {
    v7 = 0LL;
    v8[0] = 0;
    v9 = &GUID_NULL;
    v8[1] = a2;
    memset(v10, 0, 46);
    WORD2(v10[0]) = 1;
    *(_QWORD *)((char *)v10 + 14) = &pvarg;
    memset(&pvarg, 0, sizeof(pvarg));
    v6 = 0LL;
    if ( a3 )
    {
      *(_QWORD *)&v6 = a3;
      *(_QWORD *)((char *)v10 + 6) = &v6;
      LODWORD(v7) = 1;
      v8[0] = 2;
    }
    if ( (int)IUnknown_CPContainerInvokeIndirect(v3, (__int64)&DIID_DShellFolderViewEvents, (__int64)v8) >= 0 )
    {
      if ( pvarg.vt != 11 || pvarg.iVal )
      {
        v4 = 0;
      }
      else
      {
        v4 = -2147023673;
      }
      VariantClear(&pvarg);
    }
  }
  return v4;
}
