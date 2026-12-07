/*
 * XREFs of ?_CreateItemsFromConnectedServiceAccounts@ContactActionControlBase@Internal@Contacts@ApplicationModel@Windows@@IEAAJPEAUIContact2@345@W4ContactServiceActions@2345@PEAUIContactPreferenceManager@2345@PEAU?$IMapView@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@5@@Z
 * Callers:
 *     ?_CreateItemsFromContactFields@CallContactActionControl@Internal@Contacts@ApplicationModel@Windows@@MEAAJPEAUIContact2@345@PEAUIContactPreferenceManager@2345@PEAU?$IMapView@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@5@PEAI@Z
 *     ?_CreateItemsFromContactFields@MessageContactActionControl@Internal@Contacts@ApplicationModel@Windows@@MEAAJPEAUIContact2@345@PEAUIContactPreferenceManager@2345@PEAU?$IMapView@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@5@PEAI@Z
 *     ?_CreateItemsFromContactFields@PostContactActionControl@Internal@Contacts@ApplicationModel@Windows@@MEAAJPEAUIContact2@345@PEAUIContactPreferenceManager@2345@PEAU?$IMapView@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@5@PEAI@Z
 *     ?_CreateItemsFromContactFields@VideoCallContactActionControl@Internal@Contacts@ApplicationModel@Windows@@MEAAJPEAUIContact2@345@PEAUIContactPreferenceManager@2345@PEAU?$IMapView@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@5@PEAI@Z
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _lambda_bb0d1b9dc1ee781e327e5b9f068853fe_::_lambda_bb0d1b9dc1ee781e327e5b9f068853fe_
 *     IterateOverVector_Windows::ApplicationModel::Contacts::ContactConnectedServiceAccount__lambda_bb0d1b9dc1ee781e327e5b9f068853fe___
 */

__int64 Windows::ApplicationModel::Contacts::Internal::ContactActionControlBase::_CreateItemsFromConnectedServiceAccounts(
        __int64 a1,
        __int64 *a2,
        int a3,
        ...)
{
  int v3; // ebx
  __int64 v6; // rax
  __int64 (__fastcall *v7)(__int64 *, __int64 **); // rbx
  __int64 *v8; // rax
  __int64 *v10; // [rsp+30h] [rbp-30h] BYREF
  _BYTE v11[40]; // [rsp+38h] [rbp-28h] BYREF
  int v12; // [rsp+90h] [rbp+30h] BYREF
  __int64 v13; // [rsp+98h] [rbp+38h] BYREF
  va_list va; // [rsp+98h] [rbp+38h]
  __int64 v15; // [rsp+A0h] [rbp+40h] BYREF
  va_list va1; // [rsp+A0h] [rbp+40h]
  va_list va2; // [rsp+A8h] [rbp+48h] BYREF

  va_start(va2, a3);
  va_start(va1, a3);
  va_start(va, a3);
  v13 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v15 = va_arg(va2, _QWORD);
  v12 = a3;
  v3 = 0;
  if ( v15 )
  {
    v6 = *a2;
    v10 = 0LL;
    v7 = *(__int64 (__fastcall **)(__int64 *, __int64 **))(v6 + 104);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v10);
    v3 = v7(a2, &v10);
    if ( v3 >= 0 )
    {
      v8 = (__int64 *)lambda_bb0d1b9dc1ee781e327e5b9f068853fe_::_lambda_bb0d1b9dc1ee781e327e5b9f068853fe_(
                        (__int64)v11,
                        a1,
                        &v12,
                        (__int64 *)va,
                        (__int64 *)va1);
      v3 = IterateOverVector_Windows::ApplicationModel::Contacts::ContactConnectedServiceAccount__lambda_bb0d1b9dc1ee781e327e5b9f068853fe___(
             v10,
             v8);
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v10);
  }
  return (unsigned int)v3;
}
