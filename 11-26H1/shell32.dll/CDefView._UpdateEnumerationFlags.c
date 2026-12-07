/*
 * XREFs of ?_UpdateEnumerationFlags@CDefView@@AEAAXXZ
 * Callers:
 *     ?_BuildConditionForCollection@CDefView@@AEAAJPEAUIItemFilter@@PEAPEAUICondition@@PEAU_tagpropertykey@@@Z
 *     ?_CreateCollectionFactory@CDefView@@AEAAJW4UPDATE_FLAGS@@HW4FILTER_OPERATION_FLAGS@@PEAPEAUIItemCollectionFactory@@@Z
 * Callees:
 *     __security_check_cookie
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
