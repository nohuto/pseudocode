/*
 * XREFs of _lambda_96db2c2590dbcbe49cc1e36acf834c09_::__lambda_96db2c2590dbcbe49cc1e36acf834c09_ @ 0x1804E0D68
 * Callers:
 *     ?OnMessage@TabletModeController@@UEAAJI_K_J@Z @ 0x18005FEF0 (-OnMessage@TabletModeController@@UEAAJI_K_J@Z.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall lambda_96db2c2590dbcbe49cc1e36acf834c09_::__lambda_96db2c2590dbcbe49cc1e36acf834c09_(__int64 *a1)
{
  __int64 v1; // rdi
  __int64 result; // rax

  v1 = *a1;
  if ( *a1 )
  {
    *a1 = 0LL;
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL))(v1);
  }
  return result;
}
