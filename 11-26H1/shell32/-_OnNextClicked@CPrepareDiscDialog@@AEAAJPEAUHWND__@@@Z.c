/*
 * XREFs of ?_OnNextClicked@CPrepareDiscDialog@@AEAAJPEAUHWND__@@@Z @ 0x1804A7304
 * Callers:
 *     ?s_PrepareDiscDialogCallbackProc@CPrepareDiscDialog@@CAJPEAUHWND__@@I_K_J2@Z @ 0x1804A7530 (-s_PrepareDiscDialogCallbackProc@CPrepareDiscDialog@@CAJPEAUHWND__@@I_K_J2@Z.c)
 * Callees:
 *     ?CDBurn_SetMasteredBurn@@YAXHPEBG@Z @ 0x1802C2B28 (-CDBurn_SetMasteredBurn@@YAXHPEBG@Z.c)
 *     ?CDBurn_SetUserSelectedBurnMode@@YAXH@Z @ 0x1802C2CD0 (-CDBurn_SetUserSelectedBurnMode@@YAXH@Z.c)
 *     ?SHTraceSQMCount@@YAXPEBU_EVENT_DESCRIPTOR@@K@Z @ 0x1802C57B0 (-SHTraceSQMCount@@YAXPEBU_EVENT_DESCRIPTOR@@K@Z.c)
 *     ?ValidateVolumeName@CFormatEngine@@QEAAHPEBG0PEAUHWND__@@1H@Z @ 0x1802D7034 (-ValidateVolumeName@CFormatEngine@@QEAAHPEBG0PEAUHWND__@@1H@Z.c)
 *     ?_IsDiscPopulated@CPrepareDiscDialog@@AEAAHXZ @ 0x1804A6EAC (-_IsDiscPopulated@CPrepareDiscDialog@@AEAAHXZ.c)
 *     ?_IsUdfSelected@CPrepareDiscDialog@@AEAAHXZ @ 0x1804A6F38 (-_IsUdfSelected@CPrepareDiscDialog@@AEAAHXZ.c)
 *     ?_UpdateVolumeLabel@CPrepareDiscDialog@@AEAAXXZ @ 0x1804A7454 (-_UpdateVolumeLabel@CPrepareDiscDialog@@AEAAXXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CPrepareDiscDialog::_OnNextClicked(CPrepareDiscDialog *this, HWND hWnd)
{
  DirectUI::Element *v2; // rbx
  unsigned __int16 v5; // ax
  struct DirectUI::Element *Descendent; // rax
  __int64 v7; // rax
  CFormatEngine *v8; // rdi
  HWND v9; // rbx
  BOOL IsUdfSelected; // eax
  const unsigned __int16 *v11; // r8
  unsigned int v12; // ebp
  BOOL v13; // ebx
  __int64 v14; // rdx
  __int64 v15; // r8
  const EVENT_DESCRIPTOR *v16; // rcx
  int v17; // r8d

  v2 = (DirectUI::Element *)*((_QWORD *)this + 3);
  v5 = StrToID(L"volumelabel");
  Descendent = DirectUI::Element::FindDescendent(v2, v5);
  v7 = (*(__int64 (__fastcall **)(struct DirectUI::Element *))(*(_QWORD *)Descendent + 360LL))(Descendent);
  v8 = (CFormatEngine *)*((_QWORD *)this + 1);
  v9 = (HWND)v7;
  IsUdfSelected = CPrepareDiscDialog::_IsUdfSelected(this);
  v11 = L"UDF";
  v12 = 1;
  if ( !IsUdfSelected )
    v11 = L"JOLIET";
  if ( (unsigned int)CFormatEngine::ValidateVolumeName(v8, (const unsigned __int16 *)this + 18, v11, 0LL, v9, 1) )
  {
    v13 = CPrepareDiscDialog::_IsUdfSelected(this);
    CDBurn_SetUserSelectedBurnMode(!v13, v14, v15);
    v16 = (const EVENT_DESCRIPTOR *)&CDBurn_SQM_PrepareDisc_LiveFS;
    if ( !v13 )
      v16 = &CDBurn_SQM_PrepareDisc_Mastered;
    SHTraceSQMCount(v16, v13 + 4321);
    if ( !v13
      || !CPrepareDiscDialog::_IsDiscPopulated(this)
      || ShellMessageBoxW(g_hinst, hWnd, (LPCWSTR)0x7016, 0LL, 0x10031u) != 2 )
    {
      v12 = 0;
      *((_DWORD *)this + 8) = 3 - v13;
      CPrepareDiscDialog::_UpdateVolumeLabel(this);
      if ( !v13 )
        CDBurn_SetMasteredBurn(*((_DWORD *)this + 4), (BYTE *)this + 36, v17);
    }
  }
  return v12;
}
