/*
 * XREFs of ?TaskCondEval_IsConnectedToInternet@@YAJPEAUINamedPropertyStore@@PEAH@Z @ 0x180409990
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180060750 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall TaskCondEval_IsConnectedToInternet(struct INamedPropertyStore *a1, int *a2)
{
  __int16 v4; // [rsp+30h] [rbp-28h] BYREF
  LPVOID ppv; // [rsp+38h] [rbp-20h] BYREF

  *a2 = 0;
  ppv = 0LL;
  if ( CoCreateInstance(
         &GUID_dcb00c01_570f_4a9b_8d69_199fdba5723b,
         0LL,
         0x17u,
         &GUID_dcb00000_570f_4a9b_8d69_199fdba5723b,
         &ppv) >= 0 )
  {
    v4 = 0;
    if ( (*(int (__fastcall **)(LPVOID, __int16 *))(*(_QWORD *)ppv + 88LL))(ppv, &v4) >= 0 )
      *a2 = v4 == -1;
  }
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&ppv);
  return 0LL;
}
