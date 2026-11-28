/*
 * XREFs of ?_UpdateEnumerationFlags@CDefView@@AEAAXXZ @ 0x180043338
 * Callers:
 *     ?_CreateCollectionFactory@CDefView@@AEAAJW4UPDATE_FLAGS@@HW4FILTER_OPERATION_FLAGS@@PEAPEAUIItemCollectionFactory@@@Z @ 0x1800431C4 (-_CreateCollectionFactory@CDefView@@AEAAJW4UPDATE_FLAGS@@HW4FILTER_OPERATION_FLAGS@@PEAPEAUIItem.c)
 *     ?_BuildConditionForCollection@CDefView@@AEAAJPEAUIItemFilter@@PEAPEAUICondition@@PEAU_tagpropertykey@@@Z @ 0x18004362C (-_BuildConditionForCollection@CDefView@@AEAAJPEAUIItemFilter@@PEAPEAUICondition@@PEAU_tagpropert.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

void __fastcall CDefView::_UpdateEnumerationFlags(CDefView *this)
{
  char v2; // al
  $D321FDA48A4D82B6F6ABB6499405B63E v3; // [rsp+20h] [rbp-38h] BYREF

  memset(&v3, 0, sizeof(v3));
  SHGetSetSettings(&v3, 1u, 0);
  v2 = (char)v3;
  *((_DWORD *)this + 222) &= ~0x10u;
  *((_DWORD *)this + 222) |= 16 * (v2 & 1);
}
