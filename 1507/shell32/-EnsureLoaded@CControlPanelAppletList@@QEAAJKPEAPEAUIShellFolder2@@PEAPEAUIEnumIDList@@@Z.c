/*
 * XREFs of ?EnsureLoaded@CControlPanelAppletList@@QEAAJKPEAPEAUIShellFolder2@@PEAPEAUIEnumIDList@@@Z @ 0x1801072E4
 * Callers:
 *     ?_LoadFastData@CControlPanelDataWorkItem@@AEAAJXZ @ 0x18010E844 (-_LoadFastData@CControlPanelDataWorkItem@@AEAAJXZ.c)
 *     ?Init@CAppletAndTaskEnum@@QEAAJKPEBGPEAUICondition@@@Z @ 0x18038DA38 (-Init@CAppletAndTaskEnum@@QEAAJKPEBGPEAUICondition@@@Z.c)
 * Callees:
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x180031318 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18005D0E0 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ?Create@?$CDSA_Base@K@@QEAAHH@Z @ 0x1800BB17C (-Create@-$CDSA_Base@K@@QEAAHH@Z.c)
 *     ?_AddAppletsToCategories@CControlPanelAppletList@@AEAAJPEAUIShellFolder2@@PEAUIEnumIDList@@_N@Z @ 0x1801074BC (-_AddAppletsToCategories@CControlPanelAppletList@@AEAAJPEAUIShellFolder2@@PEAUIEnumIDList@@_N@Z.c)
 *     ?EnsureLoaded@CControlPanelItemListBase@@MEAAJXZ @ 0x18010A2B0 (-EnsureLoaded@CControlPanelItemListBase@@MEAAJXZ.c)
 *     ?CPL_EnumObjects@@YAJKPEAPEAUIShellFolder2@@PEAPEAUIEnumIDList@@@Z @ 0x18012ABC0 (-CPL_EnumObjects@@YAJKPEAPEAUIShellFolder2@@PEAPEAUIEnumIDList@@@Z.c)
 *     TemplateEventDescriptor @ 0x18013D2CC (TemplateEventDescriptor.c)
 */

__int64 __fastcall CControlPanelAppletList::EnsureLoaded(
        CControlPanelAppletList *this,
        unsigned int a2,
        struct IShellFolder2 **a3,
        struct IEnumIDList **a4)
{
  signed int v8; // ebx
  int v9; // r14d
  BOOL v10; // eax

  *a3 = 0LL;
  *a4 = 0LL;
  v8 = CControlPanelItemListBase::EnsureLoaded(this);
  if ( v8 >= 0 && !*((_QWORD *)this + 4) )
  {
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &Shell32_ControlPanel_LoadApplets_Start);
    v9 = 0;
    while ( v8 >= 0 )
    {
      v10 = CDSA_Base<unsigned long>::Create((HDSA *)this + v9++ + 4, 5);
      v8 = !v10 ? 0x8007000E : 0;
      if ( (unsigned __int64)v9 >= 0xC )
      {
        if ( v10 )
        {
          v8 = CPL_EnumObjects(a2, a3, a4);
          if ( !v8 )
          {
            v8 = CControlPanelAppletList::_AddAppletsToCategories(this, *a3, *a4, 0);
            if ( v8 < 0 )
            {
              SafeRelease<IUpdatableItemSet>((__int64 *)a3);
              SafeRelease<IShellItemArray>((__int64 *)a4);
            }
          }
        }
        break;
      }
    }
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &Shell32_ControlPanel_LoadApplets_Stop);
  }
  return (unsigned int)v8;
}
