/*
 * XREFs of AccelpSiovSubmitWork
 * Callers:
 *     AccelpSiovInternalOperationHandler
 * Callees:
 *     <none>
 */

__int64 __fastcall AccelpSiovSubmitWork(__int64 _RCX, __int64 _RDX, char a3)
{
  _R10 = _RDX;
  if ( a3 )
  {
    _mm_sfence();
    __asm { movdir64b rcx, zmmword ptr [rdx] }
  }
  else
  {
    __asm { enqcmds rcx, zmmword ptr [r10] }
  }
  return 0LL;
}
