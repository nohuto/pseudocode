/*
 * XREFs of ?_AreFilterWorkerItemsEqual@CFilterControl@@AEAAHPEAUIFilterWorkerItem@@0@Z @ 0x1802B46AC
 * Callers:
 *     ?_MergeFilterCollection@CFilterControl@@AEAAJPEAUIObjectCollection@@@Z @ 0x1802B5950 (-_MergeFilterCollection@CFilterControl@@AEAAJPEAUIObjectCollection@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CFilterControl::_AreFilterWorkerItemsEqual(
        CFilterControl *this,
        struct IFilterWorkerItem *a2,
        struct IFilterWorkerItem *a3)
{
  unsigned int v4; // esi
  LPCWSTR pszStr1; // [rsp+20h] [rbp-30h] BYREF
  __int64 v7; // [rsp+28h] [rbp-28h] BYREF
  LPCWSTR pszStr2; // [rsp+30h] [rbp-20h] BYREF
  __int64 v9; // [rsp+38h] [rbp-18h] BYREF

  v4 = 0;
  if ( (*(int (__fastcall **)(struct IFilterWorkerItem *, GUID *, __int64 *))(*(_QWORD *)a2 + 72LL))(
         a2,
         &GUID_fca2857d_1760_4ad3_8c63_c9b602fcbaea,
         &v9) >= 0 )
  {
    if ( (*(int (__fastcall **)(struct IFilterWorkerItem *, GUID *, __int64 *))(*(_QWORD *)a3 + 72LL))(
           a3,
           &GUID_fca2857d_1760_4ad3_8c63_c9b602fcbaea,
           &v7) >= 0 )
    {
      if ( (*(int (__fastcall **)(__int64, _QWORD, LPCWSTR *))(*(_QWORD *)v9 + 64LL))(v9, 0LL, &pszStr1) >= 0 )
      {
        if ( (*(int (__fastcall **)(__int64, _QWORD, LPCWSTR *))(*(_QWORD *)v7 + 64LL))(v7, 0LL, &pszStr2) >= 0 )
        {
          LOBYTE(v4) = StrCmpICW(pszStr1, pszStr2) == 0;
          CoTaskMemFree((LPVOID)pszStr2);
        }
        CoTaskMemFree((LPVOID)pszStr1);
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
  }
  return v4;
}
