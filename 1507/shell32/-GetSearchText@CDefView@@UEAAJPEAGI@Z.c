/*
 * XREFs of ?GetSearchText@CDefView@@UEAAJPEAGI@Z @ 0x18007F0E0
 * Callers:
 *     ?GetSearchText@CDUIViewFrame@@UEAAJPEAGI@Z @ 0x180066B80 (-GetSearchText@CDUIViewFrame@@UEAAJPEAGI@Z.c)
 *     ?OnMenuCommand@CDefView@@UEAAJK@Z @ 0x18027A040 (-OnMenuCommand@CDefView@@UEAAJK@Z.c)
 * Callees:
 *     ??1?$CComPtr@UICondition@@@ATL@@QEAA@XZ @ 0x1800025F4 (--1-$CComPtr@UICondition@@@ATL@@QEAA@XZ.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18006C2B0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     FindIDListbyFilterFlags @ 0x1800BED04 (FindIDListbyFilterFlags.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CDefView::GetSearchText(CDefView *this, char *a2, unsigned int a3)
{
  __int64 v3; // rbp
  char *v6; // r8
  int v7; // ebx
  LPVOID pv; // [rsp+20h] [rbp-38h] BYREF
  __int64 v10; // [rsp+28h] [rbp-30h] BYREF

  v10 = 0LL;
  v3 = a3;
  if ( (int)FindIDListbyFilterFlags(*((IUnknown **)this + 67)) >= 0 )
  {
    pv = 0LL;
    CoTaskMemFree(0LL);
    v7 = (*(__int64 (__fastcall **)(__int64, _QWORD, LPVOID *))(*(_QWORD *)v10 + 64LL))(v10, 0LL, &pv);
    if ( v7 >= 0 )
      v7 = StringCchCopyW(a2, v3, (char *)pv);
    CoTaskMemFree(pv);
  }
  else
  {
    if ( *((_QWORD *)this + 44) || (v6 = (char *)*((_QWORD *)this + 111)) == 0LL )
      v6 = (char *)&pvParam;
    v7 = StringCchCopyW(a2, v3, v6);
  }
  ATL::CComPtr<ICondition>::~CComPtr<ICondition>(&v10);
  return (unsigned int)v7;
}
