/*
 * XREFs of ?_GetInfoTipText@CListViewHost@@AEAAJPEAUIItem@@PEBGPEAPEAG@Z
 * Callers:
 *     ?_OnInfoTipReady@CListViewHost@@AEAAXPEAUIItem@@PEBG@Z
 *     ?_OnLVNotify@CListViewHost@@AEAA_JPEAUtagNMLISTVIEW@@@Z
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CListViewHost::_GetInfoTipText(
        CListViewHost *this,
        struct IItem *a2,
        const unsigned __int16 *a3,
        unsigned __int16 **a4)
{
  int v4; // esi
  void *v5; // rcx
  unsigned __int16 *v7; // [rsp+30h] [rbp-30h]
  PROPVARIANT propvar; // [rsp+38h] [rbp-28h] BYREF
  LPVOID pv; // [rsp+50h] [rbp-10h]

  *a4 = 0LL;
  pv = 0LL;
  memset(&propvar, 0, sizeof(propvar));
  LODWORD(v7) = 0;
  v4 = (*(__int64 (__fastcall **)(struct IItem *, _QWORD, const PROPERTYKEY *, PROPVARIANT *))(*(_QWORD *)a2 + 24LL))(
         a2,
         0LL,
         &PKEY_InfoTipText,
         &propvar);
  if ( v4 >= 0 )
  {
    v4 = -2147483638;
    PropVariantClear(&propvar);
  }
  v5 = pv;
  pv = 0LL;
  CoTaskMemFree(v5);
  return (unsigned int)v4;
}
