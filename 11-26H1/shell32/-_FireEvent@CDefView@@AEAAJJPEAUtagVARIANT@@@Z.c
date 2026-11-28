/*
 * XREFs of ?_FireEvent@CDefView@@AEAAJJPEAUtagVARIANT@@@Z @ 0x18003E984
 * Callers:
 *     ?_FireFolderTypeKnownEvent@CDefView@@AEAAJXZ @ 0x18003E07C (-_FireFolderTypeKnownEvent@CDefView@@AEAAJXZ.c)
 *     ?_OnDelayedColumnsChanged@CDefView@@AEAAXW4COLUMN_CHANGED_FLAGS@@@Z @ 0x18003E2CC (-_OnDelayedColumnsChanged@CDefView@@AEAAXW4COLUMN_CHANGED_FLAGS@@@Z.c)
 *     ?_OnDelayedSelectionChange@CDefView@@AEAAXXZ @ 0x18003E324 (-_OnDelayedSelectionChange@CDefView@@AEAAXXZ.c)
 *     ?OnPaintDone@CDefView@@UEAAJXZ @ 0x18003E760 (-OnPaintDone@CDefView@@UEAAJXZ.c)
 *     ?_OnDelayedContentsChanged@CDefView@@AEAAXXZ @ 0x18003E7B4 (-_OnDelayedContentsChanged@CDefView@@AEAAXXZ.c)
 *     ?_SetItemCollection@CDefView@@AEAAJPEAUIItemCollection@@IW4UPDATE_FLAGS@@PEAVCEventResult@@@Z @ 0x180044824 (-_SetItemCollection@CDefView@@AEAAJPEAUIItemCollection@@IW4UPDATE_FLAGS@@PEAVCEventResult@@@Z.c)
 *     ?_InvokeContextMenuVerbOnSelectionWorker@CDefView@@AEAAJPEBDI@Z @ 0x1800B42F4 (-_InvokeContextMenuVerbOnSelectionWorker@CDefView@@AEAAJPEBDI@Z.c)
 *     ?OnBeginDrag@CDefView@@UEAAJPEBUtagPOINT@@@Z @ 0x1800B50E0 (-OnBeginDrag@CDefView@@UEAAJPEBUtagPOINT@@@Z.c)
 *     ?_InvokeContextMenu@CDefView@@AEAAJPEAUIContextMenu@@PEAU_CMINVOKECOMMANDINFOEX@@@Z @ 0x1800B568C (-_InvokeContextMenu@CDefView@@AEAAJPEAUIContextMenu@@PEAU_CMINVOKECOMMANDINFOEX@@@Z.c)
 *     ?_ReloadView@CDefView@@AEAAJW4UPDATE_FLAGS@@@Z @ 0x18016BBF8 (-_ReloadView@CDefView@@AEAAJW4UPDATE_FLAGS@@@Z.c)
 *     ?OnInitialEnumerationDone@CDefView@@UEAAJXZ @ 0x1801CE2D0 (-OnInitialEnumerationDone@CDefView@@UEAAJXZ.c)
 *     ?_OnEnumDoneMessage@CDefView@@AEAAXXZ @ 0x1801FA144 (-_OnEnumDoneMessage@CDefView@@AEAAXXZ.c)
 *     ?PrepareForDragOperation@CDefView@@UEAAJPEAKPEAPEAUIDataObject@@@Z @ 0x18021EAB0 (-PrepareForDragOperation@CDefView@@UEAAJPEAKPEAPEAUIDataObject@@@Z.c)
 *     ?_FireFilterInvoked@CDefView@@AEAAXXZ @ 0x180232E64 (-_FireFilterInvoked@CDefView@@AEAAXXZ.c)
 *     ?NotifyDispatchEvent@CDefView@@QEAAJJPEAUtagVARIANT@@@Z @ 0x18033EFB4 (-NotifyDispatchEvent@CDefView@@QEAAJJPEAUtagVARIANT@@@Z.c)
 *     ?OnScrollImageSize@CDefView@@UEAAJF@Z @ 0x1803408E0 (-OnScrollImageSize@CDefView@@UEAAJF@Z.c)
 *     ?_MoveItems@CDefView@@AEAAJHPEBHHPEAH@Z @ 0x180349C6C (-_MoveItems@CDefView@@AEAAJHPEBHHPEAH@Z.c)
 *     ?_SetTextFilter@CDefView@@AEAAJPEBG0W4SET_TEXT_FILTER_FLAGS@@@Z @ 0x18034AF60 (-_SetTextFilter@CDefView@@AEAAJPEBG0W4SET_TEXT_FILTER_FLAGS@@@Z.c)
 *     ?_SwitchToViewModeAndIconSize@CDefView@@AEAAXW4FOLDERVIEWMODE@@H@Z @ 0x18034BD98 (-_SwitchToViewModeAndIconSize@CDefView@@AEAAXW4FOLDERVIEWMODE@@H@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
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
    if ( (int)IUnknown_CPContainerInvokeIndirect(v3, &DIID_DShellFolderViewEvents, v8) >= 0 )
    {
      if ( pvarg.vt != 11 || pvarg.iVal )
        v4 = 0;
      else
        v4 = -2147023673;
      VariantClear(&pvarg);
    }
  }
  return v4;
}
