/*
 * XREFs of ?_SetButtons@ConfirmationInterruptElement@@AEAAJAEBVCDUIResourceManager@@PEAUIConfirmationInterrupt@@@Z @ 0x180340D58
 * Callers:
 *     ?_Initialize@ConfirmationInterruptElement@@AEAAJAEBVCDUIResourceManager@@PEAUIConfirmationInterrupt@@@Z @ 0x18033C8C0 (-_Initialize@ConfirmationInterruptElement@@AEAAJAEBVCDUIResourceManager@@PEAUIConfirmationInterr.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_InitializeDoForAllCheckbox@ConfirmationInterruptElement@@AEAAJ_N@Z @ 0x18033CF30 (-_InitializeDoForAllCheckbox@ConfirmationInterruptElement@@AEAAJ_N@Z.c)
 */

__int64 __fastcall ConfirmationInterruptElement::_SetButtons(
        ConfirmationInterruptElement *this,
        const struct CDUIResourceManager *a2,
        struct IConfirmationInterrupt *a3)
{
  __int64 v4; // rdx
  int v5; // ecx
  int v6; // esi
  _QWORD *v7; // rbx
  unsigned __int16 v8; // ax
  DirectUI::Element *Descendent; // rdi
  bool v10; // dl
  int v12; // [rsp+20h] [rbp-28h] BYREF

  v5 = (*(__int64 (__fastcall **)(struct IConfirmationInterrupt *, int *))(*(_QWORD *)a3 + 24LL))(a3, &v12);
  if ( v5 < 0 )
    return (unsigned int)v5;
  v6 = 0;
  v7 = &unk_1806964B0;
  do
  {
    v8 = StrToID(v7[1], v4);
    Descendent = DirectUI::Element::FindDescendent(this, v8);
    if ( (*(_DWORD *)v7 & v12) != 0 )
    {
      v5 = DirectUI::Element::SetLayoutPos(Descendent, 1);
      if ( v5 < 0 )
        goto LABEL_9;
      v10 = 1;
    }
    else
    {
      v5 = DirectUI::Element::SetLayoutPos(Descendent, -3);
      if ( v5 < 0 )
        goto LABEL_9;
      v10 = 0;
    }
    v5 = DirectUI::Element::SetEnabled(Descendent, v10);
LABEL_9:
    ++v6;
    v7 += 2;
  }
  while ( (unsigned __int64)v6 < 9 );
  if ( v5 >= 0 && (v12 & 0x100) != 0 )
    return (unsigned int)ConfirmationInterruptElement::_InitializeDoForAllCheckbox(this, v12 & 1);
  return (unsigned int)v5;
}
