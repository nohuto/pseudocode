/*
 * XREFs of ?DpiCreateNtObjectTypes@@YAJXZ
 * Callers:
 *     DpiInitializeGlobalState
 * Callees:
 *     DxgkCreateNtObjectType
 */

__int64 DpiCreateNtObjectTypes(void)
{
  __int64 result; // rax
  __int64 v1; // [rsp+50h] [rbp-18h] BYREF
  int v2; // [rsp+58h] [rbp-10h]
  int v3; // [rsp+5Ch] [rbp-Ch]

  result = 0LL;
  if ( !g_pDpDisplayMuxSwitchNtObject )
  {
    v3 = 2031616;
    v1 = 0x2000000020000LL;
    v2 = 0x20000;
    return DxgkCreateNtObjectType(
             L"DxgkDisplayMuxSwitch",
             0,
             &v1,
             0LL,
             0LL,
             (__int64)DpiDisplayMuxObjectDelete,
             0LL,
             (__int64)&g_pDpDisplayMuxSwitchNtObject,
             0);
  }
  return result;
}
