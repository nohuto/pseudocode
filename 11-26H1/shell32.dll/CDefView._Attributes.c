/*
 * XREFs of ?_Attributes@CDefView@@AEAAKPEAUIItem@@K@Z
 * Callers:
 *     ?CreateEnumIDListFromContents@CDefView@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAPEAUIEnumIDList@@@Z
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CDefView::_Attributes(CDefView *this, struct IItem *a2)
{
  ULONG v2; // ebx
  ULONG pulRet; // [rsp+30h] [rbp-38h] BYREF
  int v5; // [rsp+34h] [rbp-34h] BYREF
  PROPVARIANT propvarIn; // [rsp+38h] [rbp-30h] BYREF

  v5 = 0;
  memset(&propvarIn, 0, sizeof(propvarIn));
  v2 = 0;
  if ( (*(int (__fastcall **)(struct IItem *, _QWORD, const PROPERTYKEY *, PROPVARIANT *, int *))(*(_QWORD *)a2 + 24LL))(
         a2,
         0LL,
         &PKEY_SFGAOFlags,
         &propvarIn,
         &v5) >= 0 )
  {
    pulRet = 0;
    if ( PropVariantToUInt32(&propvarIn, &pulRet) >= 0 )
    {
      v2 = pulRet & 0x20480000;
    }
    PropVariantClear(&propvarIn);
  }
  return v2;
}
