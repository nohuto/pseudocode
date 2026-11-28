/*
 * XREFs of ?_GetItemAttributes@CListViewHost@@AEAAKPEAUIItem@@K@Z @ 0x1801E5EC8
 * Callers:
 *     ?_OnLVNotify@CListViewHost@@AEAA_JPEAUtagNMLISTVIEW@@@Z @ 0x18003E104 (-_OnLVNotify@CListViewHost@@AEAA_JPEAUtagNMLISTVIEW@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CListViewHost::_GetItemAttributes(CListViewHost *this, struct IItem *a2, int a3)
{
  ULONG v4; // esi
  ULONG pulRet; // [rsp+30h] [rbp-38h] BYREF
  _BYTE v7[4]; // [rsp+34h] [rbp-34h] BYREF
  PROPVARIANT propvarIn; // [rsp+38h] [rbp-30h] BYREF

  v4 = 0;
  if ( (*(int (__fastcall **)(struct IItem *, _QWORD, const PROPERTYKEY *, PROPVARIANT *, _BYTE *))(*(_QWORD *)a2 + 24LL))(
         a2,
         0LL,
         &PKEY_SFGAOFlags,
         &propvarIn,
         v7) >= 0 )
  {
    if ( PropVariantToUInt32(&propvarIn, &pulRet) >= 0 )
      v4 = a3 & pulRet;
    PropVariantClear(&propvarIn);
  }
  return v4;
}
