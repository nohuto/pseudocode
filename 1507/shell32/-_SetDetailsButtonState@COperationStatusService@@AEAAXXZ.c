/*
 * XREFs of ?_SetDetailsButtonState@COperationStatusService@@AEAAXXZ @ 0x1803413F4
 * Callers:
 *     ?_OnTileSizeChange@COperationStatusService@@AEAAXXZ @ 0x18033F1C8 (-_OnTileSizeChange@COperationStatusService@@AEAAXXZ.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?ExecuteSetKeyFocus@CopyTileAnimationUtils@@YAX_NPEAVElement@DirectUI@@@Z @ 0x18042FB30 (-ExecuteSetKeyFocus@CopyTileAnimationUtils@@YAX_NPEAVElement@DirectUI@@@Z.c)
 */

void __fastcall COperationStatusService::_SetDetailsButtonState(DirectUI::Element **this, __int64 a2)
{
  bool v3; // si
  unsigned __int16 v4; // ax
  DirectUI::Element *Descendent; // r14
  bool KeyWithin; // r13
  __int64 v7; // rdx
  unsigned __int16 v8; // ax
  DirectUI::Element *v9; // r12
  unsigned __int64 v10; // rbp
  DirectUI::Element *v11; // rcx
  struct DirectUI::Element *v12; // r8
  struct DirectUI::Element *v13; // r8
  bool SecuritySet; // [rsp+20h] [rbp-38h]
  char SecuritySet_1; // [rsp+21h] [rbp-37h] BYREF
  char SecuritySet_2; // [rsp+22h] [rbp-36h] BYREF
  int v17; // [rsp+24h] [rbp-34h] BYREF

  v3 = 0;
  v4 = StrToID(L"eltDisplayModeBtnFocusHolder", a2);
  Descendent = DirectUI::Element::FindDescendent(this[29], v4);
  KeyWithin = DirectUI::Element::GetKeyWithin(Descendent);
  v8 = StrToID(L"eltDisplayModeBtn", v7);
  v9 = DirectUI::Element::FindDescendent(this[29], v8);
  SecuritySet = DirectUI::Element::GetKeyWithin(v9);
  v10 = 0LL;
  do
  {
    if ( v10 >= (unsigned __int64)this[19] )
      break;
    v11 = this[18];
    SecuritySet_1 = 0;
    if ( (*(int (__fastcall **)(_QWORD, int *))(**((_QWORD **)v11 + v10) + 120LL))(*((_QWORD *)v11 + v10), &v17) >= 0
      && (*(int (__fastcall **)(_QWORD, char *))(**((_QWORD **)this[18] + v10) + 208LL))(
           *((_QWORD *)this[18] + v10),
           &SecuritySet_1) >= 0
      && SecuritySet_1
      && v17 != 2
      && (*(int (__fastcall **)(_QWORD, char *))(**((_QWORD **)this[18] + v10) + 272LL))(
           *((_QWORD *)this[18] + v10),
           &SecuritySet_2) >= 0
      && !SecuritySet_2 )
    {
      v3 = 1;
    }
    ++v10;
  }
  while ( !v3 );
  DirectUI::Element::SetEnabled(v9, v3);
  if ( v3 )
  {
    if ( KeyWithin )
    {
      CopyTileAnimationUtils::ExecuteSetKeyFocus(0LL, (bool)v9, v12);
      DirectUI::Element::SetEnabled(Descendent, 0);
    }
  }
  else if ( SecuritySet )
  {
    DirectUI::Element::SetEnabled(Descendent, 1);
    CopyTileAnimationUtils::ExecuteSetKeyFocus(0LL, (bool)Descendent, v13);
  }
}
