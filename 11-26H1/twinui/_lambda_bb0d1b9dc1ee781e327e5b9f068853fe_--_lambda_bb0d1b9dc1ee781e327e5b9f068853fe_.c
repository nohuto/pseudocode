/*
 * XREFs of _lambda_bb0d1b9dc1ee781e327e5b9f068853fe_::_lambda_bb0d1b9dc1ee781e327e5b9f068853fe_ @ 0x1801B4160
 * Callers:
 *     ?_CreateItemsFromConnectedServiceAccounts@ContactActionControlBase@Internal@Contacts@ApplicationModel@Windows@@IEAAJPEAUIContact2@345@W4ContactServiceActions@2345@PEAUIContactPreferenceManager@2345@PEAU?$IMapView@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@5@@Z @ 0x1801B7F84 (-_CreateItemsFromConnectedServiceAccounts@ContactActionControlBase@Internal@Contacts@Application.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall lambda_bb0d1b9dc1ee781e327e5b9f068853fe_::_lambda_bb0d1b9dc1ee781e327e5b9f068853fe_(
        __int64 a1,
        __int64 a2,
        _DWORD *a3,
        _QWORD *a4,
        _QWORD *a5)
{
  __int64 result; // rax

  *(_QWORD *)a1 = a2;
  *(_DWORD *)(a1 + 8) = *a3;
  *(_QWORD *)(a1 + 16) = *a4;
  result = a1;
  *(_QWORD *)(a1 + 24) = *a5;
  return result;
}
