/*
 * XREFs of ?Search@CWordWheel@@UEAAJPEBGK@Z @ 0x180503B40
 * Callers:
 *     ?Search@CDefView@@UEAAJPEBGK@Z @ 0x18027ACA0 (-Search@CDefView@@UEAAJPEBGK@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x1800322C4 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CWordWheel::Search(CWordWheel *this, const unsigned __int16 *a2, int a3)
{
  HRESULT v5; // esi
  __int64 v6; // rax
  LPVOID pv; // [rsp+30h] [rbp-28h] BYREF
  LPVOID v9; // [rsp+38h] [rbp-20h] BYREF
  __int64 v10; // [rsp+78h] [rbp+20h] BYREF

  v5 = -2147467259;
  if ( !a3 )
  {
    v5 = CoCreateInstance(&CLSID_SearchIDListFactory, 0LL, 1u, &GUID_c0a6c367_c264_4385_a704_9088bdc3640e, &v9);
    if ( v5 >= 0 )
    {
      v5 = (*(__int64 (__fastcall **)(LPVOID, const unsigned __int16 *, const wchar_t *, _QWORD, _QWORD, LPVOID *))(*(_QWORD *)v9 + 56LL))(
             v9,
             a2,
             L"item",
             0LL,
             0LL,
             &pv);
      if ( v5 >= 0 )
      {
        v6 = *((_QWORD *)this + 1);
        v10 = 0LL;
        v5 = (*(__int64 (__fastcall **)(char *, SID *, GUID *, __int64 *))(v6 + 24))(
               (char *)this + 8,
               &SID_STopLevelBrowser,
               &GUID_000214e2_0000_0000_c000_000000000046,
               &v10);
        if ( v5 >= 0 )
          v5 = (*(__int64 (__fastcall **)(__int64, LPVOID, _QWORD))(*(_QWORD *)v10 + 88LL))(v10, pv, 0LL);
        CoTaskMemFree(pv);
        ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v10);
      }
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v9 + 16LL))(v9);
    }
  }
  return (unsigned int)v5;
}
