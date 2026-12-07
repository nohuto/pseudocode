/*
 * XREFs of ?SetParameters@CExecuteCommandBase@@UEAAJPEBG@Z
 * Callers:
 *     <none>
 * Callees:
 *     Str_SetPtrW
 */

__int64 __fastcall CExecuteCommandBase::SetParameters(LPWSTR *this, const unsigned __int16 *a2)
{
  __int64 result; // rax

  if ( !Str_SetPtrW(this + 7, a2) )
  {
    return 2147942414LL;
  }
  result = 0LL;
  *((_DWORD *)this + 7) |= 4u;
  return result;
}
