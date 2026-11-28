/*
 * XREFs of ?_GetRegKeyLastWriteTime@@YAJPEAUIQuerySource@@PEBGPEAU_FILETIME@@@Z @ 0x1801A9B78
 * Callers:
 *     ?InitializeStatic@CAutoplayHandler@@UEAAJPEBG@Z @ 0x1801B0CC0 (-InitializeStatic@CAutoplayHandler@@UEAAJPEBG@Z.c)
 *     ?_GetDefaultHandlerLastWriteTime@@YAJW4AUTOPLAY_DEFAULT_TYPE@@PEBG1PEAU_FILETIME@@PEAPEAG@Z @ 0x1804240C8 (-_GetDefaultHandlerLastWriteTime@@YAJW4AUTOPLAY_DEFAULT_TYPE@@PEBG1PEAU_FILETIME@@PEAPEAG@Z.c)
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180060750 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?AtlComQIPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@AEBU_GUID@@@Z @ 0x180420730 (-AtlComQIPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@AEBU_GUID@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall _GetRegKeyLastWriteTime(struct IQuerySource *a1, const unsigned __int16 *a2, struct _FILETIME *a3)
{
  struct IUnknown *v6; // rcx
  signed int v7; // ebx
  LSTATUS InfoKeyW; // eax
  HKEY hKey; // [rsp+60h] [rbp-20h] BYREF
  struct IUnknown *v11; // [rsp+68h] [rbp-18h] BYREF

  v6 = 0LL;
  v11 = 0LL;
  if ( a1 )
  {
    (**(void (__fastcall ***)(struct IQuerySource *, GUID *, struct IUnknown **))a1)(
      a1,
      &GUID_d960050c_f4e1_4294_ac4b_598913605923,
      &v11);
    v6 = v11;
  }
  if ( v6 )
  {
    if ( a2 )
    {
      hKey = 0LL;
      v7 = (*(__int64 (__fastcall **)(struct IQuerySource *, const unsigned __int16 *, HKEY *))(*(_QWORD *)a1 + 80LL))(
             a1,
             a2,
             &hKey);
      if ( v7 >= 0 )
      {
        ATL::AtlComQIPtrAssign(&v11, (struct IUnknown *)hKey, &GUID_d960050c_f4e1_4294_ac4b_598913605923);
        v7 = v11 == 0LL ? 0x80004002 : 0;
      }
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&hKey);
      if ( v7 < 0 )
        goto LABEL_9;
      v6 = v11;
    }
    hKey = 0LL;
    v7 = ((__int64 (__fastcall *)(struct IUnknown *, __int64, HKEY *))v6->lpVtbl[1].AddRef)(v6, 1LL, &hKey);
    if ( v7 >= 0 )
    {
      InfoKeyW = RegQueryInfoKeyW(hKey, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, a3);
      v7 = InfoKeyW;
      if ( InfoKeyW > 0 )
        v7 = (unsigned __int16)InfoKeyW | 0x80070000;
      RegCloseKey(hKey);
    }
LABEL_9:
    v6 = v11;
    goto LABEL_10;
  }
  v7 = -2147467262;
LABEL_10:
  if ( v6 )
    ((void (__fastcall *)(struct IUnknown *))v6->lpVtbl->Release)(v6);
  return (unsigned int)v7;
}
