/*
 * XREFs of ?_OnNextClicked@CPrepareDiscDialog@@AEAAJPEAUHWND__@@@Z @ 0x180478BB4
 * Callers:
 *     ?s_PrepareDiscDialogCallbackProc@CPrepareDiscDialog@@CAJPEAUHWND__@@I_K_J2@Z @ 0x180478DD0 (-s_PrepareDiscDialogCallbackProc@CPrepareDiscDialog@@CAJPEAUHWND__@@I_K_J2@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?CDBurn_SetMasteredBurn@@YAXHPEBG@Z @ 0x1801F2088 (-CDBurn_SetMasteredBurn@@YAXHPEBG@Z.c)
 *     ?CDBurn_SetUserSelectedBurnMode@@YAXH@Z @ 0x1801F2218 (-CDBurn_SetUserSelectedBurnMode@@YAXH@Z.c)
 *     ?SHTraceSQMCount@@YAXPEBU_EVENT_DESCRIPTOR@@K@Z @ 0x1801F4094 (-SHTraceSQMCount@@YAXPEBU_EVENT_DESCRIPTOR@@K@Z.c)
 *     ?ValidateVolumeName@CFormatEngine@@QEAAHPEBG0PEAUHWND__@@1H@Z @ 0x180213154 (-ValidateVolumeName@CFormatEngine@@QEAAHPEBG0PEAUHWND__@@1H@Z.c)
 *     ?_IsDiscPopulated@CPrepareDiscDialog@@AEAAHXZ @ 0x180478824 (-_IsDiscPopulated@CPrepareDiscDialog@@AEAAHXZ.c)
 *     ?_IsUdfSelected@CPrepareDiscDialog@@AEAAHXZ @ 0x180478894 (-_IsUdfSelected@CPrepareDiscDialog@@AEAAHXZ.c)
 *     ?_UpdateVolumeLabel@CPrepareDiscDialog@@AEAAXXZ @ 0x180478D04 (-_UpdateVolumeLabel@CPrepareDiscDialog@@AEAAXXZ.c)
 */

__int64 __fastcall CPrepareDiscDialog::_OnNextClicked(CPrepareDiscDialog *this, HWND hWnd)
{
  unsigned int v4; // esi
  unsigned __int16 v5; // ax
  struct DirectUI::Element *Descendent; // rax
  HWND v7; // rbx
  __int64 v8; // rdx
  BOOL IsUdfSelected; // eax
  const unsigned __int16 *v10; // r8
  __int64 v11; // rdx
  BOOL v12; // ebx
  __int64 v13; // rdx
  __int64 v14; // r8
  int v15; // edx
  const EVENT_DESCRIPTOR *v16; // rcx
  int v17; // edi
  int v18; // r8d

  v4 = 0;
  v5 = StrToID(L"volumelabel", hWnd);
  Descendent = DirectUI::Element::FindDescendent(*((DirectUI::Element **)this + 3), v5);
  v7 = (HWND)(*(__int64 (__fastcall **)(struct DirectUI::Element *))(*(_QWORD *)Descendent + 360LL))(Descendent);
  IsUdfSelected = CPrepareDiscDialog::_IsUdfSelected((DirectUI::Element **)this, v8);
  v10 = L"UDF";
  if ( !IsUdfSelected )
    v10 = L"JOLIET";
  if ( !(unsigned int)CFormatEngine::ValidateVolumeName(
                        *((CFormatEngine **)this + 1),
                        (const unsigned __int16 *)this + 18,
                        v10,
                        0LL,
                        v7,
                        1) )
    return 1;
  v12 = CPrepareDiscDialog::_IsUdfSelected((DirectUI::Element **)this, v11);
  CDBurn_SetUserSelectedBurnMode(!v12, v13, v14);
  if ( v12 )
  {
    v15 = 4322;
    v16 = (const EVENT_DESCRIPTOR *)&CDBurn_SQM_PrepareDisc_LiveFS;
  }
  else
  {
    v15 = 4321;
    v16 = &CDBurn_SQM_PrepareDisc_Mastered;
  }
  SHTraceSQMCount(v16, v15);
  if ( v12 )
  {
    v17 = 2;
    if ( CPrepareDiscDialog::_IsDiscPopulated(this)
      && ShellMessageBoxW(g_hinst, hWnd, (LPCWSTR)0x7016, 0LL, 0x10031u) == 2 )
    {
      return 1;
    }
  }
  else
  {
    v17 = 3;
  }
  *((_DWORD *)this + 8) = v17;
  CPrepareDiscDialog::_UpdateVolumeLabel(this);
  if ( !v12 )
    CDBurn_SetMasteredBurn(*((_DWORD *)this + 4), (BYTE *)this + 36, v18);
  return v4;
}
