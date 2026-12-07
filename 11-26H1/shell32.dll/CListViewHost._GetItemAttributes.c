/*
 * XREFs of ?_GetItemAttributes@CListViewHost@@AEAAKPEAUIItem@@K@Z
 * Callers:
 *     ?_AddOverlayInfoToLVITEM@CListViewHost@@AEAAXPEAUIItem@@PEAUtagLVITEMW@@@Z
 *     ?_OnLVNotify@CListViewHost@@AEAA_JPEAUtagNMLISTVIEW@@@Z
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CListViewHost::_GetItemAttributes(CListViewHost *this, struct IItem *a2, int a3)
{
  ULONG v4; // ebx
  ULONG pulRet; // [rsp+30h] [rbp-38h] BYREF
  int v7; // [rsp+34h] [rbp-34h] BYREF
  PROPVARIANT propvarIn; // [rsp+38h] [rbp-30h] BYREF

  v7 = 0;
  memset(&propvarIn, 0, sizeof(propvarIn));
  v4 = 0;
  if ( (*(int (__fastcall **)(struct IItem *, _QWORD, const PROPERTYKEY *, PROPVARIANT *, int *))(*(_QWORD *)a2 + 24LL))(
         a2,
         0LL,
         &PKEY_SFGAOFlags,
         &propvarIn,
         &v7) >= 0 )
  {
    pulRet = 0;
    if ( PropVariantToUInt32(&propvarIn, &pulRet) >= 0 )
    {
      v4 = a3 & pulRet;
    }
    PropVariantClear(&propvarIn);
  }
  return v4;
}
