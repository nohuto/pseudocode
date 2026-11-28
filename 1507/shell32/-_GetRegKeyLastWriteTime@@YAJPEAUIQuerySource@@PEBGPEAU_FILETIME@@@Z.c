/*
 * XREFs of ?_GetRegKeyLastWriteTime@@YAJPEAUIQuerySource@@PEBGPEAU_FILETIME@@@Z @ 0x1802D9C90
 * Callers:
 *     ?InitializeStatic@CAutoplayHandler@@UEAAJPEBG@Z @ 0x1802D66D0 (-InitializeStatic@CAutoplayHandler@@UEAAJPEBG@Z.c)
 *     ?_GetDefaultHandlerLastWriteTime@@YAJW4AUTOPLAY_DEFAULT_TYPE@@PEBG1PEAU_FILETIME@@PEAPEAG@Z @ 0x1802D9514 (-_GetDefaultHandlerLastWriteTime@@YAJW4AUTOPLAY_DEFAULT_TYPE@@PEBG1PEAU_FILETIME@@PEAPEAG@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x1800322C4 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?AtlComQIPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@AEBU_GUID@@@Z @ 0x1802D3E28 (-AtlComQIPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@AEBU_GUID@@@Z.c)
 */

__int64 __fastcall _GetRegKeyLastWriteTime(struct IQuerySource *a1, const unsigned __int16 *a2, struct _FILETIME *a3)
{
  struct IUnknown *v6; // rbx
  void (__fastcall **v7)(_QWORD, _QWORD, _QWORD); // rax
  signed int v8; // esi
  LSTATUS InfoKeyW; // eax
  HKEY hKey; // [rsp+60h] [rbp-20h] BYREF
  struct IUnknown *v12; // [rsp+68h] [rbp-18h] BYREF

  v12 = 0LL;
  if ( !a1 )
    return (unsigned int)-2147467262;
  (**(void (__fastcall ***)(struct IQuerySource *, GUID *, struct IUnknown **))a1)(
    a1,
    &GUID_d960050c_f4e1_4294_ac4b_598913605923,
    &v12);
  if ( (v6 = v12) == 0LL )
    return (unsigned int)-2147467262;
  if ( a2 )
  {
    v7 = *(void (__fastcall ***)(_QWORD, _QWORD, _QWORD))a1;
    hKey = 0LL;
    v8 = ((__int64 (__fastcall *)(struct IQuerySource *, const unsigned __int16 *, HKEY *))v7[10])(a1, a2, &hKey);
    if ( v8 >= 0 )
    {
      ATL::AtlComQIPtrAssign(&v12, (struct IUnknown *)hKey, &GUID_d960050c_f4e1_4294_ac4b_598913605923);
      v8 = v12 == 0LL ? 0x80004002 : 0;
    }
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&hKey);
    if ( v8 < 0 )
      goto LABEL_12;
    v6 = v12;
  }
  v8 = ((__int64 (__fastcall *)(struct IUnknown *, __int64, HKEY *))v6->lpVtbl[1].AddRef)(v6, 1LL, &hKey);
  if ( v8 >= 0 )
  {
    InfoKeyW = RegQueryInfoKeyW(hKey, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, a3);
    v8 = InfoKeyW;
    if ( InfoKeyW > 0 )
      v8 = (unsigned __int16)InfoKeyW | 0x80070000;
    RegCloseKey(hKey);
  }
LABEL_12:
  if ( v12 )
    ((void (__fastcall *)(struct IUnknown *))v12->lpVtbl->Release)(v12);
  return (unsigned int)v8;
}
