/*
 * XREFs of ?ContextSensitiveHelp@CImmersiveLauncher@@UEAAJH@Z @ 0x180288DC0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CImmersiveLauncher::ContextSensitiveHelp(CImmersiveLauncher *this)
{
  __int64 result; // rax

  ++*((_DWORD *)this + 14);
  result = 2147943568LL;
  if ( *((_DWORD *)this + 54) == 4 )
    result = 2147500033LL;
  --*((_DWORD *)this + 14);
  return result;
}
