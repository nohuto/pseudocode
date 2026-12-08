/*
 * XREFs of KeRundownSecureProcess
 * Callers:
 *     PspRundownSingleProcess
 * Callees:
 *     VslRundownSecureProcess
 */

__int64 __fastcall KeRundownSecureProcess(PRKPROCESS a1)
{
  unsigned __int64 v1; // rcx
  __int64 result; // rax

  v1 = a1->SecureState.EntireField & 0xFFFFFFFFFFFFFFFCuLL;
  if ( v1 )
  {
    return VslRundownSecureProcess(v1);
  }
  return result;
}
