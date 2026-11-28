/*
 * XREFs of ?_SetButtons@ConfirmationInterruptElement@@AEAAJAEBVCDUIResourceManager@@PEAUIConfirmationInterrupt@@@Z @ 0x1803FD360
 * Callers:
 *     ?_Initialize@ConfirmationInterruptElement@@AEAAJAEBVCDUIResourceManager@@PEAUIConfirmationInterrupt@@@Z @ 0x1803FA75C (-_Initialize@ConfirmationInterruptElement@@AEAAJAEBVCDUIResourceManager@@PEAUIConfirmationInterr.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?_InitializeDoForAllCheckbox@ConfirmationInterruptElement@@AEAAJ_N@Z @ 0x1803FB060 (-_InitializeDoForAllCheckbox@ConfirmationInterruptElement@@AEAAJ_N@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

int __fastcall ConfirmationInterruptElement::_SetButtons(
        ConfirmationInterruptElement *this,
        const struct CDUIResourceManager *a2,
        struct IConfirmationInterrupt *a3)
{
  __int64 v3; // rax
  int result; // eax
  unsigned int i; // edi
  unsigned __int16 v7; // ax
  DirectUI::Element *Descendent; // rsi
  bool v9; // dl
  int v10; // [rsp+20h] [rbp-28h] BYREF

  v3 = *(_QWORD *)a3;
  v10 = 0;
  result = (*(__int64 (__fastcall **)(struct IConfirmationInterrupt *, int *))(v3 + 24))(a3, &v10);
  if ( result < 0 )
    return result;
  for ( i = 0; i < 9; ++i )
  {
    v7 = StrToID(*((_QWORD *)&unk_180623260 + 2 * (int)i + 1));
    Descendent = DirectUI::Element::FindDescendent(this, v7);
    if ( (*((_DWORD *)&unk_180623260 + 4 * (int)i) & v10) != 0 )
    {
      result = DirectUI::Element::SetLayoutPos(Descendent, 1);
      if ( result < 0 )
        continue;
      v9 = 1;
    }
    else
    {
      result = DirectUI::Element::SetLayoutPos(Descendent, -3);
      if ( result < 0 )
        continue;
      v9 = 0;
    }
    result = DirectUI::Element::SetEnabled(Descendent, v9);
  }
  if ( result >= 0 && (v10 & 0x100) != 0 )
    return ConfirmationInterruptElement::_InitializeDoForAllCheckbox(this, v10 & 1);
  return result;
}
