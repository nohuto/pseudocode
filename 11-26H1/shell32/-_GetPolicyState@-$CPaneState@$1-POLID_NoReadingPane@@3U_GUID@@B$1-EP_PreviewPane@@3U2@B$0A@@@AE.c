/*
 * XREFs of ?_GetPolicyState@?$CPaneState@$1?POLID_NoReadingPane@@3U_GUID@@B$1?EP_PreviewPane@@3U2@B$0A@@@AEAA?AW4POLICYSTATE@@XZ @ 0x1801D14D0
 * Callers:
 *     ?Update@?$CPaneState@$1?POLID_NoReadingPane@@3U_GUID@@B$1?EP_PreviewPane@@3U2@B$0A@@@QEAAJPEAUIUnknown@@PEAUIPropertyBag@@K@Z @ 0x1800C4C58 (-Update@-$CPaneState@$1-POLID_NoReadingPane@@3U_GUID@@B$1-EP_PreviewPane@@3U2@B$0A@@@QEAAJPEAUIU.c)
 * Callees:
 *     memcmp_0 @ 0x1802ABB38 (memcmp_0.c)
 */

__int64 CPaneState<&_GUID const POLID_NoReadingPane,&_GUID const EP_PreviewPane,0>::_GetPolicyState()
{
  int v0; // ecx
  __int64 result; // rax

  if ( !memcmp_0(&POLID_NoReadingPane, &GUID_NULL, 0x10uLL) )
    return 0LL;
  v0 = SHWindowsPolicy(&POLID_NoReadingPane);
  result = 1LL;
  if ( v0 != 1 )
  {
    result = 0LL;
    if ( v0 == 2 )
      return 2LL;
  }
  return result;
}
