/*
 * XREFs of ?_OnSelectionChange@CListViewHost@@AEAAXHII@Z
 * Callers:
 *     ?_OnLVNotify@CListViewHost@@AEAA_JPEAUtagNMLISTVIEW@@@Z
 * Callees:
 *     ??$SpotlightIconCheckBoxSelected@AEA_N@DesktopIconLayoutTelemetry@@SAXAEA_N@Z
 *     ?_GetFocusedGroup@CListViewHost@@AEAAHXZ
 *     ?_GetItem@CListViewHost@@AEAAJIPEAPEAUIItem@@@Z
 *     ?_ItemStateToItemFlags@CListViewHost@@AEAA?AW4LC_ITEM_FLAGS@@I@Z
 *     ?DeselectItem@CSelectionManager@@QEAAXPEAUIItem@@@Z
 *     ?IsDesktopSpotlightIcon@CListViewHost@@AEAA_NPEAUIItem@@@Z
 *     ?IsFolderOptionsSingleClickSettingEnabled@@YA?B_NXZ
 *     ?SelectItem@CSelectionManager@@QEAAXPEAUIItem@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=4
void __fastcall CListViewHost::_OnSelectionChange(CListViewHost *this, unsigned int a2, __int16 a3, __int16 a4)
{
  HDSA *v7; // rcx
  CListViewHost *v8; // rcx
  CListViewHost *v9; // rcx
  __int64 v10; // rsi
  int FocusedGroup; // ebx
  __int64 v12; // rcx
  __int64 (__fastcall ***v13)(_QWORD, GUID *, __int64 *); // r9
  int v14; // eax
  __int64 v15; // rbx
  __int64 v16; // rcx
  unsigned int v17; // eax
  unsigned int v18; // r10d
  __int64 v19; // r11
  IUnknown *punk; // [rsp+20h] [rbp-20h] BYREF
  __int64 v21; // [rsp+28h] [rbp-18h] BYREF

  punk = 0LL;
  if ( (int)CListViewHost::_GetItem(this, a2, (struct IItem **)&punk) >= 0 )
  {
    if ( (((unsigned __int8)a3 ^ (unsigned __int8)a4) & 2) != 0 )
    {
      v7 = (HDSA *)*((_QWORD *)this + 112);
      if ( (a4 & 2) != 0 )
      {
        CSelectionManager::SelectItem(v7, (struct IItem *)punk);
        if ( !IsFolderOptionsSingleClickSettingEnabled()
          && CListViewHost::IsDesktopSpotlightIcon(v8, (struct IItem *)punk)
          && (*((_DWORD *)this + 258) & 0x8000000) != 0 )
        {
          *((_BYTE *)this + 1145) = 1;
          DesktopIconLayoutTelemetry::SpotlightIconCheckBoxSelected<bool &>((char *)this + 1145);
        }
      }
      else
      {
        CSelectionManager::DeselectItem((CSelectionManager *)v7, punk);
        if ( !IsFolderOptionsSingleClickSettingEnabled()
          && CListViewHost::IsDesktopSpotlightIcon(v9, (struct IItem *)punk)
          && (*((_DWORD *)this + 258) & 0x8000000) != 0 )
        {
          *((_BYTE *)this + 1145) = 0;
          DesktopIconLayoutTelemetry::SpotlightIconCheckBoxSelected<bool &>((char *)this + 1145);
          KillTimer(*((HWND *)this + 108), 0xDuLL);
        }
      }
    }
    if ( (((unsigned __int8)a3 ^ (unsigned __int8)a4) & 1) != 0 )
    {
      v10 = *((_QWORD *)this + 112);
      if ( (a4 & 1) != 0 )
      {
        FocusedGroup = CListViewHost::_GetFocusedGroup(this);
        IUnknown_Set((IUnknown **)(v10 + 32), punk);
        *(_DWORD *)(v10 + 40) = FocusedGroup;
      }
      else
      {
        IUnknown_Set((IUnknown **)(v10 + 32), 0LL);
        *(_DWORD *)(v10 + 40) = -1;
      }
    }
    v12 = 0LL;
    v21 = 0LL;
    v13 = (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 19);
    if ( v13 )
    {
      v14 = (**v13)(*((_QWORD *)this + 19), &GUID_ca9a60fb_ec04_4b21_ae64_e8271f479bec, &v21);
      v12 = v21;
      if ( v14 >= 0 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v21 + 232LL))(v21);
        v15 = v21;
        CListViewHost::_ItemStateToItemFlags((__int64)this, a4);
        v17 = CListViewHost::_ItemStateToItemFlags(v16, a3);
        (*(void (__fastcall **)(__int64, _QWORD, _QWORD))(v19 + 56))(v15, v17, v18);
        v12 = v21;
      }
    }
    if ( v12 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
    }
  }
  if ( punk )
  {
    ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
  }
}
