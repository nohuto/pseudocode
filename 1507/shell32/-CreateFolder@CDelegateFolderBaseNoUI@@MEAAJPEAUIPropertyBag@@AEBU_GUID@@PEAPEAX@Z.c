/*
 * XREFs of ?CreateFolder@CDelegateFolderBaseNoUI@@MEAAJPEAUIPropertyBag@@AEBU_GUID@@PEAPEAX@Z @ 0x180509980
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

HRESULT __fastcall CDelegateFolderBaseNoUI::CreateFolder(
        CDelegateFolderBaseNoUI *this,
        struct IPropertyBag *a2,
        const struct _GUID *a3,
        void **a4)
{
  HRESULT result; // eax
  IID rclsid; // [rsp+30h] [rbp-48h] BYREF

  *a4 = 0LL;
  rclsid.Data1 = 0;
  *(_QWORD *)&rclsid.Data2 = 0LL;
  *(_DWORD *)&rclsid.Data4[4] = 0;
  result = (*(__int64 (__fastcall **)(CDelegateFolderBaseNoUI *, IID *, struct IPropertyBag *))(*(_QWORD *)this + 48LL))(
             this,
             &rclsid,
             a2);
  if ( result >= 0 )
    return CoCreateInstance(&rclsid, 0LL, 3u, a3, a4);
  return result;
}
