/*
 * XREFs of ?IsSessionShuttingDown@TouchKeyboardExperienceManager@@SA_NXZ
 * Callers:
 *     ?CreateModalExperienceAsync@TouchKeyboardExperienceManager@@AEAAJXZ
 *     _lambda_1c134bb8aab71495696398efed337363_::operator()
 *     _lambda_2f931dcef3c075f3fb52ee5cb82c048c_::operator()
 *     _lambda_6b20e1b2ede922d8a7fab56852cc89d8_::operator()
 *     _lambda_761651535c728f4384c92fdde2969568_::operator()
 * Callees:
 *     <none>
 */

char TouchKeyboardExperienceManager::IsSessionShuttingDown(void)
{
  char v0; // bl
  SC_HANDLE v1; // rax

  v0 = 0;
  if ( GetSystemMetrics(0x2000) )
  {
    return 1;
  }
  v1 = OpenSCManagerW(0LL, 0LL, 1u);
  if ( !v1 )
  {
    return GetLastError() == 1115;
  }
  CloseServiceHandle(v1);
  return v0;
}
