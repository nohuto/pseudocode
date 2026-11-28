/*
 * XREFs of ?_GetInfoTipText@CListViewHost@@AEAAJPEAUIItem@@PEBGPEAPEAG@Z @ 0x1800A8644
 * Callers:
 *     ?_OnInfoTipReady@CListViewHost@@AEAAXPEAUIItem@@PEBG@Z @ 0x1800A8518 (-_OnInfoTipReady@CListViewHost@@AEAAXPEAUIItem@@PEBG@Z.c)
 *     ?_OnLVNotify@CListViewHost@@AEAA_JPEAUtagNMLISTVIEW@@@Z @ 0x1800D9350 (-_OnLVNotify@CListViewHost@@AEAA_JPEAUtagNMLISTVIEW@@@Z.c)
 * Callees:
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x18002B170 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800A718C (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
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
