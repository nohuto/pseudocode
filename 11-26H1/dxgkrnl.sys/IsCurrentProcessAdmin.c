/*
 * XREFs of ?IsCurrentProcessAdmin@@YAEXZ
 * Callers:
 *     ?IsDiagnosticAllowed@DXGADAPTER@@QEBAEXZ
 *     ?ReadDiagnostics@DXGDIAGNOSTICS@@QEBAJPEAEPEAII@Z
 *     DxgkDisplayConfigDeviceInfoForAdapter
 *     DxgkEscape
 * Callees:
 *     <none>
 */

bool IsCurrentProcessAdmin(void)
{
  BOOLEAN IsMember; // [rsp+30h] [rbp+8h] BYREF

  IsMember = 0;
  return RtlCheckTokenMembership(0LL, SeExports->SeAliasAdminsSid, &IsMember) >= 0 && IsMember;
}
