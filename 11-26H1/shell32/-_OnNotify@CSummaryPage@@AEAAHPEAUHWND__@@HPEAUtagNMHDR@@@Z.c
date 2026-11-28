/*
 * XREFs of ?_OnNotify@CSummaryPage@@AEAAHPEAUHWND__@@HPEAUtagNMHDR@@@Z @ 0x1804330D8
 * Callers:
 *     ?DlgProc@CSummaryPage@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x180431A40 (-DlgProc@CSummaryPage@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     MessageBoxHelper::TaskDialogIndirectScaled_1 @ 0x1802A6A1C (MessageBoxHelper--TaskDialogIndirectScaled_1.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 *     ?SHFireHelpEntryDataPoint@@YAXPEBG@Z @ 0x1802C5640 (-SHFireHelpEntryDataPoint@@YAXPEBG@Z.c)
 *     ?LaunchMSHelpTopic@@YAJPEBG@Z @ 0x1802D5D54 (-LaunchMSHelpTopic@@YAJPEBG@Z.c)
 *     ?SHGetContextMenuOfSelection@@YAJPEAUIUnknown@@PEAUIShellItemArray@@W4SHICOIA_FLAGS@@PEAPEAUIContextMenu@@@Z @ 0x1803053D0 (-SHGetContextMenuOfSelection@@YAJPEAUIUnknown@@PEAUIShellItemArray@@W4SHICOIA_FLAGS@@PEAPEAUICon.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_63022755@@@details@wil@@QEAA_NXZ @ 0x180322524 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_63022755@@@details@wil@@QEAA_NXZ.c)
 *     ??$PropertySheetControlInteraction@AEBQEBGAEBQEBGAEAY0BB@$$CBG@PropertySheetTelemetry@@SAXAEBQEBG0AEAY0BB@$$CBG@Z @ 0x180430EBC (--$PropertySheetControlInteraction@AEBQEBGAEBQEBGAEAY0BB@$$CBG@PropertySheetTelemetry@@SAXAEBQEB.c)
 *     ?CheckForWriteAccess@CSummaryPage@@AEAAJXZ @ 0x1804315D8 (-CheckForWriteAccess@CSummaryPage@@AEAAJXZ.c)
 *     ?_GetItemData@CSummaryPage@@AEAAJHPEAPEAUPROPLISTVIEWDATA@@@Z @ 0x180432A20 (-_GetItemData@CSummaryPage@@AEAAJHPEAPEAUPROPLISTVIEWDATA@@@Z.c)
 *     ?_OnLVNotifyClick@CSummaryPage@@AEAAXPEBUtagNMITEMACTIVATE@@@Z @ 0x180433040 (-_OnLVNotifyClick@CSummaryPage@@AEAAXPEBUtagNMITEMACTIVATE@@@Z.c)
 *     ?_PropertiesToUI@CSummaryPage@@AEAAJXZ @ 0x1804334F4 (-_PropertiesToUI@CSummaryPage@@AEAAJXZ.c)
 *     ?_Save@CSummaryPage@@AEAAJXZ @ 0x180433E40 (-_Save@CSummaryPage@@AEAAJXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

_BOOL8 __fastcall CSummaryPage::_OnNotify(CSummaryPage *this, HWND a2, __int64 a3, const struct tagNMITEMACTIVATE *a4)
{
  UINT code; // eax
  _BOOL8 v5; // rsi
  __int64 v9; // rdx
  __int64 v10; // r8
  wchar_t **v11; // rcx
  struct IShellItemArray *v12; // rdx
  int v13; // ebx
  __int64 v14; // rdx
  __int64 v15; // r8
  int v16; // eax
  int iItem; // edx
  LONG_PTR v18; // r8
  HWND v19; // rcx
  int v20; // eax
  struct PROPLISTVIEWDATA *v22[2]; // [rsp+30h] [rbp-89h] BYREF
  TASKDIALOGCONFIG pTaskConfig; // [rsp+40h] [rbp-79h] BYREF

  code = a4->hdr.code;
  v5 = 0LL;
  switch ( code )
  {
    case 0xFFFFFF36:
      if ( !*((_DWORD *)this + 24) || (int)CSummaryPage::_Save(this) >= 0 )
        return v5;
      v19 = (HWND)*((_QWORD *)this + 10);
      v18 = 1LL;
      goto LABEL_36;
    case 0xFFFFFF65:
      CSummaryPage::CheckForWriteAccess(this);
      if ( LOWORD(a4->iItem) != 113 && LOWORD(a4->iItem) != 32 )
        return v5;
      v20 = SendMessageW(*((HWND *)this + 11), 0x100Cu, 0xFFFFFFFFFFFFFFFFuLL, 2LL);
      if ( v20 != -1 )
        SendMessageW(*((HWND *)this + 11), 0x10B7u, v20, 1LL);
LABEL_37:
      LODWORD(v5) = 1;
      return v5;
    case 0xFFFFFF9C:
      if ( *((_DWORD *)this + 11) == 2 && (a4->uChanged & 4) == 0 && (a4->uChanged & 8) != 0 )
      {
        v16 = a4->uNewState & 0xF000;
        if ( v16 == 0x2000 || v16 == 4096 )
        {
          iItem = a4->iItem;
          v22[0] = 0LL;
          v5 = 0LL;
          if ( (int)CSummaryPage::_GetItemData(this, iItem, v22) >= 0 )
            v5 = *((_BYTE *)v22[0] + 42) == 0;
        }
      }
      v18 = v5;
      v19 = a2;
LABEL_36:
      SetWindowLongPtrW(v19, 0, v18);
      goto LABEL_37;
    case 0xFFFFFFFC:
    case 0xFFFFFFFE:
      switch ( a4->hdr.idFrom )
      {
        case 0x10FuLL:
          CSummaryPage::CheckForWriteAccess(this);
          CSummaryPage::_OnLVNotifyClick(this, a4);
          break;
        case 0x110uLL:
          if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_63022755>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_63022755>::GetImpl'::`2'::impl) )
          {
            if ( *((_DWORD *)this + 18) <= 1u )
            {
              v11 = &off_180623DA0;
              if ( !*((_DWORD *)this + 26) )
                v11 = &off_180623DA8;
            }
            else
            {
              v11 = &off_180623D98;
            }
            PropertySheetTelemetry::PropertySheetControlInteraction<unsigned short const * const &,unsigned short const * const &,unsigned short const (&)[17]>(
              (__int64 *)v11,
              v9,
              v10);
          }
          v12 = (struct IShellItemArray *)*((_QWORD *)this + 8);
          v22[0] = 0LL;
          if ( (int)SHGetContextMenuOfSelection(0LL, v12, 0, v22) < 0
            || (v13 = SHInvokeCommandOnContextMenu(*((_QWORD *)this + 10), 0LL, v22[0], 0LL, "removeproperties"),
                (*(void (__fastcall **)(struct PROPLISTVIEWDATA *))(*(_QWORD *)v22[0] + 16LL))(v22[0]),
                v13 < 0) )
          {
            memset_0(&pTaskConfig, 0, sizeof(pTaskConfig));
            pTaskConfig.hwndParent = (HWND)*((_QWORD *)this + 10);
            pTaskConfig.hInstance = g_hinst;
            pTaskConfig.dwCommonButtons = 32;
            pTaskConfig.cbSize = 160;
            pTaskConfig.pszWindowTitle = (PCWSTR)16534;
            pTaskConfig.pszMainInstruction = (PCWSTR)16535;
            pTaskConfig.pszContent = (PCWSTR)16536;
            pTaskConfig.hMainIcon = (HICON)65533;
            MessageBoxHelper::TaskDialogIndirectScaled_1(&pTaskConfig, v14, v15);
          }
          CSummaryPage::_PropertiesToUI(this);
          break;
        case 0x113uLL:
          SHFireHelpEntryDataPoint(L"STORAGE_REMOVE_METADATA_WHAT_PERSONAL");
          LaunchMSHelpTopic(L"mshelp://windows/?id=0acda837-dacc-4a88-bb01-43dc816ad382");
          break;
      }
      break;
  }
  return v5;
}
