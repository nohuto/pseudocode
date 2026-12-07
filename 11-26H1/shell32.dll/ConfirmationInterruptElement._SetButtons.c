/*
 * XREFs of ?_SetButtons@ConfirmationInterruptElement@@AEAAJAEBVCDUIResourceManager@@PEAUIConfirmationInterrupt@@@Z
 * Callers:
 *     ?_Initialize@ConfirmationInterruptElement@@AEAAJAEBVCDUIResourceManager@@PEAUIConfirmationInterrupt@@@Z
 * Callees:
 *     ?_InitializeDoForAllCheckbox@ConfirmationInterruptElement@@AEAAJ_N@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall ConfirmationInterruptElement::_SetButtons(
        ConfirmationInterruptElement *this,
        const struct CDUIResourceManager *a2,
        struct IConfirmationInterrupt *a3)
{
  __int64 v3; // rax
  __int64 result; // rax
  unsigned int i; // edi
  unsigned __int16 v7; // ax
  __int64 Descendent; // rsi
  __int64 v9; // rdx
  int v10; // [rsp+20h] [rbp-28h] BYREF

  v3 = *(_QWORD *)a3;
  v10 = 0;
  result = (*(__int64 (__fastcall **)(struct IConfirmationInterrupt *, int *))(v3 + 24))(a3, &v10);
  if ( (int)result < 0 )
  {
    return result;
  }
  for ( i = 0; i < 9; ++i )
  {
    v7 = StrToID(*((_QWORD *)&unk_180623260 + 2 * (int)i + 1));
    Descendent = DirectUI::Element::FindDescendent((__int64)this, v7);
    if ( (*((_DWORD *)&unk_180623260 + 4 * (int)i) & v10) != 0 )
    {
      result = DirectUI::Element::SetLayoutPos(Descendent, 1LL);
      if ( (int)result < 0 )
      {
        continue;
      }
      LOBYTE(v9) = 1;
    }
    else
    {
      result = DirectUI::Element::SetLayoutPos(Descendent, 4294967293LL);
      if ( (int)result < 0 )
      {
        continue;
      }
      v9 = 0LL;
    }
    result = DirectUI::Element::SetEnabled(Descendent, v9);
  }
  if ( (int)result >= 0 && (v10 & 0x100) != 0 )
  {
    return ConfirmationInterruptElement::_InitializeDoForAllCheckbox(this, v10 & 1);
  }
  return result;
}
