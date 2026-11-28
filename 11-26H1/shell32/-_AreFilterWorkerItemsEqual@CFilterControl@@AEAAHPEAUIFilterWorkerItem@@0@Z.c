/*
 * XREFs of ?_AreFilterWorkerItemsEqual@CFilterControl@@AEAAHPEAUIFilterWorkerItem@@0@Z @ 0x18045DA64
 * Callers:
 *     ?_MergeFilterCollection@CFilterControl@@AEAAJPEAUIObjectCollection@@@Z @ 0x18045E990 (-_MergeFilterCollection@CFilterControl@@AEAAJPEAUIObjectCollection@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CFilterControl::_AreFilterWorkerItemsEqual(
        CFilterControl *this,
        struct IFilterWorkerItem *a2,
        struct IFilterWorkerItem *a3)
{
  __int64 v3; // rax
  unsigned int v5; // ebx
  __int64 v6; // rax
  LPCWSTR pszStr2; // [rsp+20h] [rbp-30h] BYREF
  LPCWSTR pszStr1; // [rsp+28h] [rbp-28h] BYREF
  __int64 v10; // [rsp+30h] [rbp-20h] BYREF
  __int64 v11; // [rsp+38h] [rbp-18h] BYREF

  v3 = *(_QWORD *)a2;
  v5 = 0;
  v11 = 0LL;
  if ( (*(int (__fastcall **)(struct IFilterWorkerItem *, GUID *, __int64 *))(v3 + 72))(
         a2,
         &GUID_fca2857d_1760_4ad3_8c63_c9b602fcbaea,
         &v11) >= 0 )
  {
    v6 = *(_QWORD *)a3;
    v10 = 0LL;
    if ( (*(int (__fastcall **)(struct IFilterWorkerItem *, GUID *, __int64 *))(v6 + 72))(
           a3,
           &GUID_fca2857d_1760_4ad3_8c63_c9b602fcbaea,
           &v10) >= 0 )
    {
      pszStr1 = 0LL;
      if ( (*(int (__fastcall **)(__int64, _QWORD, LPCWSTR *))(*(_QWORD *)v11 + 64LL))(v11, 0LL, &pszStr1) >= 0 )
      {
        pszStr2 = 0LL;
        if ( (*(int (__fastcall **)(__int64, _QWORD, LPCWSTR *))(*(_QWORD *)v10 + 64LL))(v10, 0LL, &pszStr2) >= 0 )
        {
          LOBYTE(v5) = StrCmpICW(pszStr1, pszStr2) == 0;
          CoTaskMemFree((LPVOID)pszStr2);
        }
        CoTaskMemFree((LPVOID)pszStr1);
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
  }
  return v5;
}
