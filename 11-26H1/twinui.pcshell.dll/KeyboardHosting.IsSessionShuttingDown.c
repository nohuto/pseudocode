/*
 * XREFs of ?IsSessionShuttingDown@KeyboardHosting@@YA_NXZ
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

char __fastcall KeyboardHosting::IsSessionShuttingDown(KeyboardHosting *this)
{
  char v1; // bl
  SC_HANDLE v2; // rax

  v1 = 0;
  if ( GetSystemMetrics(0x2000) )
  {
    return 1;
  }
  v2 = OpenSCManagerW(0LL, 0LL, 1u);
  if ( !v2 )
  {
    return GetLastError() == 1115;
  }
  CloseServiceHandle(v2);
  return v1;
}
