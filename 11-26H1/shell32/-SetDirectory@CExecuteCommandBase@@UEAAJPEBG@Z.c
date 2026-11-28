/*
 * XREFs of ?SetDirectory@CExecuteCommandBase@@UEAAJPEBG@Z @ 0x1802BE400
 * Callers:
 *     <none>
 * Callees:
 *     Str_SetPtrW @ 0x1800844C0 (Str_SetPtrW.c)
 */

__int64 __fastcall CExecuteCommandBase::SetDirectory(LPWSTR *this, const unsigned __int16 *a2)
{
  __int64 result; // rax

  if ( !Str_SetPtrW(this + 8, a2) )
    return 2147942414LL;
  result = 0LL;
  *((_DWORD *)this + 7) |= 0x80u;
  return result;
}
