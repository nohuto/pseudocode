/*
 * XREFs of _lambda_0e1b8b5bee743701abc9eb6319cea1a7_::operator()
 * Callers:
 *     IsGamingFullScreenExperienceSupported
 * Callees:
 *     ComputeIsGamingFullScreenExperienceSupported
 */

__int64 lambda_0e1b8b5bee743701abc9eb6319cea1a7_::operator()()
{
  unsigned int v0; // r8d
  const char *v1; // r9
  __int64 result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  try
  {
    result = ComputeIsGamingFullScreenExperienceSupported();
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(retaddr, (void *)0x100, v0, v1);
    return 0LL;
  }
  return result;
}
