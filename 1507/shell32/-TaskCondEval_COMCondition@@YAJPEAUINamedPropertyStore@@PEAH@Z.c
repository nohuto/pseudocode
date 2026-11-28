/*
 * XREFs of ?TaskCondEval_COMCondition@@YAJPEAUINamedPropertyStore@@PEAH@Z @ 0x1802E6940
 * Callers:
 *     <none>
 * Callees:
 *     DllGetClassObject @ 0x1800DA2A0 (DllGetClassObject.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     INamedPropertyStore_GetString @ 0x1801297F0 (INamedPropertyStore_GetString.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall TaskCondEval_COMCondition(struct INamedPropertyStore *a1, int *a2)
{
  int String; // esi
  LPVOID pv; // [rsp+20h] [rbp-30h] BYREF
  LPVOID ppv; // [rsp+28h] [rbp-28h] BYREF
  __int64 v8; // [rsp+30h] [rbp-20h] BYREF
  IID rclsid; // [rsp+38h] [rbp-18h] BYREF

  *a2 = 0;
  String = INamedPropertyStore_GetString((__int64)a1, (__int64)L"CLSID", (PWSTR *)&pv);
  if ( String >= 0 )
  {
    String = -2147467259;
    if ( (unsigned int)GUIDFromStringW(pv, &rclsid) )
    {
      ppv = 0LL;
      String = DllGetClassObject(&rclsid, &GUID_00000001_0000_0000_c000_000000000046, &ppv);
      if ( String >= 0 )
      {
        v8 = 0LL;
        String = (*(__int64 (__fastcall **)(LPVOID, _QWORD, GUID *, __int64 *))(*(_QWORD *)ppv + 24LL))(
                   ppv,
                   0LL,
                   &GUID_f5907272_8c27_426e_bed9_c84b4e34afc5,
                   &v8);
        if ( String >= 0 )
          String = (*(__int64 (__fastcall **)(__int64, struct INamedPropertyStore *, int *))(*(_QWORD *)v8 + 24LL))(
                     v8,
                     a1,
                     a2);
        if ( v8 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
      }
      if ( ppv )
        (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
    }
    CoTaskMemFree(pv);
  }
  return (unsigned int)String;
}
