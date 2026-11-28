/*
 * XREFs of ?GetThreadImpersonationToken@ImpersonationContext@Common@@SAJPEAPEAX@Z @ 0x18003D1E0
 * Callers:
 *     ?GetEffectiveToken@ImpersonationContext@Common@@SAJPEAPEAX@Z @ 0x18003B4C4 (-GetEffectiveToken@ImpersonationContext@Common@@SAJPEAPEAX@Z.c)
 * Callees:
 *     OpenThreadToken @ 0x180020430 (OpenThreadToken.c)
 *     GetLastError @ 0x180024130 (GetLastError.c)
 */

signed int __fastcall Common::ImpersonationContext::GetThreadImpersonationToken(PHANDLE TokenHandle)
{
  signed int result; // eax

  if ( !NtCurrentTeb()->IsImpersonating )
  {
    *TokenHandle = 0LL;
    return 0;
  }
  if ( OpenThreadToken((HANDLE)0xFFFFFFFFFFFFFFFELL, 0xCu, 1, TokenHandle) )
    return 0;
  result = GetLastError();
  if ( result == 1008 )
    return 0;
  if ( result > 0 )
    return (unsigned __int16)result | 0x80070000;
  return result;
}
