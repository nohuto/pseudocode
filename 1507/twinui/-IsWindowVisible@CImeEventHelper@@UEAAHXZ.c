/*
 * XREFs of ?IsWindowVisible@CImeEventHelper@@UEAAHXZ @ 0x180566FA0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CImeEventHelper::IsWindowVisible(CImeEventHelper *this)
{
  __int64 result; // rax

  result = 0LL;
  if ( *((_DWORD *)this + 72) || *((_DWORD *)this + 73) || *((_DWORD *)this + 74) || *((_DWORD *)this + 75) )
    return 1LL;
  return result;
}
