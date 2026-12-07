/*
 * XREFs of ?_OnNextClicked@CPrepareDiscDialog@@AEAAJPEAUHWND__@@@Z
 * Callers:
 *     ?s_PrepareDiscDialogCallbackProc@CPrepareDiscDialog@@CAJPEAUHWND__@@I_K_J2@Z
 * Callees:
 *     ?_IsDiscPopulated@CPrepareDiscDialog@@AEAAHXZ
 *     ?_IsUdfSelected@CPrepareDiscDialog@@AEAAHXZ
 *     ?_UpdateVolumeLabel@CPrepareDiscDialog@@AEAAXXZ
 *     ?CDBurn_SetMasteredBurn@@YAXHPEBG@Z
 *     ?CDBurn_SetUserSelectedBurnMode@@YAXH@Z
 *     ?SHTraceSQMCount@@YAXPEBU_EVENT_DESCRIPTOR@@K@Z
 *     ?ValidateVolumeName@CFormatEngine@@QEAAHPEBG0PEAUHWND__@@1H@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CPrepareDiscDialog::_OnNextClicked(CPrepareDiscDialog *this, HWND hWnd)
{
  __int64 v2; // rbx
  unsigned __int16 v5; // ax
  __int64 Descendent; // rax
  __int64 v7; // rax
  CFormatEngine *v8; // rdi
  HWND v9; // rbx
  int IsUdfSelected; // eax
  const unsigned __int16 *v11; // r8
  unsigned int v12; // ebp
  int v13; // ebx
  __int64 v14; // rdx
  __int64 v15; // r8
  const EVENT_DESCRIPTOR *v16; // rcx
  __int64 v17; // r8

  v2 = *((_QWORD *)this + 3);
  v5 = StrToID((__int64)L"volumelabel");
  Descendent = DirectUI::Element::FindDescendent(v2, v5);
  v7 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)Descendent + 360LL))(Descendent);
  v8 = (CFormatEngine *)*((_QWORD *)this + 1);
  v9 = (HWND)v7;
  IsUdfSelected = CPrepareDiscDialog::_IsUdfSelected(this);
  v11 = L"UDF";
  v12 = 1;
  if ( !IsUdfSelected )
  {
    v11 = L"JOLIET";
  }
  if ( (unsigned int)CFormatEngine::ValidateVolumeName(v8, (const unsigned __int16 *)this + 18, v11, 0LL, v9, 1) )
  {
    v13 = CPrepareDiscDialog::_IsUdfSelected(this);
    CDBurn_SetUserSelectedBurnMode(v13 == 0, v14, v15);
    v16 = (const EVENT_DESCRIPTOR *)&CDBurn_SQM_PrepareDisc_LiveFS;
    if ( !v13 )
    {
      v16 = &CDBurn_SQM_PrepareDisc_Mastered;
    }
    SHTraceSQMCount(v16, (v13 != 0) + 4321);
    if ( !v13
      || !CPrepareDiscDialog::_IsDiscPopulated(this)
      || ShellMessageBoxW(g_hinst, hWnd, (LPCWSTR)0x7016, 0LL, 0x10031u) != 2 )
    {
      v12 = 0;
      *((_DWORD *)this + 8) = 3 - (v13 != 0);
      CPrepareDiscDialog::_UpdateVolumeLabel(this);
      if ( !v13 )
      {
        CDBurn_SetMasteredBurn(*((_DWORD *)this + 4), (const wchar_t *)this + 18, v17);
      }
    }
  }
  return v12;
}
